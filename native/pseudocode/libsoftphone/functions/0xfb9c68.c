// rea decompile_all
// name: FUN_00fb9c68
// address: 0xfb9c68
// body: available
// range: 0xfb9c68-0xfb9d7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfb9d0c to 0xfb78b0 FUN_00fb78b0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fb9c68(long *param_1,uint param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  uint uVar4;
  long lVar5;
  
  if (param_1 == (long *)0x0) {
    uVar3 = FUN_00fb78b0(&DAT_002ff6f0);
    return uVar3;
  }
  lVar5 = param_1[5];
  if ((lVar5 == 0) || (*(ushort *)(param_1 + 0x11) <= param_2)) {
    lVar5 = *param_1;
    if (lVar5 != 0) {
      if (*(long *)(lVar5 + 0x18) != 0) {
        (*DAT_0141bc60)();
        lVar5 = *param_1;
      }
      lVar2 = *(long *)(lVar5 + 0x140);
      *(undefined4 *)(lVar5 + 0x44) = 0x19;
      if (lVar2 != 0) {
        if ((*(ushort *)(lVar2 + 8) & 0x2460) == 0) {
          *(undefined2 *)(lVar2 + 8) = 1;
        }
        else {
          FUN_00fdb73c();
        }
      }
    }
    puVar1 = &DAT_002ff6f0;
  }
  else {
    if (*(long *)(*param_1 + 0x18) != 0) {
      (*DAT_0141bc60)();
      lVar5 = param_1[5];
    }
    puVar1 = (undefined8 *)(lVar5 + (long)(int)param_2 * 0x38);
  }
  uVar3 = FUN_00fb78b0(puVar1);
  lVar5 = *param_1;
  if ((*(uint *)((long)param_1 + 0x84) == 0xc0a) || (*(char *)(lVar5 + 0x51) != '\0')) {
    FUN_00fd8828();
    lVar5 = *param_1;
    uVar4 = 7;
  }
  else {
    uVar4 = *(uint *)(lVar5 + 0x48) & *(uint *)((long)param_1 + 0x84);
  }
  lVar5 = *(long *)(lVar5 + 0x18);
  *(uint *)((long)param_1 + 0x84) = uVar4;
  if (lVar5 != 0) {
    (*DAT_0141bc70)();
  }
  return uVar3;
}

