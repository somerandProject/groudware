// rea decompile_all
// name: FUN_00fbadfc
// address: 0xfbadfc
// body: available
// range: 0xfbadfc-0xfbaf7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00fbadfc(long *param_1,int param_2,long param_3,undefined4 param_4,code *param_5,
                 uint param_6)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  uVar1 = FUN_00fbb07c();
  if (uVar1 != 0) {
    if (param_5 + 1 < (code *)0x2) {
      return uVar1;
    }
    (*param_5)(param_3);
    return uVar1;
  }
  if (param_3 == 0) {
    uVar1 = 0;
  }
  else {
    lVar3 = param_1[0xd];
    lVar4 = (long)param_2 + -1;
    lVar2 = lVar3 + lVar4 * 0x38;
    uVar1 = FUN_00fb8048(lVar2,param_3,param_4,param_6,param_5);
    if (((param_6 & 0xff) != 0) && (uVar1 == 0)) {
      if (((*(ushort *)(lVar3 + lVar4 * 0x38 + 8) >> 1 & 1) == 0) ||
         (*(char *)(lVar3 + lVar4 * 0x38 + 10) == *(char *)(*param_1 + 0x4e))) {
        uVar1 = 0;
      }
      else {
        uVar1 = FUN_00fdc780(lVar2);
      }
    }
    lVar2 = *param_1;
    lVar3 = *(long *)(lVar2 + 0x140);
    *(uint *)(lVar2 + 0x44) = uVar1;
    if (lVar3 != 0) {
      if ((*(ushort *)(lVar3 + 8) & 0x2460) == 0) {
        *(undefined2 *)(lVar3 + 8) = 1;
      }
      else {
        FUN_00fdb73c(lVar3);
        lVar2 = *param_1;
        if (lVar2 == 0) {
          uVar1 = uVar1 & 0xff;
          goto LAB_00fbaf44;
        }
      }
    }
    if ((uVar1 == 0xc0a) || (*(char *)(lVar2 + 0x51) != '\0')) {
      FUN_00fd8828();
      uVar1 = 7;
    }
    else {
      uVar1 = *(uint *)(lVar2 + 0x48) & uVar1;
    }
  }
LAB_00fbaf44:
  if (*(long *)(*param_1 + 0x18) != 0) {
    (*DAT_0141bc70)();
  }
  return uVar1;
}

