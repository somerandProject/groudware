// rea decompile_all
// name: FUN_00f7bf80
// address: 0xf7bf80
// body: available
// range: 0xf7bf80-0xf7c21b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00f7bf80(long *param_1,undefined8 param_2,int *param_3,long *param_4)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined4 uVar7;
  char *pcVar8;
  double *pdVar9;
  int *piVar10;
  undefined8 *puVar11;
  char acStack_1e0 [400];
  
  plVar4 = param_1;
  plVar3 = param_1;
  if (param_1 == (long *)0x0) {
    plVar3 = operator_new(0x28);
                    /* try { // try from 00f7bfbc to 00f7bfbf has its CatchHandler @ 00f7c21c */
    plVar4 = (long *)FUN_00f7dc78();
  }
  iVar1 = *param_3;
  do {
    if (iVar1 == 0) {
      if (param_1 == (long *)0x0) {
        puVar5 = (undefined4 *)FUN_00f7e2f0(plVar3);
        lVar6 = FUN_00f7e290(plVar3);
        plVar4 = (long *)0x0;
        if (lVar6 != 0) {
          do {
            plVar4 = (long *)FUN_00f7e408(acStack_1e0,*puVar5);
            if ((int)plVar4 != 0) {
              acStack_1e0[(int)plVar4] = '\0';
              uVar2 = fputs(acStack_1e0,(FILE *)fprintf);
              plVar4 = (long *)(ulong)uVar2;
            }
            lVar6 = lVar6 + -1;
            puVar5 = puVar5 + 1;
          } while (lVar6 != 0);
        }
        if (plVar3 != (long *)0x0) {
          plVar4 = (long *)(**(code **)(*plVar3 + 8))(plVar3);
        }
      }
      return plVar4;
    }
joined_r0x00f7bfd8:
    if (iVar1 != 0) {
      if (iVar1 != 0x25) break;
      switch(param_3[1]) {
      case 0x25:
        uVar7 = 0x25;
        goto LAB_00f7c0c8;
      case 0x41:
      case 0x45:
      case 0x46:
      case 0x47:
      case 0x61:
      case 0x65:
      case 0x66:
      case 0x67:
        iVar1 = *(int *)((long)param_4 + 0x1c);
        if ((iVar1 < 0) && (*(int *)((long)param_4 + 0x1c) = iVar1 + 0x10, iVar1 + 0x10 < 1)) {
          pdVar9 = (double *)(param_4[2] + (long)iVar1);
        }
        else {
          pdVar9 = (double *)*param_4;
          *param_4 = (long)(pdVar9 + 1);
        }
        plVar4 = (long *)FUN_00f7dffc((float)*pdVar9,plVar3,8);
        break;
      case 99:
        iVar1 = (int)param_4[3];
        if ((iVar1 < 0) && (*(int *)(param_4 + 3) = iVar1 + 8, iVar1 + 8 < 1)) {
          puVar5 = (undefined4 *)(param_4[1] + (long)iVar1);
        }
        else {
          puVar5 = (undefined4 *)*param_4;
          *param_4 = (long)(puVar5 + 2);
        }
        uVar7 = *puVar5;
LAB_00f7c0c8:
        plVar4 = (long *)FUN_00f7ddbc(plVar3,uVar7);
        break;
      case 100:
      case 0x69:
      case 0x70:
        iVar1 = (int)param_4[3];
        if ((iVar1 < 0) && (*(int *)(param_4 + 3) = iVar1 + 8, iVar1 + 8 < 1)) {
          piVar10 = (int *)(param_4[1] + (long)iVar1);
        }
        else {
          piVar10 = (int *)*param_4;
          *param_4 = (long)(piVar10 + 2);
        }
        plVar4 = (long *)FUN_00f7dfb0(plVar3,(long)*piVar10,10);
        break;
      case 0x6c:
        iVar1 = (int)param_4[3];
        if ((iVar1 < 0) && (*(int *)(param_4 + 3) = iVar1 + 8, iVar1 + 8 < 1)) {
          puVar11 = (undefined8 *)(param_4[1] + (long)iVar1);
        }
        else {
          puVar11 = (undefined8 *)*param_4;
          *param_4 = (long)(puVar11 + 1);
        }
        FUN_00f7bce4(*puVar11,acStack_1e0,10);
        pcVar8 = acStack_1e0;
        goto LAB_00f7c140;
      case 0x73:
        iVar1 = (int)param_4[3];
        if ((iVar1 < 0) && (*(int *)(param_4 + 3) = iVar1 + 8, iVar1 + 8 < 1)) {
          puVar11 = (undefined8 *)(param_4[1] + (long)iVar1);
        }
        else {
          puVar11 = (undefined8 *)*param_4;
          *param_4 = (long)(puVar11 + 1);
        }
        pcVar8 = &DAT_002cc6f0;
        if ((undefined *)*puVar11 != (undefined *)0x0) {
          pcVar8 = (undefined *)*puVar11;
        }
LAB_00f7c140:
        plVar4 = (long *)FUN_00f7decc(plVar3,pcVar8);
      }
      param_3 = param_3 + 2;
    }
    iVar1 = *param_3;
  } while( true );
  plVar4 = (long *)FUN_00f7ddbc(plVar3);
  param_3 = param_3 + 1;
  iVar1 = *param_3;
  goto joined_r0x00f7bfd8;
}

