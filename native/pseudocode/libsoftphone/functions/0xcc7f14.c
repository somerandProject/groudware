// rea decompile_all
// name: FUN_00cc7f14
// address: 0xcc7f14
// body: available
// range: 0xcc7f14-0xcc82c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cc7f14(long param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  long lVar7;
  undefined4 local_100 [2];
  undefined4 local_f8 [2];
  void *local_f0;
  undefined8 local_e8;
  long local_e0 [6];
  undefined4 *local_b0;
  undefined8 uStack_a8;
  undefined4 *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined4 *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  FUN_00cc8b00(param_1 + 0x78,param_1,FUN_00cc7f14,0);
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(local_e0,"/builds/master/acrobits/siplib/src/Msrp_Core.cpp",0x4e500000030,
               param_1 + 0x10,0,uVar4);
  if (local_e0[0] != 0) {
    local_f0 = (void *)0x0;
    local_e8 = 0;
    local_50 = (char *)0x0;
    uStack_a8 = CONCAT44(uStack_a8._4_4_,3);
    local_b0 = (undefined4 *)&DAT_0029b1fb;
    uStack_48 = 0;
    local_60 = (undefined4 *)0x0;
    uStack_58 = 0;
    uStack_68 = uStack_a8;
    local_70 = &DAT_0029b1fb;
                    /* try { // try from 00cc7fb4 to 00cc8017 has its CatchHandler @ 00cc8304 */
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_44,uStack_48);
    lVar7 = local_e0[0] + 0x40;
    local_80 = local_50;
    FUN_0117db64(lVar7,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x24;
    local_90 = "Msrp::Core::Shared::connStateChanged";
    local_a0 = local_60;
    FUN_0117d7a0(lVar7,&local_90,&local_a0);
    FUN_0117dc58(lVar7,&local_b0);
    local_70 = (undefined *)((long)&uStack_68 + 4);
    uStack_68 = 0;
                    /* try { // try from 00cc8028 to 00cc802f has its CatchHandler @ 00cc82f0 */
    FUN_010a4efc(param_1 + 0x40,&local_70);
    local_60 = (undefined4 *)&DAT_0029b1fb;
    uStack_48 = 0xb;
    local_50 = "Remote Host";
    uStack_58 = 3;
                    /* try { // try from 00cc8050 to 00cc8063 has its CatchHandler @ 00cc82ec */
    uVar4 = FUN_008ad3f0(local_e0,&local_50,&local_60,&local_70);
    local_f8[0] = *(undefined4 *)(param_1 + 0x84);
                    /* try { // try from 00cc8070 to 00cc80af has its CatchHandler @ 00cc82f4 */
    FUN_010b8988(&local_80,local_f8);
    local_60 = (undefined4 *)&DAT_0029b1fb;
    uStack_48 = 5;
    local_50 = "State";
    uStack_58 = 3;
    uVar4 = FUN_008bcf9c(uVar4,&local_50,&local_60,&local_80);
    if (*(int *)(param_1 + 0x84) == 0) {
      local_100[0] = *(undefined4 *)(param_1 + 0x88);
                    /* try { // try from 00cc80dc to 00cc80e7 has its CatchHandler @ 00cc82c4 */
      FUN_010b89d0(&local_90,local_100);
    }
    else {
      local_90 = "-";
      local_88 = 1;
    }
    local_60 = (undefined4 *)&DAT_0029b1fb;
    uStack_48 = 0x14;
    local_50 = "Not Connected Reason";
    uStack_58 = 3;
                    /* try { // try from 00cc8108 to 00cc811b has its CatchHandler @ 00cc82e8 */
    uVar4 = FUN_008bcf9c(uVar4,&local_50,&local_60,&local_90);
    bVar2 = *(int *)(param_1 + 0x84) != 0;
    bVar3 = *(int *)(param_1 + 0x88) != 2;
    if (bVar2 || bVar3) {
      uVar6 = 1;
      local_a0 = (undefined4 *)&DAT_00281d28;
    }
    else {
                    /* try { // try from 00cc8140 to 00cc814b has its CatchHandler @ 00cc82d0 */
      uVar5 = FUN_010b8ad0(param_1 + 0x78,&local_f0);
      local_b0 = (undefined4 *)((long)&uStack_a8 + 4);
      uStack_a8 = 0;
                    /* try { // try from 00cc8158 to 00cc815f has its CatchHandler @ 00cc82c8 */
      FUN_0107eb74(uVar5,&local_b0);
      local_a0 = &DAT_002bc31a;
      if (local_b0 != (undefined4 *)0x0) {
        local_a0 = local_b0;
      }
      uVar6 = (undefined4)uStack_a8;
    }
    uStack_98 = CONCAT44(uStack_98._4_4_,uVar6);
    local_60 = (undefined4 *)&DAT_0029b1fb;
    local_50 = "Error";
    uStack_48 = 5;
    uStack_58 = 3;
                    /* try { // try from 00cc81ac to 00cc81bf has its CatchHandler @ 00cc82d4 */
    FUN_008bcf9c(uVar4,&local_50,&local_60,&local_a0);
    if (!bVar2 && !bVar3) {
      FUN_0121c4d4(&local_b0);
    }
    FUN_0121c4d4(&local_70);
    if ((int)local_e8 != 0) {
      iVar1 = (int)local_e8 + -1;
      local_e8 = CONCAT44(local_e8._4_4_,iVar1);
      FUN_0121c4d4((long)local_f0 + (long)iVar1 * 0x30 + 0x20);
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar7 = (long)(int)local_e8;
        local_e8._4_4_ = (int)((ulong)local_e8 >> 0x20);
        local_e8 = CONCAT44(local_e8._4_4_,(int)(lVar7 + -1));
        FUN_0121c4d4((long)local_f0 + (lVar7 + -1) * 0x30 + 0x20);
      }
    }
    if (local_e8._4_4_ != 0) {
      memset(local_f0,0,(long)local_e8._4_4_ * 0x30);
    }
    if (local_f0 != (void *)0x0) {
      operator_delete__(local_f0);
    }
  }
  FUN_0109275c(local_e0);
  iVar1 = *(int *)(param_1 + 0x160);
  if (iVar1 == 4) {
    FUN_00cc925c(param_1);
  }
  else if (iVar1 == 3) {
    if ((*(int *)(param_1 + 0x84) == 0) && (FUN_00cc75b4(param_1,0), *(int *)(param_1 + 0x188) != 0)
       ) {
      FUN_00cc7c18(param_1);
    }
  }
  else if (iVar1 == 1) {
    FUN_00cc8c24(param_1);
  }
  return;
}

