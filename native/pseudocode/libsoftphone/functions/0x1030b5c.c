// rea decompile_all
// name: FUN_01030b5c
// address: 0x1030b5c
// body: available
// range: 0x1030b5c-0x1030d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01030b5c(long *param_1,long *param_2,undefined8 param_3,undefined4 param_4,int param_5,
                 undefined4 param_6)

{
  long *plVar1;
  bool bVar2;
  undefined1 uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  
  plVar6 = (long *)param_1[2];
  if (plVar6 == (long *)0x0) {
    lVar5 = *param_1;
    plVar6 = (long *)FUN_00fb9b4c(lVar5,0x128);
    if (plVar6 == (long *)0x0) {
      param_1[2] = 0;
      plVar4 = (long *)param_1[0x38];
    }
    else {
      lVar7 = *(long *)(lVar5 + 8);
      *plVar6 = lVar5;
      if (lVar7 != 0) {
        *(long **)(lVar7 + 0x50) = plVar6;
      }
      plVar6[10] = 0;
      plVar6[0xb] = lVar7;
      *(long **)(lVar5 + 8) = plVar6;
      *(undefined4 *)((long)plVar6 + 0x44) = 0x26bceaa5;
      plVar6[6] = (long)param_1;
      param_1[2] = (long)plVar6;
      FUN_00ff4408(plVar6,0x9b,0,0,0);
      plVar4 = (long *)param_1[0x38];
    }
    if (plVar4 == (long *)0x0) {
      if ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0) {
        plVar4 = (long *)0x0;
        *(undefined1 *)((long)param_1 + 0x23) = 1;
      }
      else {
        plVar4 = (long *)0x0;
      }
    }
  }
  else {
    plVar4 = (long *)param_1[0x38];
  }
  plVar1 = param_1;
  if (plVar4 != (long *)0x0) {
    plVar1 = plVar4;
  }
  for (plVar4 = (long *)plVar1[0x4f]; plVar4 != (long *)0x0; plVar4 = (long *)plVar4[1]) {
    if (((long *)*plVar4 == param_2) && ((int)plVar4[3] == param_5)) goto LAB_01030c80;
  }
  plVar4 = (long *)FUN_010300b8(param_1,param_2,param_3,param_5);
  if (plVar4 != (long *)0x0) {
LAB_01030c80:
    if (*param_2 == 0) {
      bVar2 = false;
    }
    else {
      bVar2 = (*(byte *)(*param_1 + 0x2e) & 4) == 0;
    }
    *(int *)((long)param_1 + 0x54) = *(int *)((long)param_1 + 0x54) + 1;
    FUN_00ff4408(plVar6,0x83,param_4,param_6);
    lVar5 = plVar6[1];
    if (lVar5 != 0) {
      if (*(char *)(*plVar6 + 0x51) == '\0') {
        lVar8 = plVar4[2];
        lVar7 = lVar5 + (long)*(int *)((long)plVar6 + 0x3c) * 0x18;
        FUN_00fd85b8(*plVar6,*(undefined1 *)(lVar7 + -0x17),*(undefined8 *)(lVar7 + -8));
        *(long *)(lVar7 + -8) = lVar8;
        uVar3 = 0;
        if (lVar8 != 0) {
          uVar3 = 0xee;
        }
        lVar5 = plVar6[1];
        *(undefined1 *)(lVar7 + -0x17) = uVar3;
        if (lVar5 == 0) {
          return;
        }
      }
      *(bool *)(lVar5 + (long)*(int *)((long)plVar6 + 0x3c) * 0x18 + -0x15) = bVar2;
    }
  }
  return;
}

