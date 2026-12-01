// rea decompile_all
// name: FUN_00f862e8
// address: 0xf862e8
// body: available
// range: 0xf862e8-0xf8646b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf86398 to 0xfa4158 FUN_00fa4158 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf8639c to 0xfa3f4c FUN_00fa3f4c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf863a0 to 0xfa3cd8 FUN_00fa3cd8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f862e8(long param_1,int param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  
  plVar4 = *(long **)(param_1 + 0x20);
  if (param_2 < 1) {
    if (param_2 < -0xf4627) {
      if (param_2 == -0xf4628) {
        puVar1 = (undefined8 *)(*(long *)(param_1 + 0x18) + 0x40);
      }
      else {
        puVar1 = &DAT_002fc400;
        if ((int)((long *)*plVar4)[1] != 0x16) {
          lVar5 = *(long *)*plVar4;
          puVar1 = &DAT_002fc400;
          if (-param_2 + -0xf4628 <= (int)(uint)*(byte *)(lVar5 + 10)) {
            puVar1 = (undefined8 *)(lVar5 + (long)(-param_2 + -0xf4629) * 0x10 + 0x20);
          }
        }
      }
    }
    else {
      puVar1 = (undefined8 *)(*(long *)(param_1 + 0x10) + (long)param_2 * 0x10);
    }
  }
  else {
    puVar1 = (undefined8 *)(*plVar4 + (long)param_2 * 0x10);
    if (*(undefined8 **)(param_1 + 0x10) <= puVar1) {
      puVar1 = &DAT_002fc400;
    }
  }
  if (param_3 < 1) {
    if (param_3 < -0xf4627) {
      if (param_3 == -0xf4628) {
        puVar3 = (undefined8 *)(*(long *)(param_1 + 0x18) + 0x40);
      }
      else {
        if ((int)((long *)*plVar4)[1] == 0x16) {
          return 0;
        }
        lVar5 = *(long *)*plVar4;
        puVar3 = &DAT_002fc400;
        if (-param_3 + -0xf4628 <= (int)(uint)*(byte *)(lVar5 + 10)) {
          puVar3 = (undefined8 *)(lVar5 + (long)(-param_3 + -0xf4629) * 0x10 + 0x20);
        }
      }
    }
    else {
      puVar3 = (undefined8 *)(*(long *)(param_1 + 0x10) + (long)param_3 * 0x10);
    }
    if (puVar1 == &DAT_002fc400) {
      return 0;
    }
  }
  else {
    puVar3 = (undefined8 *)(*plVar4 + (long)param_3 * 0x10);
    if (*(undefined8 **)(param_1 + 0x10) <= puVar3) {
      puVar3 = &DAT_002fc400;
    }
    if (puVar1 == &DAT_002fc400) {
      return 0;
    }
  }
  if (puVar3 != &DAT_002fc400) {
    if (param_4 == 2) {
      uVar2 = FUN_00fa3f4c();
      return uVar2;
    }
    if (param_4 == 1) {
      uVar2 = FUN_00fa3cd8();
      return uVar2;
    }
    if (param_4 == 0) {
      uVar2 = FUN_00fa4158();
      return uVar2;
    }
  }
  return 0;
}

