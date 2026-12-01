// rea decompile_all
// name: FUN_00e28338
// address: 0xe28338
// body: available
// range: 0xe28338-0xe2878b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e28338(long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 *local_e0;
  undefined4 local_d8;
  int local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined6 local_c4;
  undefined2 uStack_be;
  undefined6 uStack_bc;
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char *local_40;
  int iStack_38;
  undefined4 uStack_34;
  
  if (*(char *)(param_1 + 0x25d) == '\0') {
    *(undefined4 *)(param_1 + 0x370) = 0;
    *(undefined4 *)(param_1 + 0x388) = 0;
    *(undefined8 *)(param_1 + 0x378) = 1;
    **(undefined1 **)(param_1 + 0x380) = 0;
    *(undefined4 *)(param_1 + 0x398) = 0;
    **(undefined1 **)(param_1 + 0x390) = 0;
    plVar3 = *(long **)(param_1 + 0x3a0);
    *(undefined8 *)(param_1 + 0x3a0) = 0;
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 8))();
    }
    uVar4 = FUN_0108f990(0);
    FUN_01092b54(&local_d0,"/builds/master/acrobits/siplib/src/Sip_Shared.cpp",0xc0500000031,
                 param_1 + 0x10,0,uVar4);
    if (CONCAT44(uStack_cc,local_d0) != 0) {
      local_40 = (char *)0x0;
      iStack_38 = 0;
      uStack_98 = 3;
      local_a0 = &DAT_0029b1fb;
      uStack_58 = 3;
      uStack_54 = uStack_94;
      local_50 = (undefined *)0x0;
      uStack_48 = 0;
      local_60 = &DAT_0029b1fb;
                    /* try { // try from 00e28548 to 00e285ab has its CatchHandler @ 00e287a4 */
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      uStack_68 = CONCAT44(uStack_34,iStack_38);
      lVar1 = CONCAT44(uStack_cc,local_d0) + 0x40;
      local_70 = local_40;
      FUN_0117db64(lVar1,&local_70);
      uStack_88 = CONCAT44(uStack_44,uStack_48);
      local_78 = 0x29;
      local_80 = "Sip::Shared::finishGlobalContactDiscovery";
      local_90 = local_50;
      FUN_0117d7a0(lVar1,&local_80,&local_90);
      FUN_0117dc58(lVar1,&local_a0);
      uVar2 = *(uint *)(param_1 + 0x370);
      if (uVar2 < 4) {
        local_60 = (&PTR_DAT_013e8798)[(int)uVar2];
        uVar5 = *(undefined4 *)(&DAT_002cf310 + (long)(int)uVar2 * 4);
      }
      else {
        uVar5 = 3;
        local_60 = &DAT_002873af;
      }
      _uStack_58 = CONCAT44(uStack_54,uVar5);
      local_50 = &DAT_0029b1fb;
      uStack_48 = 3;
      iStack_38 = 0x14;
      local_40 = "Global Contact State";
                    /* try { // try from 00e2875c to 00e2876f has its CatchHandler @ 00e2878c */
      FUN_008bcf9c(&local_d0,&local_40,&local_50,&local_60);
    }
    FUN_0109275c(&local_d0);
    return;
  }
  plVar3 = *(long **)(param_1 + 0x3a0);
  *(undefined8 *)(param_1 + 0x3a0) = 0;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
  if (((((*(int *)(param_2 + 0x10) == 0) && (*(short *)(param_2 + 0x14) == 0)) &&
       (*(short *)(param_2 + 0x16) == 0)) &&
      ((*(short *)(param_2 + 0x18) == 0 && (*(short *)(param_2 + 0x1a) == 0)))) &&
     ((*(short *)(param_2 + 0x1c) == 0 &&
      ((*(short *)(param_2 + 0x1e) == 0 && (*(short *)(param_2 + 0x20) == 0)))))) {
    uVar5 = 3;
    if ((*(short *)(param_2 + 0x22) == 0) || (*(short *)(param_2 + 0x24) == 0)) goto LAB_00e285dc;
  }
  else if (*(short *)(param_2 + 0x24) == 0) {
    uVar5 = 3;
    goto LAB_00e285dc;
  }
  local_d8 = 0;
  local_e0 = &DAT_002bc31a;
  FUN_010bba50(&local_d0,param_2,&local_e0);
  FUN_0121cd54(param_1 + 0x380,&local_d0,0,0x7fffffff);
  FUN_0121c4d4(&local_d0);
  local_c4 = 0;
  uStack_cc = 0;
  uStack_c8 = 0;
  uStack_be = 0;
  uStack_bc = 0;
  local_d0 = 1;
                    /* try { // try from 00e2847c to 00e28483 has its CatchHandler @ 00e28794 */
  FUN_0104f968(&local_d0,*(undefined2 *)(param_2 + 0x24));
  iStack_38 = local_d0 + -1;
  local_40 = (char *)((ulong)&local_d0 | 4);
  FUN_0121cc9c(param_1 + 0x390,&local_40);
  uVar5 = 2;
LAB_00e285dc:
  *(undefined4 *)(param_1 + 0x370) = uVar5;
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(&local_d0,"/builds/master/acrobits/siplib/src/Sip_Shared.cpp",0xc2300000031,
               param_1 + 0x10,0,uVar4);
  lVar1 = CONCAT44(uStack_cc,local_d0);
  if (lVar1 != 0) {
    local_40 = (char *)0x0;
    iStack_38 = 0;
    uStack_98 = 3;
    local_a0 = &DAT_0029b1fb;
    uStack_58 = 3;
    uStack_54 = uStack_94;
    local_50 = (undefined *)0x0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
                    /* try { // try from 00e28644 to 00e286a7 has its CatchHandler @ 00e287a8 */
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    uStack_68 = CONCAT44(uStack_34,iStack_38);
    lVar1 = lVar1 + 0x40;
    local_70 = local_40;
    FUN_0117db64(lVar1,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x29;
    local_80 = "Sip::Shared::finishGlobalContactDiscovery";
    local_90 = local_50;
    FUN_0117d7a0(lVar1,&local_80,&local_90);
    FUN_0117dc58(lVar1,&local_a0);
    uVar2 = *(uint *)(param_1 + 0x370);
    if (uVar2 < 4) {
      local_60 = (&PTR_DAT_013e8798)[(int)uVar2];
      uVar5 = *(undefined4 *)(&DAT_002cf310 + (long)(int)uVar2 * 4);
    }
    else {
      uVar5 = 3;
      local_60 = &DAT_002873af;
    }
    _uStack_58 = CONCAT44(uStack_54,uVar5);
    local_50 = &DAT_0029b1fb;
    uStack_48 = 3;
    iStack_38 = 0x14;
    local_40 = "Global Contact State";
                    /* try { // try from 00e28704 to 00e28717 has its CatchHandler @ 00e28790 */
    FUN_008bcf9c(&local_d0,&local_40,&local_50,&local_60);
  }
  FUN_0109275c(&local_d0);
  FUN_00e123e4(param_1);
  return;
}

