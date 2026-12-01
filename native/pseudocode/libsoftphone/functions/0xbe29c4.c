// rea decompile_all
// name: FUN_00be29c4
// address: 0xbe29c4
// body: available
// range: 0xbe29c4-0xbe2b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00be29c4(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 *param_5)

{
  long *plVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined4 *puVar5;
  char *local_d0;
  undefined4 local_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [8];
  int local_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  
  uVar3 = FUN_00bb8808();
  uStack_98 = param_5[1];
  local_a0 = *param_5;
  plVar1 = (long *)(param_2 + 0x10);
  uStack_88 = param_3[1];
  uStack_90 = *param_3;
  local_50 = "displayName";
  local_48 = 0xb;
  uVar2 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
  if (((int)uVar2 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar2 * 8), lVar4 == 0)) {
    lVar4 = FUN_0122c33c();
  }
  puVar5 = *(undefined4 **)(lVar4 + 8);
  local_a8 = puVar5[-1];
  local_b0 = &DAT_002bc31a;
  if (puVar5 != (undefined4 *)0x0) {
    local_b0 = puVar5;
  }
  local_50 = "id";
  local_48 = 2;
  uVar2 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
  if (((int)uVar2 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar2 * 8), lVar4 == 0)) {
    lVar4 = FUN_0122c33c();
  }
  puVar5 = *(undefined4 **)(lVar4 + 8);
  local_c0 = &DAT_002bc31a;
  if (puVar5 != (undefined4 *)0x0) {
    local_c0 = puVar5;
  }
  local_b8 = puVar5[-1];
  FUN_00ad8d74(auStack_80,uVar3,&uStack_90,param_4,&local_a0,&local_b0,&local_c0);
  if (local_78 == 0) {
    local_c8 = 0x4e;
    local_d0 = "Direct::handlePushNotificationForCall: Ignoring call push for unknown account\n";
                    /* try { // try from 00be2b38 to 00be2b3f has its CatchHandler @ 00be2b6c */
    FUN_00c30fe4(&local_d0);
  }
  else {
    local_68 = 0x3e;
    local_70 = "Direct::handlePushNotificationForCall: handled by account %{}\n";
                    /* try { // try from 00be2ae8 to 00be2af7 has its CatchHandler @ 00be2b80 */
    FUN_00652d10(&local_60,&local_70,auStack_80);
    local_50 = "";
    if (local_60 != (char *)0x0) {
      local_50 = local_60;
    }
    local_48 = local_58;
                    /* try { // try from 00be2b10 to 00be2b17 has its CatchHandler @ 00be2b70 */
    FUN_00c30fe4(&local_50);
    FUN_0121c4d4(&local_60);
  }
  FUN_0121c4d4(auStack_80);
  return local_78 != 0;
}

