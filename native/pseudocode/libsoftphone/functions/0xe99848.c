// rea decompile_all
// name: FUN_00e99848
// address: 0xe99848
// body: available
// range: 0xe99848-0xe99c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e99848(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  char *local_f0;
  undefined4 local_e8;
  long local_e0 [6];
  void *local_b0;
  undefined8 local_a8;
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  char *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  uint *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  char *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint *local_40;
  undefined4 uStack_38;
  uint uStack_34;
  
  if (*(int *)(param_1 + 0xdc) == 0) {
    local_b0 = (void *)0x0;
    local_a8 = 0;
    if (*(int *)(param_1 + 0xe0) == 2) {
                    /* try { // try from 00e9987c to 00e99883 has its CatchHandler @ 00e99c48 */
      FUN_010b8ad0(param_1 + 0xd0,&local_b0);
    }
                    /* try { // try from 00e99884 to 00e998af has its CatchHandler @ 00e99c68 */
    uVar2 = FUN_0108f990(0);
    FUN_01092b54(local_e0,"/builds/master/acrobits/siplib/src/Xmpp.cpp",0x2cf0000002b,param_1 + 0x80
                 ,0,uVar2);
    lVar3 = local_e0[0];
    if (local_e0[0] != 0) {
      local_40 = (uint *)0x0;
      uStack_38 = 0;
      uStack_98 = 3;
      local_a0 = &DAT_0029b1fb;
      uStack_58 = CONCAT44(uStack_94,3);
      local_50 = (char *)0x0;
      uStack_48 = 0;
      local_60 = &DAT_0029b1fb;
                    /* try { // try from 00e998e4 to 00e999d3 has its CatchHandler @ 00e99c70 */
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      uStack_68 = CONCAT44(uStack_34,uStack_38);
      lVar3 = lVar3 + 0x40;
      local_70 = local_40;
      FUN_0117db64(lVar3,&local_70);
      uStack_88 = CONCAT44(uStack_44,uStack_48);
      local_78 = 0x30;
      local_80 = "Xmpp::Shared::connStateChangedWhileUnregistering";
      local_90 = local_50;
      FUN_0117d7a0(lVar3,&local_80,&local_90);
      FUN_0117dc58(lVar3,&local_a0);
      local_a0 = &DAT_0029b1fb;
      local_40 = (uint *)0x0;
      uStack_38 = 0;
      uStack_98 = 3;
      uStack_58 = CONCAT44(uStack_94,3);
      local_50 = (char *)0x0;
      uStack_48 = 0;
      local_60 = &DAT_0029b1fb;
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      uStack_68 = CONCAT44(uStack_34,uStack_38);
      lVar3 = local_e0[0] + 0x40;
      local_70 = local_40;
      FUN_0117db64(lVar3,&local_70);
      uStack_88 = CONCAT44(uStack_44,uStack_48);
      local_78 = 0x10;
      local_80 = "Connection lost.";
      local_90 = local_50;
      FUN_0117d7a0(lVar3,&local_80,&local_90);
      FUN_0117dc58(lVar3,&local_a0);
      local_40 = &uStack_34;
      uStack_38 = 0;
      uStack_34 = uStack_34 & 0xffffff00;
                    /* try { // try from 00e99a00 to 00e99a1b has its CatchHandler @ 00e99c58 */
      uVar2 = FUN_00e987bc(&local_40,
                           *(long *)(param_1 + 0xb8) + (long)*(int *)(param_1 + 0xc0) * 0x38 + -0x38
                          );
      FUN_0121c350(&local_60,uVar2,0,0x7fffffff);
      FUN_0121c4d4(&local_40);
      local_50 = "%{}";
      uStack_38 = 0xe;
      local_40 = (uint *)0x2ae42a;
      uStack_48 = 3;
                    /* try { // try from 00e99a44 to 00e99a57 has its CatchHandler @ 00e99c44 */
      uVar2 = FUN_008ad3f0(local_e0,&local_40,&local_50,&local_60);
      local_a0 = (undefined *)CONCAT44(local_a0._4_4_,*(undefined4 *)(param_1 + 0xe0));
                    /* try { // try from 00e99a64 to 00e99aa3 has its CatchHandler @ 00e99c4c */
      FUN_010b89d0(&local_70,&local_a0);
      local_50 = "%{}";
      uStack_38 = 6;
      local_40 = (uint *)0x28db56;
      uStack_48 = 3;
      uVar2 = FUN_008bcf9c(uVar2,&local_40,&local_50,&local_70);
      iVar1 = *(int *)(param_1 + 0xe0);
      if (iVar1 == 2) {
        local_90 = (char *)((long)&uStack_88 + 4);
        uStack_88 = 0;
                    /* try { // try from 00e99ac0 to 00e99acb has its CatchHandler @ 00e99c1c */
        FUN_0107eb74(&local_b0,&local_90);
        local_80 = "";
        if (local_90 != (char *)0x0) {
          local_80 = local_90;
        }
        local_78 = (undefined4)uStack_88;
      }
      else {
        local_78 = 1;
        local_80 = "-";
      }
      local_50 = "%{}";
      local_40 = (uint *)0x2accc5;
      uStack_38 = 5;
      uStack_48 = 3;
                    /* try { // try from 00e99b1c to 00e99b2f has its CatchHandler @ 00e99c28 */
      FUN_008bcf9c(uVar2,&local_40,&local_50,&local_80);
      if (iVar1 == 2) {
        FUN_0121c4d4(&local_90);
      }
      FUN_0121c4d4(&local_60);
    }
    FUN_0109275c(local_e0);
    if (*(uint *)(param_1 + 0xe0) < 2) {
                    /* try { // try from 00e99b5c to 00e99b67 has its CatchHandler @ 00e99c48 */
      FUN_00e981b8(param_1,1);
    }
    else {
      local_e8 = 0x13;
      local_f0 = "Connection failure.";
                    /* try { // try from 00e99b80 to 00e99b8f has its CatchHandler @ 00e99c24 */
      FUN_00e9783c(param_1,1,&local_f0);
    }
    if ((int)local_a8 != 0) {
      iVar1 = (int)local_a8 + -1;
      local_a8 = CONCAT44(local_a8._4_4_,iVar1);
      FUN_0121c4d4((long)local_b0 + (long)iVar1 * 0x30 + 0x20);
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar3 = (long)(int)local_a8;
        local_a8._4_4_ = (int)((ulong)local_a8 >> 0x20);
        local_a8 = CONCAT44(local_a8._4_4_,(int)(lVar3 + -1));
        FUN_0121c4d4((long)local_b0 + (lVar3 + -1) * 0x30 + 0x20);
      }
    }
    if (local_a8._4_4_ != 0) {
      memset(local_b0,0,(long)local_a8._4_4_ * 0x30);
    }
    if (local_b0 != (void *)0x0) {
      operator_delete__(local_b0);
    }
  }
  return;
}

