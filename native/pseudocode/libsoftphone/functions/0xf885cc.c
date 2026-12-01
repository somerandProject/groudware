// rea decompile_all
// name: FUN_00f885cc
// address: 0xf885cc
// body: available
// range: 0xf885cc-0xf8871f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00f885cc(long param_1,uint param_2,int param_3)

{
  long lVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  
  uVar3 = 0xffffffff;
  if (param_2 < 10) {
    lVar4 = *(long *)(param_1 + 0x18);
    switch(param_2) {
    case 0:
      uVar3 = 0;
      *(undefined1 *)(lVar4 + 0x57) = 0;
      break;
    case 1:
      FUN_00f9c884(lVar4,0);
      uVar3 = 0;
      *(undefined1 *)(lVar4 + 0x57) = 1;
      break;
    case 2:
      FUN_00f90eb8(param_1,0);
      uVar3 = 0;
      break;
    case 3:
      uVar3 = (ulong)(*(long *)(lVar4 + 0x18) + *(long *)(lVar4 + 0x10)) >> 10;
      break;
    case 4:
      uVar3 = (ulong)(*(int *)(lVar4 + 0x18) + *(int *)(lVar4 + 0x10) & 0x3ff);
      break;
    case 5:
      uVar2 = *(undefined1 *)(lVar4 + 0x57);
      *(undefined1 *)(lVar4 + 0x57) = 1;
      if (param_3 == 0) {
        FUN_00f9c884(lVar4,0xfffffffffffff6a0);
        FUN_00f90d50(param_1);
        *(undefined1 *)(lVar4 + 0x57) = uVar2;
      }
      else {
        lVar1 = *(long *)(lVar4 + 0x18) + (long)param_3 * 0x400;
        FUN_00f9c884(lVar4,lVar1);
        if (0 < *(long *)(*(long *)(param_1 + 0x18) + 0x18)) {
          FUN_00f90d50(param_1);
        }
        *(undefined1 *)(lVar4 + 0x57) = uVar2;
        if (lVar1 < 1) {
          return 0;
        }
      }
      uVar3 = (ulong)(*(char *)(lVar4 + 0x55) == '\a');
      break;
    case 6:
      uVar3 = (ulong)*(uint *)(lVar4 + 0xb4);
      *(int *)(lVar4 + 0xb4) = param_3;
      break;
    case 7:
      uVar3 = (ulong)*(uint *)(lVar4 + 0xb8);
      if (param_3 < 0x29) {
        param_3 = 0x28;
      }
      *(int *)(lVar4 + 0xb8) = param_3;
      break;
    case 9:
      uVar3 = (ulong)*(byte *)(lVar4 + 0x57);
    }
  }
  return uVar3;
}

