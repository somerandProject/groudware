// rea decompile_all
// name: FUN_01322ba8
// address: 0x1322ba8
// body: available
// range: 0x1322ba8-0x1322e6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01322ba8(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  ulong local_170;
  undefined8 uStack_168;
  socklen_t local_160;
  undefined4 uStack_15c;
  sockaddr asStack_130 [8];
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  ulong uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined8 uStack_48;
  
  FUN_01237c88(asStack_130);
  local_160 = 0x80;
  iVar3 = getsockname(*(int *)*param_2,asStack_130,&local_160);
  puVar4 = (uint *)__errno();
  uVar2 = *puVar4;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined1 *)((long)param_1 + 0x3f) = 1;
  *(undefined8 *)((long)param_1 + 0x37) = 0;
  *(undefined8 *)((long)param_1 + 0x2f) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  if (iVar3 == 0) {
    puVar6 = (undefined8 *)((long)param_1 + 7U & 0xfffffffffffffff8);
    *(undefined1 *)((long)param_1 + 0x3f) = 0;
    puVar6[1] = 0;
    *(undefined1 *)((long)puVar6 + 0xc) = 0;
    *puVar6 = (undefined1 *)((long)puVar6 + 0xc);
    *(undefined4 *)(puVar6 + 2) = 0;
    *(undefined2 *)((long)puVar6 + 0x24) = 0;
    puVar6[5] = (long)puVar6 + 0x34;
    puVar6[6] = 0;
    *(undefined8 *)((long)puVar6 + 0x1c) = 0;
    *(undefined8 *)((long)puVar6 + 0x14) = 0;
                    /* try { // try from 01322e44 to 01322e4b has its CatchHandler @ 01322e6c */
    FUN_01237eac(asStack_130);
    uVar7 = 0;
  }
  else {
    local_50 = (char *)((long)&uStack_48 + 4);
    uStack_48 = 0;
                    /* try { // try from 01322c24 to 01322c4f has its CatchHandler @ 01322e7c */
    uVar5 = FUN_0108f990(0);
    FUN_01092b54(&local_160,
                 "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
                 ,0xc8000000054,&local_50,0,uVar5);
    FUN_0121c4d4(&local_50);
    if (CONCAT44(uStack_15c,local_160) != 0) {
                    /* try { // try from 01322c60 to 01322d8b has its CatchHandler @ 01322e8c */
      uStack_168 = FUN_01236a60((ulong)uVar2);
      lVar1 = CONCAT44(uStack_15c,local_160);
      local_50 = (char *)0x0;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      uStack_48 = uStack_48 & 0xffffffff00000000;
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
      local_170 = (ulong)uVar2;
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      lVar1 = lVar1 + 0x40;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(lVar1,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x49;
      local_90 = "ali::network::low_latency::platform::stream_socket::listener::do_endpoint";
      local_a0 = local_60;
      FUN_0117d7a0(lVar1,&local_90,&local_a0);
      FUN_0117dc58(lVar1,&local_b0);
      local_b0 = &DAT_0029b1fb;
      lVar1 = CONCAT44(uStack_15c,local_160);
      local_50 = (char *)0x0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      uStack_a8 = 3;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      lVar1 = lVar1 + 0x40;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(lVar1,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x16;
      local_90 = "\ngetsockname() failed.";
      local_a0 = local_60;
      FUN_0117d7a0(lVar1,&local_90,&local_a0);
      FUN_0117dc58(lVar1,&local_b0);
      local_60 = &DAT_0029b1fb;
      local_50 = "Socket";
      uStack_48._0_4_ = 6;
      local_70 = (undefined *)CONCAT44(local_70._4_4_,*(undefined4 *)*param_2);
      uStack_58 = 3;
                    /* try { // try from 01322db8 to 01322dcb has its CatchHandler @ 01322e78 */
      uVar5 = FUN_008e24ac(&local_160,&local_50,&local_60,&local_70);
      local_60 = &DAT_0029b1fb;
      uStack_58 = 3;
      uStack_48 = CONCAT44(uStack_48._4_4_,10);
      local_50 = "Error Code";
                    /* try { // try from 01322de8 to 01322df7 has its CatchHandler @ 01322e74 */
      FUN_0118d680(uVar5,&local_50,&local_60,&local_170);
    }
    FUN_0109275c(&local_160);
    uVar7 = 1;
  }
  *(undefined4 *)(param_1 + 8) = uVar7;
  return;
}

