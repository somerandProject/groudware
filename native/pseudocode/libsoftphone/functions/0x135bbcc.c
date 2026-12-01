// rea decompile_all
// name: FUN_0135bbcc
// address: 0x135bbcc
// body: available
// range: 0x135bbcc-0x135bf53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0135bbcc(long *param_1,long *param_2,uint *param_3,long *param_4,int param_5)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  
  plVar7 = (long *)*param_1;
  if (plVar7 == (long *)0x0) {
joined_r0x0135bc34:
    bVar1 = true;
    if (param_2 != (long *)0x0) goto LAB_0135bc38;
LAB_0135bc6c:
    if (bVar1 != false) goto LAB_0135bcb4;
    plVar7 = (long *)0x0;
  }
  else {
    if ((int *)plVar7[3] == (int *)plVar7[4]) {
      iVar4 = (**(code **)(*plVar7 + 0x48))();
    }
    else {
      iVar4 = *(int *)plVar7[3];
    }
    if (iVar4 == -1) {
      *param_1 = 0;
      goto joined_r0x0135bc34;
    }
    bVar1 = *param_1 == 0;
    if (param_2 == (long *)0x0) goto LAB_0135bc6c;
LAB_0135bc38:
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar4 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar4 = *(int *)param_2[3];
    }
    plVar7 = (long *)0x0;
    if (iVar4 != -1) {
      plVar7 = param_2;
    }
    if (bVar1 == (iVar4 == -1)) {
LAB_0135bcb4:
      iVar4 = 0;
      uVar3 = 6;
      goto LAB_0135bf28;
    }
  }
  plVar8 = (long *)*param_1;
  if ((undefined4 *)plVar8[3] == (undefined4 *)plVar8[4]) {
    uVar5 = (**(code **)(*plVar8 + 0x48))();
  }
  else {
    uVar5 = *(undefined4 *)plVar8[3];
  }
  uVar9 = (**(code **)(*param_4 + 0x18))(param_4,0x40,uVar5);
  if ((uVar9 & 1) != 0) {
    uVar3 = (**(code **)(*param_4 + 0x68))(param_4,uVar5,0);
    plVar8 = (long *)*param_1;
    uVar3 = uVar3 & 0xff;
    if (plVar8[3] == plVar8[4]) {
      (**(code **)(*plVar8 + 0x50))(plVar8);
    }
    else {
      plVar8[3] = plVar8[3] + 4;
    }
    do {
      plVar8 = (long *)*param_1;
      if (plVar8 == (long *)0x0) {
joined_r0x0135bda4:
        bVar1 = true;
        if (plVar7 != (long *)0x0) goto LAB_0135bda8;
LAB_0135bde0:
        bVar2 = true;
        plVar8 = plVar7;
      }
      else {
        if ((int *)plVar8[3] == (int *)plVar8[4]) {
          iVar4 = (**(code **)(*plVar8 + 0x48))();
        }
        else {
          iVar4 = *(int *)plVar8[3];
        }
        if (iVar4 == -1) {
          *param_1 = 0;
          goto joined_r0x0135bda4;
        }
        bVar1 = *param_1 == 0;
        if (plVar7 == (long *)0x0) goto LAB_0135bde0;
LAB_0135bda8:
        if ((int *)plVar7[3] == (int *)plVar7[4]) {
          iVar4 = (**(code **)(*plVar7 + 0x48))(plVar7);
        }
        else {
          iVar4 = *(int *)plVar7[3];
        }
        bVar2 = iVar4 == -1;
        plVar8 = (long *)0x0;
        if (!bVar2) {
          plVar8 = plVar7;
        }
      }
      iVar4 = uVar3 - 0x30;
      plVar7 = (long *)*param_1;
      if ((bVar1 == bVar2) || (param_5 < 2)) {
        if (plVar7 == (long *)0x0) {
joined_r0x0135bec4:
          bVar1 = true;
          if (plVar8 != (long *)0x0) goto LAB_0135bec8;
LAB_0135befc:
          if (!bVar1) {
            return iVar4;
          }
        }
        else {
          if ((int *)plVar7[3] == (int *)plVar7[4]) {
            iVar6 = (**(code **)(*plVar7 + 0x48))();
          }
          else {
            iVar6 = *(int *)plVar7[3];
          }
          if (iVar6 == -1) {
            *param_1 = 0;
            goto joined_r0x0135bec4;
          }
          bVar1 = *param_1 == 0;
          if (plVar8 == (long *)0x0) goto LAB_0135befc;
LAB_0135bec8:
          if ((int *)plVar8[3] == (int *)plVar8[4]) {
            iVar6 = (**(code **)(*plVar8 + 0x48))(plVar8);
          }
          else {
            iVar6 = *(int *)plVar8[3];
          }
          if (bVar1 != (iVar6 == -1)) {
            return iVar4;
          }
        }
        uVar3 = 2;
        goto LAB_0135bf28;
      }
      if ((undefined4 *)plVar7[3] == (undefined4 *)plVar7[4]) {
        uVar5 = (**(code **)(*plVar7 + 0x48))();
      }
      else {
        uVar5 = *(undefined4 *)plVar7[3];
      }
      uVar9 = (**(code **)(*param_4 + 0x18))(param_4,0x40,uVar5);
      if ((uVar9 & 1) == 0) {
        return iVar4;
      }
      uVar3 = (**(code **)(*param_4 + 0x68))(param_4,uVar5,0);
      plVar7 = (long *)*param_1;
      if (plVar7[3] == plVar7[4]) {
        (**(code **)(*plVar7 + 0x50))(plVar7);
      }
      else {
        plVar7[3] = plVar7[3] + 4;
      }
      param_5 = param_5 + -1;
      uVar3 = iVar4 * 10 + (uVar3 & 0xff);
      plVar7 = plVar8;
    } while( true );
  }
  iVar4 = 0;
  uVar3 = 4;
LAB_0135bf28:
  *param_3 = *param_3 | uVar3;
  return iVar4;
}

