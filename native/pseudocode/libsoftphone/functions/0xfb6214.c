// rea decompile_all
// name: FUN_00fb6214
// address: 0xfb6214
// body: available
// range: 0xfb6214-0xfb62df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fb6214(long param_1,uint param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar4 = *(long *)(param_1 + 8);
  *(ushort *)(lVar4 + 0x26) = *(ushort *)(lVar4 + 0x26) & 0xffef | (ushort)(param_2 == 1) << 4;
  uVar2 = FUN_00fb4e40(param_1,0);
  if ((int)uVar2 == 0) {
    lVar5 = *(long *)(*(long *)(lVar4 + 0x18) + 0x50);
    if (((uint)*(byte *)(lVar5 + 0x12) == (param_2 & 0xff)) &&
       ((uint)*(byte *)(lVar5 + 0x13) == (uint)*(byte *)(lVar5 + 0x12))) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00fb4e40(param_1,2);
      if ((int)uVar2 == 0) {
        lVar3 = *(long *)(*(long *)(*(long *)(lVar4 + 0x18) + 0x68) + 0x20);
        if (*(uint *)(lVar3 + 0xbc) < *(uint *)(lVar3 + 0xb8)) {
          uVar2 = FUN_00fd4de0();
          iVar1 = (int)uVar2;
        }
        else {
          uVar2 = FUN_00fd5378();
          iVar1 = (int)uVar2;
        }
        if (iVar1 == 0) {
          *(char *)(lVar5 + 0x12) = (char)param_2;
          *(char *)(lVar5 + 0x13) = (char)param_2;
        }
      }
    }
  }
  *(ushort *)(lVar4 + 0x26) = *(ushort *)(lVar4 + 0x26) & 0xffef;
  return uVar2;
}

