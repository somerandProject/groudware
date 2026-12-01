// rea decompile_all
// name: FUN_00aaef14
// address: 0xaaef14
// body: available
// range: 0xaaef14-0xaaf0bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00aaef14(long param_1)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  long lVar8;
  double dVar9;
  char *local_68;
  undefined4 local_60;
  undefined4 *local_58;
  undefined4 local_50;
  int local_48 [2];
  undefined4 *local_40;
  undefined4 local_38;
  
  lVar8 = *(long *)(*(long *)(param_1 + 8) + 0x308);
  if ((*(char *)(lVar8 + 0x6a4) != '\0') &&
     ((*(long **)(param_1 + 0x10) == (long *)0x0 ||
      (uVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x10))(), (uVar2 & 1) == 0)))) {
    if ((*(long *)(param_1 + 0x18) == 0) ||
       (plVar3 = *(long **)(*(long *)(param_1 + 0x18) + 0xe8), plVar3 == (long *)0x0)) {
      if (*(long *)(param_1 + 0x40) != 0) {
        return false;
      }
    }
    else {
      uVar2 = (**(code **)(*plVar3 + 0x10))();
      if ((uVar2 & 1) != 0) {
        return false;
      }
      if (*(long *)(param_1 + 0x40) != 0) {
        return false;
      }
    }
    local_38 = *(undefined4 *)(lVar8 + 0x60);
    local_40 = &DAT_002bc31a;
    if (*(undefined4 **)(lVar8 + 0x58) != (undefined4 *)0x0) {
      local_40 = *(undefined4 **)(lVar8 + 0x58);
    }
    lVar4 = FUN_009cd33c(*(undefined8 *)(DAT_014693a0 + 0x128),&local_40);
    if (lVar4 == 0) {
      return false;
    }
    uVar2 = FUN_008f9c08();
    if ((uVar2 & 1) == 0) {
      if (*(char *)(param_1 + 0x24) == '\0') {
        if (*(double *)(param_1 + 0x38) != 0.0) {
          dVar9 = (double)FUN_012374b4();
          dVar9 = dVar9 - *(double *)(param_1 + 0x38);
          uVar6 = 0;
          if (dVar9 != DAT_0145b8e8) {
            uVar6 = 0xffffff81;
          }
          if (DAT_0145b8e8 < dVar9) {
            uVar6 = 1;
          }
          if (dVar9 < DAT_0145b8e8) {
            uVar6 = 0xffffffff;
          }
          if ((uVar6 != 0xffffff81) && ((uVar6 >> 7 & 1) != 0)) {
            return false;
          }
        }
        if (*(int *)(param_1 + 0x20) != 0) {
          if (*(int *)(lVar8 + 0x580) == 0) {
            return false;
          }
          local_48[0] = 0;
          local_60 = 0xf;
          local_68 = "lastExtProvDate";
          puVar5 = (undefined8 *)FUN_00a9cb0c(lVar4,&local_68);
          puVar7 = (undefined4 *)*puVar5;
          local_58 = &DAT_002bc31a;
          if (puVar7 != (undefined4 *)0x0) {
            local_58 = puVar7;
          }
          local_50 = puVar7[-1];
          FUN_00a59bb4(local_48,&local_58);
          iVar1 = FUN_012372a8();
          return *(int *)(lVar8 + 0x580) < iVar1 - local_48[0];
        }
      }
      return true;
    }
  }
  return false;
}

