// rea decompile_all
// name: FUN_00cf30c0
// address: 0xcf30c0
// body: available
// range: 0xcf30c0-0xcf342f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cf30c0(long param_1)

{
  undefined **ppuVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  long lVar11;
  undefined **local_d0;
  long lStack_c8;
  code *local_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined3 uStack_ac;
  long *local_a8;
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined8 uStack_58;
  undefined *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char *local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  local_a8 = (long *)&local_d0;
  lVar11 = *(long *)(param_1 + 0x378);
  uStack_ac = 0;
  local_d0 = &PTR_LAB_013e4208;
  uStack_b0 = 0;
  local_c0 = FUN_00cf30c0;
  uStack_b8 = 0;
  lStack_c8 = param_1;
                    /* try { // try from 00cf3104 to 00cf310b has its CatchHandler @ 00cf3448 */
  plVar6 = operator_new(0x48);
  *plVar6 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar6 + 1);
  plVar6[8] = 0;
  *plVar6 = (long)&PTR_LAB_013ccaa8;
  plVar6[4] = 0;
  plVar6[3] = 0;
  plVar6[6] = 0;
  plVar6[5] = 0;
  *(undefined8 *)((long)plVar6 + 0x37) = 0;
  if (local_a8 != (long *)0x0) {
                    /* try { // try from 00cf3158 to 00cf315b has its CatchHandler @ 00cf3438 */
    lVar7 = (**(code **)(*local_a8 + 0x10))();
    plVar6[8] = lVar7;
  }
  plVar6[1] = (long)"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp";
  plVar6[2] = 0x6620000003c;
  plVar8 = *(long **)(lVar11 + 0x4e0);
  *(long **)(lVar11 + 0x4e0) = plVar6;
  if ((plVar8 != plVar6) && (plVar8 != (long *)0x0)) {
    (**(code **)(*plVar8 + 8))();
  }
  uVar9 = FUN_0108f990(0);
  FUN_01092b54(&local_d0,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
               0x6640000003c,param_1 + 8,0,uVar9);
  if (local_d0 != (undefined **)0x0) {
    local_40 = "Account Id";
    uStack_38 = 10;
    local_50 = &DAT_0029b1fb;
    uStack_48 = 3;
                    /* try { // try from 00cf31f8 to 00cf331b has its CatchHandler @ 00cf345c */
    FUN_008ad3f0(&local_d0,&local_40,&local_50,param_1 + 0x18);
    ppuVar1 = local_d0;
    local_a0 = &DAT_0029b1fb;
    uStack_98 = 3;
    uStack_58 = CONCAT44(uStack_94,3);
    local_40 = (char *)0x0;
    uStack_38 = 0;
    local_50 = (undefined *)0x0;
    uStack_48 = 0;
    local_60 = "%{}";
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    uStack_68 = CONCAT44(uStack_34,uStack_38);
    ppuVar1 = ppuVar1 + 8;
    local_70 = local_40;
    FUN_0117db64(ppuVar1,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x35;
    local_80 = "ResourceLists::Storage::xcapPresenceRulesStateChanged";
    local_90 = local_50;
    FUN_0117d7a0(ppuVar1,&local_80,&local_90);
    FUN_0117dc58(ppuVar1,&local_a0);
    ppuVar1 = local_d0;
    local_a0 = &DAT_0029b1fb;
    local_40 = (char *)0x0;
    uStack_38 = 0;
    uStack_98 = 3;
    uStack_58._0_4_ = 3;
    uStack_58._4_4_ = uStack_94;
    local_50 = (undefined *)0x0;
    uStack_48 = 0;
    local_60 = "%{}";
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    uStack_68._0_4_ = uStack_38;
    uStack_68._4_4_ = uStack_34;
    ppuVar1 = ppuVar1 + 8;
    local_70 = local_40;
    FUN_0117db64(ppuVar1,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x1c;
    local_80 = "\nXCAP storage state changed.";
    local_90 = local_50;
    FUN_0117d7a0(ppuVar1,&local_80,&local_90);
    FUN_0117dc58(ppuVar1,&local_a0);
    local_50 = &DAT_0029b1fb;
    uStack_58 = CONCAT44(uStack_58._4_4_,0xe);
    local_60 = "Presence Rules";
    local_40 = "Application";
    uStack_48 = 3;
    uStack_38 = 0xb;
                    /* try { // try from 00cf3350 to 00cf3363 has its CatchHandler @ 00cf3434 */
    uVar9 = FUN_008e22fc(&local_d0,&local_40,&local_50,&local_60);
    uVar4 = *(uint *)(*(long *)(param_1 + 0x378) + 0x4c8);
    if (uVar4 < 3) {
      local_70 = (&PTR_DAT_013e4398)[(int)uVar4];
      uVar10 = 4;
    }
    else {
      uVar10 = 3;
      local_70 = "!!!";
    }
    uStack_68 = CONCAT44(uStack_68._4_4_,uVar10);
    local_50 = &DAT_0029b1fb;
    uStack_48 = 3;
    uStack_38 = 5;
    local_40 = "State";
                    /* try { // try from 00cf33bc to 00cf33cb has its CatchHandler @ 00cf3430 */
    FUN_008bcf9c(uVar9,&local_40,&local_50,&local_70);
  }
  FUN_0109275c(&local_d0);
  iVar2 = *(int *)(*(long *)(param_1 + 0x378) + 0x4c8);
  if (iVar2 == 0) {
    uVar4 = *(uint *)(param_1 + 0x3a0);
    if (*(uint *)(param_1 + 0x3a4) != uVar4) {
      uVar3 = *(uint *)(param_1 + 0x398);
      uVar5 = 0;
      if (uVar3 != 0) {
        uVar5 = uVar4 / uVar3;
      }
      FUN_00cf28e4(*(long *)(param_1 + 0x378),
                   *(undefined8 *)
                    (*(long *)(param_1 + 0x390) + (long)(int)(uVar4 - uVar5 * uVar3) * 8));
    }
  }
  else if (iVar2 == 2) {
    FUN_00cf3470(param_1);
  }
  return;
}

