// rea decompile_all
// name: FUN_00e322b8
// address: 0xe322b8
// body: available
// range: 0xe322b8-0xe326b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e322b8(long param_1,uint param_2,undefined8 param_3,long *param_4)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  long *local_70;
  long local_68;
  long *local_60;
  long *local_58;
  long *local_38;
  
  uVar1 = *(uint *)(param_1 + 0x914);
  iVar4 = (*(int *)(param_1 + 0x910) - uVar1) + 0x80;
  iVar7 = (int)uVar1 % 0x80;
  iVar3 = 0x80 - iVar7;
  if (iVar4 <= 0x80 - iVar7) {
    iVar3 = iVar4;
  }
  uVar5 = uVar1;
  if ((iVar3 == 0) &&
     (iVar4 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar4, iVar4 == 0x80)) {
    uVar5 = uVar1 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar1 = uVar1 - 1;
    if (-1 < (int)uVar5) {
      uVar1 = uVar5;
    }
    iVar7 = uVar5 - (uVar1 & 0xffffff80);
  }
  lVar11 = (long)(int)param_2;
  *(char **)(param_1 + (long)iVar7 * 8 + 0x918) = "dialogResponseError";
  lVar8 = (lVar11 + (long)(int)param_2 * 2) * 8;
  *(uint *)(param_1 + 0x914) = uVar5 + 1;
  FUN_00e26fd8(&local_38,param_1,*(long *)(*(long *)(param_1 + 0x510) + lVar8 + 0x10) + 0x150);
  lVar6 = *(long *)(param_1 + 0x510);
  plVar9 = *(long **)(lVar6 + lVar8 + 0x10);
  if (*plVar9 == 0) {
    if (plVar9[0x30] == *local_38) {
      lVar8 = plVar9[0x32];
      local_68 = 0;
      local_60 = (long *)0x0;
      lVar6 = local_68;
      if (lVar8 != 0) {
        iVar4 = *(int *)(lVar8 + 8);
        do {
          lVar6 = local_68;
          if (iVar4 == 0) goto joined_r0x00e326b0;
          iVar3 = FUN_013a08c0(iVar4,iVar4 + 1,lVar8 + 8);
          bVar2 = iVar3 != iVar4;
          iVar4 = iVar3;
        } while (bVar2);
        local_60 = (long *)plVar9[0x32];
        lVar6 = plVar9[0x31];
      }
joined_r0x00e326b0:
      local_68 = lVar6;
      if (lVar6 != 0) {
                    /* try { // try from 00e324b8 to 00e324bf has its CatchHandler @ 00e326f4 */
        plVar9 = operator_new(0x58);
        *plVar9 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar9 + 1);
        plVar9[8] = 0;
        *plVar9 = (long)&PTR_FUN_013e8600;
        plVar9[4] = 0;
        plVar9[3] = 0;
        plVar9[6] = 0;
        plVar9[5] = 0;
        *(undefined8 *)((long)plVar9 + 0x37) = 0;
        if (*(long **)(lVar6 + 0x58) != (long *)0x0) {
                    /* try { // try from 00e3250c to 00e3250f has its CatchHandler @ 00e326bc */
          lVar8 = (**(code **)(**(long **)(lVar6 + 0x58) + 8))();
          plVar9[8] = lVar8;
        }
        lVar8 = param_4[1];
        plVar9[9] = *param_4;
        plVar9[10] = lVar8;
        if (lVar8 != 0) {
          FUN_013a0a00(1,lVar8 + 8);
        }
        plVar9[1] = (long)"/builds/master/acrobits/siplib/src/Sip_Shared.cpp";
        plVar9[2] = 0x160c00000031;
        local_70 = plVar9;
                    /* try { // try from 00e32548 to 00e3254f has its CatchHandler @ 00e326cc */
        FUN_0109ecb0(lVar6 + 0x60,&local_70);
        if (local_70 != (long *)0x0) {
          (**(code **)(*local_70 + 8))();
        }
        local_70 = (long *)0xffffffffffffffff;
      }
      plVar9 = local_60;
      if ((local_60 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,local_60 + 1), iVar4 == 1))
      {
                    /* try { // try from 00e32590 to 00e32597 has its CatchHandler @ 00e326b8 */
        (**(code **)(*plVar9 + 0x10))(plVar9);
        iVar4 = FUN_013a0a00(0xffffffff,(long)plVar9 + 0xc);
        if (iVar4 == 1) {
          (**(code **)(*plVar9 + 8))(plVar9);
        }
      }
      lVar6 = *(long *)(param_1 + 0x510);
      plVar9 = *(long **)(lVar6 + lVar11 * 0x18 + 0x10);
      bVar2 = *plVar9 == 0;
    }
    else {
      bVar2 = true;
    }
    if (((bVar2 && plVar9[0x33] == 0) && (int)plVar9[0x2b] == 0) && ((int)plVar9[0x29] == 0)) {
      iVar4 = *(int *)(param_1 + 0x518);
      uVar1 = ~param_2 + iVar4;
      if ((int)(iVar4 - param_2) <= (int)(~param_2 + iVar4)) {
        uVar1 = iVar4 - param_2;
      }
      uVar10 = (ulong)uVar1;
      if (uVar1 != 0) {
        lVar6 = lVar6 + lVar11 * 0x18;
        lVar8 = lVar6;
        do {
          FUN_0121cd54(lVar6,lVar8 + 0x18,0,0x7fffffff);
          uVar10 = uVar10 - 1;
          *(undefined8 *)(lVar6 + 0x10) = *(undefined8 *)(lVar8 + 0x28);
          lVar6 = lVar6 + 0x18;
          lVar8 = lVar8 + 0x18;
        } while (uVar10 != 0);
        iVar4 = *(int *)(param_1 + 0x518);
        lVar6 = *(long *)(param_1 + 0x510);
      }
      *(int *)(param_1 + 0x518) = (int)((long)iVar4 + -1);
      FUN_0121c4d4(lVar6 + ((long)iVar4 + -1) * 0x18);
      if (plVar9 != (long *)0x0) {
        FUN_00e38d84(plVar9);
        operator_delete(plVar9);
      }
    }
  }
  else {
    lVar6 = *local_38;
                    /* try { // try from 00e323a4 to 00e323ab has its CatchHandler @ 00e3273c */
    plVar9 = operator_new(0x58);
    *plVar9 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar9 + 1);
    plVar9[8] = 0;
    *plVar9 = (long)&PTR_FUN_013e8600;
    plVar9[4] = 0;
    plVar9[3] = 0;
    plVar9[6] = 0;
    plVar9[5] = 0;
    *(undefined8 *)((long)plVar9 + 0x37) = 0;
    if ((long *)local_38[0xe] != (long *)0x0) {
                    /* try { // try from 00e323f8 to 00e323fb has its CatchHandler @ 00e32704 */
      lVar8 = (**(code **)(*(long *)local_38[0xe] + 8))();
      plVar9[8] = lVar8;
    }
    lVar8 = param_4[1];
    plVar9[9] = *param_4;
    plVar9[10] = lVar8;
    if (lVar8 != 0) {
      FUN_013a0a00(1,lVar8 + 8);
    }
    plVar9[1] = (long)"/builds/master/acrobits/siplib/src/Sip_Shared.cpp";
    plVar9[2] = 0x15ff00000031;
                    /* try { // try from 00e32434 to 00e3243b has its CatchHandler @ 00e32714 */
    local_58 = plVar9;
    FUN_0109ecb0(lVar6 + 0x18,&local_58);
    if (local_58 != (long *)0x0) {
      (**(code **)(*local_58 + 8))();
    }
    local_58 = (long *)0xffffffffffffffff;
  }
  FUN_00e270fc(&local_38);
  return;
}

