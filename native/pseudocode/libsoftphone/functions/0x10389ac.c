// rea decompile_all
// name: FUN_010389ac
// address: 0x10389ac
// body: available
// range: 0x10389ac-0x1038bc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1038ae4 to 0xfb8048 FUN_00fb8048 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010389ac(long *param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  long lVar5;
  double *pdVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  double dVar9;
  undefined8 local_28;
  
  pdVar6 = (double *)*param_3;
  uVar2 = *(ushort *)(pdVar6 + 1);
  if ((uVar2 >> 2 & 1) == 0) {
    if ((uVar2 >> 3 & 1) == 0) {
      if ((uVar2 & 0x12) == 0) {
        iVar3 = 0;
      }
      else {
        local_28 = 0;
        FUN_00fdc15c(pdVar6[2],&local_28,*(undefined4 *)((long)pdVar6 + 0xc),
                     *(undefined1 *)((long)pdVar6 + 10));
        iVar3 = (int)local_28;
      }
    }
    else {
      dVar9 = *pdVar6;
      if (dVar9 <= -9.223372036854776e+18) {
        iVar3 = 0;
      }
      else if (9.223372036854776e+18 <= dVar9) {
        iVar3 = -1;
      }
      else {
        iVar3 = (int)(long)dVar9;
      }
    }
  }
  else {
    iVar3 = SUB84(*pdVar6,0);
  }
  pdVar6 = (double *)param_3[1];
  uVar1 = iVar3 + 1U & 0xfffffffe;
  uVar2 = *(ushort *)(pdVar6 + 1);
  if ((uVar2 >> 2 & 1) == 0) {
    if ((uVar2 >> 3 & 1) == 0) {
      if ((uVar2 & 0x12) == 0) {
        uVar8 = 0;
      }
      else {
        local_28 = 0;
        FUN_00fdc15c(pdVar6[2],&local_28,*(undefined4 *)((long)pdVar6 + 0xc),
                     *(undefined1 *)((long)pdVar6 + 10));
        uVar8 = (undefined4)local_28;
      }
    }
    else {
      dVar9 = *pdVar6;
      if (dVar9 <= -9.223372036854776e+18) {
        uVar8 = 0;
      }
      else if (9.223372036854776e+18 <= dVar9) {
        uVar8 = 0xffffffff;
      }
      else {
        uVar8 = (undefined4)(long)dVar9;
      }
    }
  }
  else {
    uVar8 = SUB84(*pdVar6,0);
  }
  uVar7 = *(undefined8 *)(*param_1 + 0x28);
  puVar4 = (undefined4 *)FUN_00fb9b4c(uVar7,(long)(int)(uVar1 * 8 + 0x58));
  if (puVar4 == (undefined4 *)0x0) {
    lVar5 = *param_1;
    if ((*(ushort *)(lVar5 + 8) & 0x2460) == 0) {
      *(undefined2 *)(lVar5 + 8) = 1;
    }
    else {
      FUN_00fdb73c();
      lVar5 = *param_1;
    }
    *(undefined4 *)((long)param_1 + 0x24) = 7;
    *(undefined1 *)((long)param_1 + 0x29) = 1;
    *(undefined1 *)(*(long *)(lVar5 + 0x28) + 0x51) = 1;
  }
  else {
    *(undefined8 *)(puVar4 + 0x14) = uVar7;
    *puVar4 = 0;
    puVar4[2] = iVar3;
    puVar4[3] = uVar8;
    *(undefined4 **)(puVar4 + 6) = puVar4 + 0x16 + (int)uVar1;
    *(undefined4 **)(puVar4 + 8) = puVar4 + 0x16;
    iVar3 = FUN_00fb8048(*param_1,puVar4,0x58,0,&LAB_01038bc4);
    if (iVar3 == 0x12) {
      *(undefined4 *)((long)param_1 + 0x24) = 0x12;
      *(undefined1 *)((long)param_1 + 0x29) = 1;
      FUN_00fb8048(*param_1,"string or blob too big",0xffffffff,1,0);
      return;
    }
  }
  return;
}

