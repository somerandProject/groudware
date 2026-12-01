// rea decompile_all
// name: FUN_00defeac
// address: 0xdefeac
// body: available
// range: 0xdefeac-0xdf0163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00defeac(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  long *local_58;
  undefined **local_50;
  long lStack_48;
  undefined1 *local_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  undefined ***local_28;
  
  uVar2 = *(uint *)(param_1 + 0x20c);
  iVar7 = (*(int *)(param_1 + 0x208) - uVar2) + 0x80;
  iVar6 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar6;
  if (iVar7 <= 0x80 - iVar6) {
    iVar1 = iVar7;
  }
  uVar4 = uVar2;
  if ((iVar1 == 0) &&
     (iVar7 = *(int *)(param_1 + 0x208) + 1, *(int *)(param_1 + 0x208) = iVar7, iVar7 == 0x80)) {
    uVar4 = uVar2 - 0x80;
    *(undefined4 *)(param_1 + 0x208) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar4) {
      uVar2 = uVar4;
    }
    iVar6 = uVar4 - (uVar2 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar6 * 8 + 0x210) = "canFallback";
  iVar7 = *(int *)(param_1 + 0x24);
  *(uint *)(param_1 + 0x20c) = uVar4 + 1;
  if (iVar7 == 3) {
    lVar5 = *(long *)(param_1 + 8);
    uVar2 = *(uint *)(lVar5 + 0x914);
    iVar7 = (*(int *)(lVar5 + 0x910) - uVar2) + 0x80;
    iVar6 = (int)uVar2 % 0x80;
    iVar1 = 0x80 - iVar6;
    if (iVar7 <= 0x80 - iVar6) {
      iVar1 = iVar7;
    }
    uVar4 = uVar2;
    if ((iVar1 == 0) &&
       (iVar7 = *(int *)(lVar5 + 0x910) + 1, *(int *)(lVar5 + 0x910) = iVar7, iVar7 == 0x80)) {
      uVar4 = uVar2 - 0x80;
      *(undefined4 *)(lVar5 + 0x910) = 0;
      uVar2 = uVar2 - 1;
      if (-1 < (int)uVar4) {
        uVar2 = uVar4;
      }
      iVar6 = uVar4 - (uVar2 & 0xffffff80);
    }
    *(char **)(lVar5 + (long)iVar6 * 8 + 0x918) = "activeCallCount";
    *(uint *)(lVar5 + 0x914) = uVar4 + 1;
    if (*(int *)(lVar5 + 0x908) == 0) {
      iVar7 = 3;
    }
    else {
      *(undefined4 *)(param_1 + 0x30) = 0x7fffffff;
      FUN_00df32f8(param_1,2,param_2,param_3);
      uStack_2c = 0;
      uStack_30 = 0;
      local_50 = &PTR_LAB_013e7cc0;
      local_28 = &local_50;
      local_40 = &LAB_00df3b24;
      uStack_38 = 0;
      lStack_48 = param_1;
                    /* try { // try from 00df001c to 00df0023 has its CatchHandler @ 00df01a0 */
      plVar3 = operator_new(0x48);
      *plVar3 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar3 + 1);
      plVar3[8] = 0;
      *plVar3 = (long)&PTR_LAB_013ccaa8;
      plVar3[4] = 0;
      plVar3[3] = 0;
      plVar3[6] = 0;
      plVar3[5] = 0;
      *(undefined8 *)((long)plVar3 + 0x37) = 0;
      if (local_28 != (undefined ***)0x0) {
                    /* try { // try from 00df0070 to 00df0073 has its CatchHandler @ 00df0164 */
        lVar5 = (*(code *)(*local_28)[2])();
        plVar3[8] = lVar5;
      }
      lVar5 = *(long *)(param_1 + 8);
      plVar3[1] = (long)"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp";
      plVar3[2] = 0x99b0000003c;
      uVar2 = *(uint *)(lVar5 + 0x914);
      iVar7 = (*(int *)(lVar5 + 0x910) - uVar2) + 0x80;
      iVar6 = (int)uVar2 % 0x80;
      iVar1 = 0x80 - iVar6;
      if (iVar7 <= 0x80 - iVar6) {
        iVar1 = iVar7;
      }
      uVar4 = uVar2;
      if ((iVar1 == 0) &&
         (iVar7 = *(int *)(lVar5 + 0x910) + 1, *(int *)(lVar5 + 0x910) = iVar7, iVar7 == 0x80)) {
        uVar4 = uVar2 - 0x80;
        *(undefined4 *)(lVar5 + 0x910) = 0;
        uVar2 = uVar2 - 1;
        if (-1 < (int)uVar4) {
          uVar2 = uVar4;
        }
        iVar6 = uVar4 - (uVar2 & 0xffffff80);
      }
      *(char **)(lVar5 + (long)iVar6 * 8 + 0x918) = "settings";
      *(uint *)(lVar5 + 0x914) = uVar4 + 1;
                    /* try { // try from 00df011c to 00df0123 has its CatchHandler @ 00df0174 */
      local_58 = plVar3;
      FUN_0109ed60(param_1 + 0x60,&local_58,*(undefined4 *)(lVar5 + 0x2ec));
      if (local_58 != (long *)0x0) {
        (**(code **)(*local_58 + 8))();
      }
      iVar7 = *(int *)(param_1 + 0x24);
    }
  }
  return iVar7 == 3;
}

