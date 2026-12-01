// rea decompile_all
// name: FUN_00d432dc
// address: 0xd432dc
// body: available
// range: 0xd432dc-0xd434a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d432dc(long param_1)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  void *__s;
  undefined4 uVar4;
  void *pvVar5;
  long local_c0 [6];
  undefined *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined8 uStack_58;
  undefined *local_50;
  undefined8 uStack_48;
  undefined *local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  char *local_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar3 = FUN_0108f990(0);
  FUN_01092b54(local_c0,"/builds/master/acrobits/siplib/src/Rtp.cpp",0xea80000002a,param_1 + 0x10,0,
               uVar3);
  if (local_c0[0] != 0) {
    uVar2 = *(uint *)(param_1 + 0x988);
    if (uVar2 < 7) {
      local_50 = (&PTR_s_NotInitialized_013e65f0)[(int)uVar2];
      uVar4 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar2 * 4);
    }
    else {
      uVar4 = 3;
      local_50 = &DAT_002873af;
    }
    uStack_48 = CONCAT44(uStack_48._4_4_,uVar4);
    uStack_38 = 3;
    local_30 = "State";
    uStack_28 = 5;
    local_40 = &DAT_0029b1fb;
                    /* try { // try from 00d4338c to 00d4342b has its CatchHandler @ 00d434a4 */
    FUN_008bcf9c(local_c0,&local_30,&local_40,&local_50);
    local_90 = &DAT_0029b1fb;
    local_30 = (char *)0x0;
    uStack_28 = 0;
    uStack_88 = 3;
    uStack_48 = CONCAT44(uStack_84,3);
    local_40 = (undefined *)0x0;
    uStack_38 = 0;
    local_50 = &DAT_0029b1fb;
    FUN_0117da1c(&local_30,&local_40,&local_90,&local_50);
    uStack_58 = CONCAT44(uStack_24,uStack_28);
    lVar1 = local_c0[0] + 0x40;
    local_60 = local_30;
    FUN_0117db64(lVar1,&local_60);
    uStack_78 = CONCAT44(uStack_34,uStack_38);
    local_68 = 0x23;
    local_70 = "Rtp::Session::stopTextMessageStream";
    local_80 = local_40;
    FUN_0117d7a0(lVar1,&local_70,&local_80);
    FUN_0117dc58(lVar1,&local_90);
  }
  FUN_0109275c(local_c0);
  FUN_00d391b4(param_1,2);
  FUN_00d39300(param_1);
  pvVar5 = *(void **)(param_1 + 0x1520);
  *(undefined8 *)(param_1 + 0x1520) = 0;
  if (pvVar5 != (void *)0x0) {
    FUN_00cd0b4c((undefined8 *)((long)pvVar5 + 8),*(undefined4 *)((long)pvVar5 + 0x10));
    __s = *(void **)((long)pvVar5 + 8);
    if (*(int *)((long)pvVar5 + 0x14) != 0) {
      memset(__s,0,(long)*(int *)((long)pvVar5 + 0x14) * 0x88);
      __s = *(void **)((long)pvVar5 + 8);
    }
    if (__s != (void *)0x0) {
      operator_delete__(__s);
    }
    operator_delete(pvVar5);
  }
  return;
}

