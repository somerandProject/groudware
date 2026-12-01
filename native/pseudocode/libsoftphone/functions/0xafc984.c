// rea decompile_all
// name: FUN_00afc984
// address: 0xafc984
// body: available
// range: 0xafc984-0xafcbaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00afc984(long param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  long local_e0 [6];
  long *local_b0;
  long *local_a8;
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  ulong uStack_68;
  char *local_60;
  undefined8 uStack_58;
  undefined *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char *local_40;
  undefined8 uStack_38;
  
  FUN_00afc458(&local_b0);
  if ((local_b0 != (long *)0x0) && ((char)local_b0[0x1d] == '\0')) {
    local_40 = (char *)((long)&uStack_38 + 4);
    uStack_38 = 0;
                    /* try { // try from 00afc9c0 to 00afc9eb has its CatchHandler @ 00afcbc4 */
    uVar3 = FUN_0108f990(0);
    FUN_01092b54(local_e0,
                 "/builds/master/acrobits/libsoftphone/shared/SubscriptionManager/SubscriptionManager.cpp"
                 ,0xf300000057,&local_40,0,uVar3);
    FUN_0121c4d4(&local_40);
    if (local_e0[0] != 0) {
      local_40 = (char *)0x0;
      uStack_38 = uStack_38 & 0xffffffff00000000;
      uStack_98 = 3;
      local_a0 = &DAT_0029b1fb;
      uStack_58 = CONCAT44(uStack_94,3);
      local_50 = (undefined *)0x0;
      uStack_48 = 0;
      local_60 = "%{}";
                    /* try { // try from 00afca28 to 00afca8b has its CatchHandler @ 00afcbd4 */
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      lVar1 = local_e0[0] + 0x40;
      uStack_68 = uStack_38;
      local_70 = local_40;
      FUN_0117db64(lVar1,&local_70);
      uStack_88 = CONCAT44(uStack_44,uStack_48);
      local_78 = 0x2b;
      local_80 = "Softphone::Subscription::Manager::subscribe";
      local_90 = local_50;
      FUN_0117d7a0(lVar1,&local_80,&local_90);
      FUN_0117dc58(lVar1,&local_a0);
      local_50 = &DAT_0029b1fb;
      local_40 = "Uri";
      uStack_38 = CONCAT44(uStack_38._4_4_,3);
      uStack_48 = 3;
                    /* try { // try from 00afcab0 to 00afcabf has its CatchHandler @ 00afcbb0 */
      uVar3 = FUN_008ad3f0(local_e0,&local_40,&local_50,local_b0 + 5);
      if (*local_b0 == 0) {
        uStack_58 = CONCAT44(uStack_58._4_4_,7);
        local_60 = "nullptr";
      }
      else {
        local_70 = (char *)CONCAT44(local_70._4_4_,*(undefined4 *)(*local_b0 + 0x18));
                    /* try { // try from 00afcad8 to 00afcb2f has its CatchHandler @ 00afcbbc */
        FUN_00e4cef4(&local_60,&local_70);
      }
      local_50 = &DAT_0029b1fb;
      uStack_38 = CONCAT44(uStack_38._4_4_,0x12);
      local_40 = "Subscription State";
      uStack_48 = 3;
      FUN_008bcf9c(uVar3,&local_40,&local_50,&local_60);
    }
    FUN_0109275c(local_e0);
    *(undefined1 *)(local_b0 + 0x1d) = 1;
                    /* try { // try from 00afcb48 to 00afcb4b has its CatchHandler @ 00afcbb4 */
    FUN_0109f05c(param_1 + 0x20);
  }
  if ((local_a8 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,local_a8 + 1), iVar2 == 1)) {
                    /* try { // try from 00afcb70 to 00afcb77 has its CatchHandler @ 00afcbc0 */
    (**(code **)(*local_a8 + 0x10))(local_a8);
    iVar2 = FUN_013a0a00(0xffffffff,(long)local_a8 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*local_a8 + 8))(local_a8);
    }
  }
  return;
}

