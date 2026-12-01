// rea decompile_all
// name: FUN_00e3074c
// address: 0xe3074c
// body: available
// range: 0xe3074c-0xe30c5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e3074c(long param_1,uint param_2,int param_3,long *param_4)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  long *plVar8;
  int iVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  long *local_88;
  long local_80;
  long *local_78;
  long *local_70;
  long *local_68;
  undefined *local_60;
  undefined4 local_58;
  long *local_38;
  
  uVar1 = *(uint *)(param_1 + 0x914);
  iVar4 = (*(int *)(param_1 + 0x910) - uVar1) + 0x80;
  iVar9 = (int)uVar1 % 0x80;
  iVar3 = 0x80 - iVar9;
  if (iVar4 <= 0x80 - iVar9) {
    iVar3 = iVar4;
  }
  uVar7 = uVar1;
  if ((iVar3 == 0) &&
     (iVar4 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar4, iVar4 == 0x80)) {
    uVar7 = uVar1 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar1 = uVar1 - 1;
    if (-1 < (int)uVar7) {
      uVar1 = uVar7;
    }
    iVar9 = uVar7 - (uVar1 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar9 * 8 + 0x918) = "dialogResponseHandler";
  *(uint *)(param_1 + 0x914) = uVar7 + 1;
  local_58 = 4;
  local_60 = &DAT_002984e6;
  lVar5 = FUN_008ad5b4(*param_4 + 0x20,&local_60);
  if (**(char **)(lVar5 + 8) == '1') {
    plVar8 = *(long **)(*(long *)(param_1 + 0x510) + (long)(int)param_2 * 0x18 + 0x10);
    if (*plVar8 != 0) {
      plVar11 = *(long **)(plVar8[0x2a] + (long)param_3 * 0x10 + 8);
      lVar5 = *plVar11;
      local_80 = 0;
                    /* try { // try from 00e30858 to 00e3085f has its CatchHandler @ 00e30d30 */
      plVar8 = operator_new(0x58);
      *plVar8 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar8 + 1);
      plVar8[8] = 0;
      *plVar8 = (long)&PTR_LAB_013e8650;
      plVar8[4] = 0;
      plVar8[3] = 0;
      plVar8[6] = 0;
      plVar8[5] = 0;
      *(undefined8 *)((long)plVar8 + 0x37) = 0;
      plVar11 = (long *)plVar11[8];
      if (plVar11 != (long *)0x0) {
                    /* try { // try from 00e308ac to 00e308af has its CatchHandler @ 00e30cbc */
        lVar6 = (**(code **)(*plVar11 + 8))();
        plVar8[8] = lVar6;
      }
      lVar6 = *param_4;
      local_80 = 0;
      *param_4 = 0;
      plVar8[9] = 0;
      plVar8[10] = lVar6;
      plVar8[1] = (long)"/builds/master/acrobits/siplib/src/Sip_Shared.cpp";
      plVar8[2] = 0x154100000031;
                    /* try { // try from 00e308e0 to 00e308e7 has its CatchHandler @ 00e30d08 */
      local_38 = plVar8;
      FUN_0109ecb0(lVar5 + 0x18,&local_38);
      if (local_38 != (long *)0x0) {
        (**(code **)(*local_38 + 8))();
      }
    }
  }
  else {
    lVar13 = (long)(int)param_2;
    lVar6 = (lVar13 + (long)(int)param_2 * 2) * 8;
    FUN_00e26fd8(&local_68,param_1,*(long *)(*(long *)(param_1 + 0x510) + lVar6 + 0x10) + 0x150,
                 param_3);
    lVar5 = *(long *)(param_1 + 0x510);
    plVar8 = *(long **)(lVar5 + lVar6 + 0x10);
    if (*plVar8 == 0) {
      if (plVar8[0x30] == *local_68) {
        lVar5 = plVar8[0x32];
        local_80 = 0;
        local_78 = (long *)0x0;
        if (lVar5 != 0) {
          iVar4 = *(int *)(lVar5 + 8);
          do {
            if (iVar4 == 0) goto LAB_00e30a68;
            iVar3 = FUN_013a08c0(iVar4,iVar4 + 1,lVar5 + 8);
            bVar2 = iVar3 != iVar4;
            iVar4 = iVar3;
          } while (bVar2);
          local_80 = plVar8[0x31];
          local_78 = (long *)plVar8[0x32];
        }
LAB_00e30a68:
        lVar5 = local_80;
        if (local_80 != 0) {
                    /* try { // try from 00e30a74 to 00e30a7b has its CatchHandler @ 00e30c9c */
          plVar8 = operator_new(0x58);
          *plVar8 = (long)&PTR_LAB_013b4b08;
          FUN_0109b820(plVar8 + 1);
          plVar8[8] = 0;
          *plVar8 = (long)&PTR_FUN_013e8628;
          plVar8[4] = 0;
          plVar8[3] = 0;
          plVar8[6] = 0;
          plVar8[5] = 0;
          *(undefined8 *)((long)plVar8 + 0x37) = 0;
          if (*(long **)(lVar5 + 0x28) != (long *)0x0) {
                    /* try { // try from 00e30ac8 to 00e30acb has its CatchHandler @ 00e30c64 */
            lVar6 = (**(code **)(**(long **)(lVar5 + 0x28) + 0x10))();
            plVar8[8] = lVar6;
            *(undefined8 *)(lVar5 + 0x28) = 0;
          }
          lVar6 = local_68[1];
          local_68[1] = 0;
          lVar10 = *param_4;
          *param_4 = 0;
          plVar8[9] = lVar6;
          plVar8[10] = lVar10;
          plVar8[1] = (long)"/builds/master/acrobits/siplib/src/Sip_Shared.cpp";
          plVar8[2] = 0x157500000031;
                    /* try { // try from 00e30b04 to 00e30b0b has its CatchHandler @ 00e30c74 */
          local_88 = plVar8;
          FUN_0109ecb0(lVar5 + 0x60,&local_88);
          if (local_88 != (long *)0x0) {
            (**(code **)(*local_88 + 8))();
          }
          local_88 = (long *)0xffffffffffffffff;
        }
        plVar8 = local_78;
        if ((local_78 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,local_78 + 1), iVar4 == 1)
           ) {
                    /* try { // try from 00e30b4c to 00e30b53 has its CatchHandler @ 00e30c60 */
          (**(code **)(*plVar8 + 0x10))(plVar8);
          iVar4 = FUN_013a0a00(0xffffffff,(long)plVar8 + 0xc);
          if (iVar4 == 1) {
            (**(code **)(*plVar8 + 8))(plVar8);
          }
        }
        lVar5 = *(long *)(param_1 + 0x510);
        plVar8 = *(long **)(lVar5 + lVar13 * 0x18 + 0x10);
        bVar2 = *plVar8 == 0;
      }
      else {
        bVar2 = true;
      }
      if (((bVar2 && plVar8[0x33] == 0) && (int)plVar8[0x2b] == 0) && ((int)plVar8[0x29] == 0)) {
        iVar4 = *(int *)(param_1 + 0x518);
        uVar1 = ~param_2 + iVar4;
        if ((int)(iVar4 - param_2) <= (int)(~param_2 + iVar4)) {
          uVar1 = iVar4 - param_2;
        }
        uVar12 = (ulong)uVar1;
        if (uVar1 != 0) {
          lVar5 = lVar5 + lVar13 * 0x18;
          lVar6 = lVar5;
          do {
            FUN_0121cd54(lVar5,lVar6 + 0x18,0,0x7fffffff);
            uVar12 = uVar12 - 1;
            *(undefined8 *)(lVar5 + 0x10) = *(undefined8 *)(lVar6 + 0x28);
            lVar5 = lVar5 + 0x18;
            lVar6 = lVar6 + 0x18;
          } while (uVar12 != 0);
          iVar4 = *(int *)(param_1 + 0x518);
          lVar5 = *(long *)(param_1 + 0x510);
        }
        *(int *)(param_1 + 0x518) = (int)((long)iVar4 + -1);
        FUN_0121c4d4(lVar5 + ((long)iVar4 + -1) * 0x18);
        if (plVar8 != (long *)0x0) {
          FUN_00e38d84(plVar8);
          operator_delete(plVar8);
        }
      }
    }
    else {
      lVar5 = *local_68;
                    /* try { // try from 00e30950 to 00e30957 has its CatchHandler @ 00e30cf4 */
      plVar8 = operator_new(0x58);
      *plVar8 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar8 + 1);
      plVar8[8] = 0;
      *plVar8 = (long)&PTR_FUN_013e8628;
      plVar8[4] = 0;
      plVar8[3] = 0;
      plVar8[6] = 0;
      plVar8[5] = 0;
      *(undefined8 *)((long)plVar8 + 0x37) = 0;
      if ((long *)local_68[8] != (long *)0x0) {
                    /* try { // try from 00e309a4 to 00e309a7 has its CatchHandler @ 00e30cac */
        lVar6 = (**(code **)(*(long *)local_68[8] + 0x10))();
        plVar8[8] = lVar6;
        local_68[8] = 0;
      }
      lVar6 = local_68[1];
      local_68[1] = 0;
      lVar13 = *param_4;
      *param_4 = 0;
      plVar8[9] = lVar6;
      plVar8[10] = lVar13;
      plVar8[1] = (long)"/builds/master/acrobits/siplib/src/Sip_Shared.cpp";
      plVar8[2] = 0x156500000031;
                    /* try { // try from 00e309e0 to 00e309e7 has its CatchHandler @ 00e30ccc */
      local_70 = plVar8;
      FUN_0109ecb0(lVar5 + 0x18,&local_70);
      if (local_70 != (long *)0x0) {
        (**(code **)(*local_70 + 8))();
      }
      local_70 = (long *)0xffffffffffffffff;
    }
    FUN_00e270fc(&local_68);
  }
  return;
}

