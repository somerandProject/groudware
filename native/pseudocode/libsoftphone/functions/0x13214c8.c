// rea decompile_all
// name: FUN_013214c8
// address: 0x13214c8
// body: available
// range: 0x13214c8-0x1321ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_013214c8(undefined8 *param_1,long *param_2)

{
  long lVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  ulong uVar10;
  uint uVar11;
  ulong local_210;
  undefined8 uStack_208;
  socklen_t local_200;
  undefined4 uStack_1fc;
  sockaddr asStack_1d0 [8];
  sockaddr asStack_150 [8];
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  ulong uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char *local_70;
  undefined8 uStack_68;
  
  FUN_01237c88(asStack_150);
  FUN_01237c88(asStack_1d0);
  local_200 = 0x80;
  iVar4 = getsockname(*(int *)*param_2,asStack_150,&local_200);
  puVar6 = (uint *)__errno();
  uVar11 = *puVar6;
  uVar10 = (ulong)uVar11;
  if (*(char *)(*param_2 + 0x43) == '\x01') {
    local_200 = 0x80;
    iVar5 = getpeername(*(int *)*param_2,asStack_1d0,&local_200);
    bVar3 = iVar5 == 0;
    uVar11 = *puVar6;
  }
  else {
    bVar3 = true;
  }
  *(undefined1 *)((long)param_1 + 0x3f) = 1;
  *(undefined1 *)((long)param_1 + 0x7f) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined8 *)((long)param_1 + 0x37) = 0;
  *(undefined8 *)((long)param_1 + 0x2f) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  *(undefined8 *)((long)param_1 + 0x77) = 0;
  *(undefined8 *)((long)param_1 + 0x6f) = 0;
  if ((iVar4 == 0) && (bVar3)) {
    puVar8 = (undefined8 *)((long)param_1 + 7U & 0xfffffffffffffff8);
    *(undefined1 *)((long)param_1 + 0x3f) = 0;
    puVar8[1] = 0;
    *(undefined1 *)((long)puVar8 + 0xc) = 0;
    *puVar8 = (undefined1 *)((long)puVar8 + 0xc);
    *(undefined4 *)(puVar8 + 2) = 0;
    *(undefined2 *)((long)puVar8 + 0x24) = 0;
    puVar8[5] = (long)puVar8 + 0x34;
    puVar8[6] = 0;
    *(undefined8 *)((long)puVar8 + 0x1c) = 0;
    *(undefined8 *)((long)puVar8 + 0x14) = 0;
                    /* try { // try from 013215dc to 01321607 has its CatchHandler @ 01321ad8 */
    FUN_01237eac(asStack_150);
    cVar2 = *(char *)(*param_2 + 0x43);
    if (cVar2 == '\x01') {
      puVar8 = (undefined8 *)((long)param_1 + 0x47U & 0xfffffffffffffff8);
      if ((puVar8 == (undefined8 *)0x0) || (*(char *)((long)param_1 + 0x7f) != '\0')) {
        if (*(char *)((long)param_1 + 0x7f) == '\0') {
          FUN_0121c4d4(puVar8 + 5);
          FUN_0121c4d4(puVar8);
        }
        *(undefined1 *)((long)param_1 + 0x7f) = 0;
        puVar8[1] = 0;
        *(undefined4 *)(puVar8 + 2) = 0;
        *(undefined1 *)((long)puVar8 + 0xc) = 0;
        *puVar8 = (undefined1 *)((long)puVar8 + 0xc);
        *(undefined2 *)((long)puVar8 + 0x24) = 0;
        puVar8[5] = (long)puVar8 + 0x34;
        puVar8[6] = 0;
        *(undefined8 *)((long)puVar8 + 0x1c) = 0;
        *(undefined8 *)((long)puVar8 + 0x14) = 0;
      }
                    /* try { // try from 01321a4c to 01321a57 has its CatchHandler @ 01321ad8 */
      FUN_01237eac(asStack_1d0,puVar8);
    }
    else if (cVar2 == '\0') {
      FUN_013290b8(param_1 + 8,*param_2 + 0xbU & 0xfffffffffffffff8);
    }
    else if (*(char *)((long)param_1 + 0x7f) == '\0') {
      uVar10 = (long)param_1 + 0x47U & 0xfffffffffffffff8;
      FUN_0121c4d4(uVar10 + 0x28);
      FUN_0121c4d4(uVar10);
      uVar9 = 0;
      *(undefined1 *)((long)param_1 + 0x7f) = 1;
      goto LAB_01321a68;
    }
    uVar9 = 0;
  }
  else {
    if (iVar4 != 0) {
      local_70 = (char *)((long)&uStack_68 + 4);
      uStack_68 = 0;
                    /* try { // try from 0132161c to 01321647 has its CatchHandler @ 01321ac8 */
      uVar7 = FUN_0108f990(0);
      FUN_01092b54(&local_200,
                   "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
                   ,0xb2500000054,&local_70,0,uVar7);
      FUN_0121c4d4(&local_70);
      if (CONCAT44(uStack_1fc,local_200) != 0) {
                    /* try { // try from 01321658 to 01321783 has its CatchHandler @ 01321ae4 */
        uStack_208 = FUN_01236a60(uVar10);
        lVar1 = CONCAT44(uStack_1fc,local_200);
        local_70 = (char *)0x0;
        uStack_c8 = 3;
        local_d0 = &DAT_0029b1fb;
        uStack_88 = CONCAT44(uStack_c4,3);
        uStack_68 = uStack_68 & 0xffffffff00000000;
        local_80 = (undefined *)0x0;
        uStack_78 = 0;
        local_90 = &DAT_0029b1fb;
        local_210 = uVar10;
        FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
        lVar1 = lVar1 + 0x40;
        uStack_98 = uStack_68;
        local_a0 = local_70;
        FUN_0117db64(lVar1,&local_a0);
        uStack_b8 = CONCAT44(uStack_74,uStack_78);
        local_a8 = 0x40;
        local_b0 = "ali::network::low_latency::platform::stream_socket::do_endpoints";
        local_c0 = local_80;
        FUN_0117d7a0(lVar1,&local_b0,&local_c0);
        FUN_0117dc58(lVar1,&local_d0);
        local_d0 = &DAT_0029b1fb;
        lVar1 = CONCAT44(uStack_1fc,local_200);
        local_70 = (char *)0x0;
        uStack_68 = uStack_68 & 0xffffffff00000000;
        uStack_c8 = 3;
        uStack_88 = CONCAT44(uStack_c4,3);
        local_80 = (undefined *)0x0;
        uStack_78 = 0;
        local_90 = &DAT_0029b1fb;
        FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
        lVar1 = lVar1 + 0x40;
        uStack_98 = uStack_68;
        local_a0 = local_70;
        FUN_0117db64(lVar1,&local_a0);
        uStack_b8 = CONCAT44(uStack_74,uStack_78);
        local_a8 = 0x16;
        local_b0 = "\ngetsockname() failed.";
        local_c0 = local_80;
        FUN_0117d7a0(lVar1,&local_b0,&local_c0);
        FUN_0117dc58(lVar1,&local_d0);
        local_80 = &DAT_0029b1fb;
        local_70 = "Socket";
        uStack_68._0_4_ = 6;
        local_90 = (undefined *)CONCAT44(local_90._4_4_,*(undefined4 *)*param_2);
        uStack_78 = 3;
                    /* try { // try from 013217b0 to 013217c3 has its CatchHandler @ 01321ac0 */
        uVar7 = FUN_008e24ac(&local_200,&local_70,&local_80,&local_90);
        local_80 = &DAT_0029b1fb;
        uStack_78 = 3;
        uStack_68 = CONCAT44(uStack_68._4_4_,10);
        local_70 = "Error Code";
                    /* try { // try from 013217e0 to 013217ef has its CatchHandler @ 01321abc */
        FUN_0118d680(uVar7,&local_70,&local_80,&local_210);
      }
      FUN_0109275c(&local_200);
    }
    if (bVar3) {
      uVar9 = 1;
    }
    else {
      local_70 = (char *)((long)&uStack_68 + 4);
      uStack_68 = 0;
                    /* try { // try from 01321810 to 0132183b has its CatchHandler @ 01321ac4 */
      uVar7 = FUN_0108f990(0);
      FUN_01092b54(&local_200,
                   "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
                   ,0xb3000000054,&local_70,0,uVar7);
      FUN_0121c4d4(&local_70);
      if (CONCAT44(uStack_1fc,local_200) != 0) {
                    /* try { // try from 01321850 to 0132197b has its CatchHandler @ 01321ae0 */
        uStack_208 = FUN_01236a60((ulong)uVar11);
        lVar1 = CONCAT44(uStack_1fc,local_200);
        local_70 = (char *)0x0;
        uStack_c8 = 3;
        local_d0 = &DAT_0029b1fb;
        uStack_88 = CONCAT44(uStack_c4,3);
        uStack_68 = uStack_68 & 0xffffffff00000000;
        local_80 = (undefined *)0x0;
        uStack_78 = 0;
        local_90 = &DAT_0029b1fb;
        local_210 = (ulong)uVar11;
        FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
        lVar1 = lVar1 + 0x40;
        uStack_98 = uStack_68;
        local_a0 = local_70;
        FUN_0117db64(lVar1,&local_a0);
        uStack_b8 = CONCAT44(uStack_74,uStack_78);
        local_a8 = 0x40;
        local_b0 = "ali::network::low_latency::platform::stream_socket::do_endpoints";
        local_c0 = local_80;
        FUN_0117d7a0(lVar1,&local_b0,&local_c0);
        FUN_0117dc58(lVar1,&local_d0);
        local_d0 = &DAT_0029b1fb;
        lVar1 = CONCAT44(uStack_1fc,local_200);
        local_70 = (char *)0x0;
        uStack_68 = uStack_68 & 0xffffffff00000000;
        uStack_c8 = 3;
        uStack_88 = CONCAT44(uStack_c4,3);
        local_80 = (undefined *)0x0;
        uStack_78 = 0;
        local_90 = &DAT_0029b1fb;
        FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
        lVar1 = lVar1 + 0x40;
        uStack_98 = uStack_68;
        local_a0 = local_70;
        FUN_0117db64(lVar1,&local_a0);
        uStack_b8 = CONCAT44(uStack_74,uStack_78);
        local_a8 = 0x16;
        local_b0 = "\ngetpeername() failed.";
        local_c0 = local_80;
        FUN_0117d7a0(lVar1,&local_b0,&local_c0);
        FUN_0117dc58(lVar1,&local_d0);
        local_80 = &DAT_0029b1fb;
        local_70 = "Socket";
        uStack_68._0_4_ = 6;
        local_90 = (undefined *)CONCAT44(local_90._4_4_,*(undefined4 *)*param_2);
        uStack_78 = 3;
                    /* try { // try from 013219a8 to 013219bb has its CatchHandler @ 01321ab8 */
        uVar7 = FUN_008e24ac(&local_200,&local_70,&local_80,&local_90);
        local_80 = &DAT_0029b1fb;
        uStack_78 = 3;
        uStack_68 = CONCAT44(uStack_68._4_4_,10);
        local_70 = "Error Code";
                    /* try { // try from 013219d8 to 013219e7 has its CatchHandler @ 01321ab4 */
        FUN_0118d680(uVar7,&local_70,&local_80,&local_210);
      }
      FUN_0109275c(&local_200);
      uVar9 = 1;
    }
  }
LAB_01321a68:
  *(undefined4 *)(param_1 + 0x10) = uVar9;
  return;
}

