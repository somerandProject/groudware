// rea decompile_all
// name: FUN_00eac6d0
// address: 0xeac6d0
// body: available
// range: 0xeac6d0-0xeac963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eac6d0(long param_1)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  void *local_e8;
  undefined1 *local_e0;
  undefined8 uStack_d8;
  undefined1 *local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  FUN_00eac9c0();
  lVar3 = *(long *)(param_1 + 0x308);
  if (lVar3 != 0) {
    FUN_00cdedd8(param_1 + 0xf8,0);
    local_e0 = (undefined1 *)((long)&uStack_d8 + 4);
    local_d0 = (undefined1 *)((long)&uStack_c8 + 4);
    lVar4 = *(long *)(param_1 + 8);
    local_c0 = 0;
    uStack_b8 = 0;
    uStack_d8 = 0;
    uStack_c8 = 0;
    local_50 = "application/resource-lists+xml";
    uStack_48 = 0x1e;
                    /* try { // try from 00eac73c to 00eac747 has its CatchHandler @ 00eac988 */
    FUN_0109fa80(&local_e0,&local_50);
                    /* try { // try from 00eac748 to 00eac753 has its CatchHandler @ 00eac974 */
    FUN_00ea8628(&local_e8,param_1);
                    /* try { // try from 00eac758 to 00eac767 has its CatchHandler @ 00eac964 */
    FUN_00cda204(lVar3,lVar4 + 0x10,&local_e0,&local_e8);
    if (local_e8 != (void *)0x0) {
      FUN_0122c6f4(local_e8);
      operator_delete(local_e8);
    }
    local_e8 = (void *)0xffffffffffffffff;
    FUN_006a769c(&local_c0);
    FUN_0121c4d4(&local_d0);
    FUN_0121c4d4(&local_e0);
    lVar4 = *(long *)(param_1 + 8);
    uVar2 = FUN_0108f990(0);
    FUN_01092b54(&local_e0,"/builds/master/acrobits/siplib/src/Xmpp_Contacts.cpp",0x52a00000034,
                 lVar4 + 0x80,0,uVar2);
    if (local_e0 != (undefined1 *)0x0) {
      uStack_48 = 10;
      local_50 = "Account Id";
      local_60 = &DAT_0029b1fb;
      uStack_58 = 3;
                    /* try { // try from 00eac810 to 00eac937 has its CatchHandler @ 00eac9ac */
      FUN_008ad3f0(&local_e0,&local_50,&local_60,*(long *)(param_1 + 8) + 0x10);
      puVar1 = local_e0;
      local_b0 = &DAT_0029b1fb;
      uStack_a8 = 3;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_50 = (char *)0x0;
      uStack_48 = 0;
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      puVar1 = puVar1 + 0x40;
      uStack_78 = CONCAT44(uStack_44,uStack_48);
      local_80 = local_50;
      FUN_0117db64(puVar1,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x1d;
      local_90 = "Xmpp::Contacts::rosterChanged";
      local_a0 = local_60;
      FUN_0117d7a0(puVar1,&local_90,&local_a0);
      FUN_0117dc58(puVar1,&local_b0);
      puVar1 = local_e0;
      local_b0 = &DAT_0029b1fb;
      local_50 = (char *)0x0;
      uStack_48 = 0;
      uStack_a8 = 3;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,uStack_48);
      puVar1 = puVar1 + 0x40;
      local_80 = local_50;
      FUN_0117db64(puVar1,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x33;
      local_90 = "\nPresence object updated with a new resource lists.";
      local_a0 = local_60;
      FUN_0117d7a0(puVar1,&local_90,&local_a0);
      FUN_0117dc58(puVar1,&local_b0);
    }
    FUN_0109275c(&local_e0);
    FUN_00cdedd8(param_1 + 0xf8,lVar3);
  }
  return;
}

