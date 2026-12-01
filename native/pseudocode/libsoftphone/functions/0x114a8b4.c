// rea decompile_all
// name: FUN_0114a8b4
// address: 0x114a8b4
// body: available
// range: 0x114a8b4-0x114abeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0114a8b4(long param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  char *pcVar5;
  long local_d0;
  undefined8 local_c8;
  char *pcStack_c0;
  undefined8 local_b8;
  undefined1 *local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined4 uStack_98;
  uint uStack_94;
  char *local_90;
  ulong uStack_88;
  char *local_80;
  ulong uStack_78;
  char *local_70;
  ulong uStack_68;
  char *local_60;
  undefined8 uStack_58;
  char *local_50;
  undefined8 uStack_48;
  char *local_40;
  undefined8 uStack_38;
  
  if ((1 < *(uint *)(param_1 + 0x90)) &&
     (lVar2 = FUN_01236a90(), lVar2 = lVar2 - *(long *)(param_1 + 0x80), lVar4 = lVar2 / 1000000000,
     40999 < (lVar4 * 1000 - *(long *)(param_1 + 0x98)) +
             (long)(((int)lVar2 + (int)lVar4 * -1000000000) / 1000000))) {
    local_50 = (char *)((long)&uStack_48 + 4);
    pcVar5 = *(char **)(*(long *)(param_1 + 0x28) + 0x160);
    uStack_38._0_4_ = *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x168);
    uStack_48 = 0;
    local_40 = "";
    if (pcVar5 != (char *)0x0) {
      local_40 = pcVar5;
    }
                    /* try { // try from 0114a974 to 0114a9a3 has its CatchHandler @ 0114ac1c */
    FUN_0121d03c(&local_50,&local_40);
    uStack_38 = CONCAT44(uStack_38._4_4_,0x13);
    local_40 = "SipTransportChannel";
    FUN_0107199c(&local_50,&local_40,param_1);
                    /* try { // try from 0114a9a4 to 0114a9d3 has its CatchHandler @ 0114ac18 */
    uVar3 = FUN_0108f990(0);
    FUN_01092b54(&local_d0,"/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp"
                 ,0x32400000047,&local_50,0,uVar3);
    FUN_0121c4d4(&local_50);
    lVar4 = local_d0;
    if (local_d0 != 0) {
      local_40 = (char *)0x0;
      uStack_38 = uStack_38 & 0xffffffff00000000;
      uStack_98 = 3;
      local_a0 = &DAT_0029b1fb;
      uStack_58._0_4_ = 3;
      uStack_58._4_4_ = uStack_94;
      local_50 = (char *)0x0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      local_60 = "%{}";
                    /* try { // try from 0114aa10 to 0114aa73 has its CatchHandler @ 0114ac34 */
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      lVar4 = lVar4 + 0x40;
      uStack_68 = uStack_38;
      local_70 = local_40;
      FUN_0117db64(lVar4,&local_70);
      uStack_78 = CONCAT44(uStack_78._4_4_,0x40);
      local_80 = "ali::network::sip::layer::transport::channel::dead_channel_check";
      uStack_88 = uStack_48;
      local_90 = local_50;
      FUN_0117d7a0(lVar4,&local_80,&local_90);
      FUN_0117dc58(lVar4,&local_a0);
      local_50 = (char *)0x0;
      uStack_88 = CONCAT44(uStack_88._4_4_,0x77);
      local_90 = 
      "\nWe have got %{} outstanding requests but we\ndid not receive any packets in 40 seconds;\nreporting error (dead channel)."
      ;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      local_60 = (char *)0x0;
      uStack_58 = (ulong)uStack_58._4_4_ << 0x20;
      uStack_68 = uStack_88;
      local_70 = 
      "\nWe have got %{} outstanding requests but we\ndid not receive any packets in 40 seconds;\nreporting error (dead channel)."
      ;
                    /* try { // try from 0114aaa4 to 0114aafb has its CatchHandler @ 0114ac30 */
      FUN_0117da1c(&local_50,&local_60,&local_90,&local_70);
      lVar4 = local_d0 + 0x40;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(lVar4,&local_80);
      uStack_38 = uStack_58;
      local_40 = local_60;
      FUN_0117e344(lVar4,*(undefined4 *)(param_1 + 0x90),0,4,&local_40);
      FUN_0117dc58(lVar4,&local_90);
    }
    FUN_0109275c(&local_d0);
    local_40 = (char *)0x0;
    uStack_38 = 0;
                    /* try { // try from 0114ab0c to 0114ab13 has its CatchHandler @ 0114ac04 */
    local_c8 = FUN_01108114(2);
    pcStack_c0 = "/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp";
    local_b0 = (undefined1 *)((long)&uStack_a8 + 4);
    local_d0 = 2;
    local_b8 = 0x33000000047;
    uStack_a8 = 0;
                    /* try { // try from 0114ab34 to 0114ab47 has its CatchHandler @ 0114abf0 */
    FUN_00d236cc(&local_40,0,0,&local_d0);
    FUN_0121c4d4(&local_b0);
                    /* try { // try from 0114ab54 to 0114ab5f has its CatchHandler @ 0114abec */
    FUN_0114d22c(param_1,&local_40);
    if ((int)uStack_38 != 0) {
      iVar1 = (int)uStack_38 + -1;
      uStack_38 = CONCAT44(uStack_38._4_4_,iVar1);
      FUN_0121c4d4(local_40 + (long)iVar1 * 0x30 + 0x20);
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar4 = (long)(int)uStack_38;
        uStack_38._4_4_ = (int)(uStack_38 >> 0x20);
        uStack_38 = CONCAT44(uStack_38._4_4_,(int)(lVar4 + -1));
        FUN_0121c4d4(local_40 + (lVar4 + -1) * 0x30 + 0x20);
      }
    }
    if (uStack_38._4_4_ != 0) {
      memset(local_40,0,(long)uStack_38._4_4_ * 0x30);
    }
    if (local_40 != (char *)0x0) {
      operator_delete__(local_40);
    }
  }
  return;
}

