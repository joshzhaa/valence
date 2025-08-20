{
  description = "clang env";

  inputs = {
    nixpkgs.url = "github:NixOS/nixpkgs/nixos-25.05";
  };

  outputs = { self, nixpkgs }:
  let
    pkgs = nixpkgs.legacyPackages."x86_64-linux";
  in
    {
      devShells."x86_64-linux".default = pkgs.mkShell.override {
        stdenv = pkgs.clangStdenv;
      } {
        # the clangd from clangStdenv is broken, need the one from clang-tools
        packages = with pkgs; [
          clang-tools
          lldb
          cmake
          ninja
        ];
      };
    };
}
