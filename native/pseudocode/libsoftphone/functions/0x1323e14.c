// rea decompile_all
// name: FUN_01323e14
// address: 0x1323e14
// body: available
// range: 0x1323e14-0x1324423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01323e14(undefined8 *param_1,long *param_2)

{
  long lVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined4 uVar10;
  ulong uVar11;
  uint uVar12;
  ulong local_220;
  undefined8 uStack_218;
  socklen_t local_210;
  undefined4 uStack_20c;
  sockaddr asStack_1e0 [8];
  sockaddr asStack_160 [8];
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  ulong uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined *local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  char *local_78;
  undefined8 uStack_70;
  
  FUN_01237c88(asStack_160);
  FUN_01237c88(asStack_1e0);
  local_210 = 0x80;
  iVar5 = getsockname(*(int *)*param_2,asStack_160,&local_210);
  bVar3 = iVar5 == 0;
  puVar7 = (uint *)__errno();
  uVar12 = *puVar7;
  uVar11 = (ulong)uVar12;
  if (*(char *)(*param_2 + 0x43) == '\x01') {
    local_210 = 0x80;
    iVar6 = getpeername(*(int *)*param_2,asStack_1e0,&local_210);
    uVar12 = *puVar7;
    bVar4 = iVar6 == 0;
    bVar3 = iVar5 == 0;
    if (!bVar4 && iVar5 == 0) {
      bVar3 = uVar12 == 0x6b;
    }
  }
  else {
    bVar4 = true;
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
  if (bVar3) {
    puVar9 = (undefined8 *)((long)param_1 + 7U & 0xfffffffffffffff8);
    *(undefined1 *)((long)param_1 + 0x3f) = 0;
    puVar9[1] = 0;
    *(undefined1 *)((long)puVar9 + 0xc) = 0;
    *puVar9 = (undefined1 *)((long)puVar9 + 0xc);
    *(undefined4 *)(puVar9 + 2) = 0;
    *(undefined2 *)((long)puVar9 + 0x24) = 0;
    puVar9[5] = (long)puVar9 + 0x34;
    puVar9[6] = 0;
    *(undefined8 *)((long)puVar9 + 0x1c) = 0;
    *(undefined8 *)((long)puVar9 + 0x14) = 0;
                    /* try { // try from 01323f4c to 01323f77 has its CatchHandler @ 01324448 */
    FUN_01237eac(asStack_160);
    cVar2 = *(char *)(*param_2 + 0x43);
    if (cVar2 == '\x01') {
      puVar9 = (undefined8 *)((long)param_1 + 0x47U & 0xfffffffffffffff8);
      if ((puVar9 == (undefined8 *)0x0) || (*(char *)((long)param_1 + 0x7f) != '\0')) {
        if (*(char *)((long)param_1 + 0x7f) == '\0') {
          FUN_0121c4d4(puVar9 + 5);
          FUN_0121c4d4(puVar9);
        }
        *(undefined1 *)((long)param_1 + 0x7f) = 0;
        puVar9[1] = 0;
        *(undefined4 *)(puVar9 + 2) = 0;
        *(undefined1 *)((long)puVar9 + 0xc) = 0;
        *puVar9 = (undefined1 *)((long)puVar9 + 0xc);
        *(undefined2 *)((long)puVar9 + 0x24) = 0;
        puVar9[5] = (long)puVar9 + 0x34;
        puVar9[6] = 0;
        *(undefined8 *)((long)puVar9 + 0x1c) = 0;
        *(undefined8 *)((long)puVar9 + 0x14) = 0;
      }
                    /* try { // try from 013243bc to 013243c7 has its CatchHandler @ 01324448 */
      FUN_01237eac(asStack_1e0,puVar9);
    }
    else if (cVar2 == '\0') {
      FUN_013290b8(param_1 + 8,*param_2 + 0xbU & 0xfffffffffffffff8);
    }
    else if (*(char *)((long)param_1 + 0x7f) == '\0') {
      uVar11 = (long)param_1 + 0x47U & 0xfffffffffffffff8;
      FUN_0121c4d4(uVar11 + 0x28);
      FUN_0121c4d4(uVar11);
      uVar10 = 0;
      *(undefined1 *)((long)param_1 + 0x7f) = 1;
      goto LAB_013243d8;
    }
    uVar10 = 0;
  }
  else {
    if (iVar5 != 0) {
      local_78 = (char *)((long)&uStack_70 + 4);
      uStack_70 = 0;
                    /* try { // try from 01323f8c to 01323fb7 has its CatchHandler @ 01324438 */
      uVar8 = FUN_0108f990(0);
      FUN_01092b54(&local_210,
                   "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
                   ,0xe0100000054,&local_78,0,uVar8);
      FUN_0121c4d4(&local_78);
      if (CONCAT44(uStack_20c,local_210) != 0) {
                    /* try { // try from 01323fc8 to 013240f3 has its CatchHandler @ 01324454 */
        uStack_218 = FUN_01236a60(uVar11);
        lVar1 = CONCAT44(uStack_20c,local_210);
        local_78 = (char *)0x0;
        uStack_d8 = 3;
        local_e0 = &DAT_0029b1fb;
        uStack_98 = CONCAT44(uStack_d4,3);
        uStack_70 = uStack_70 & 0xffffffff00000000;
        local_88 = (undefined *)0x0;
        uStack_80 = 0;
        local_a0 = &DAT_0029b1fb;
        local_220 = uVar11;
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        lVar1 = lVar1 + 0x40;
        uStack_a8 = uStack_70;
        local_b0 = local_78;
        FUN_0117db64(lVar1,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_b8 = 0x42;
        local_c0 = "ali::network::low_latency::platform::datagram_socket::do_endpoints";
        local_d0 = local_88;
        FUN_0117d7a0(lVar1,&local_c0,&local_d0);
        FUN_0117dc58(lVar1,&local_e0);
        local_e0 = &DAT_0029b1fb;
        lVar1 = CONCAT44(uStack_20c,local_210);
        local_78 = (char *)0x0;
        uStack_70 = uStack_70 & 0xffffffff00000000;
        uStack_d8 = 3;
        uStack_98 = CONCAT44(uStack_d4,3);
        local_88 = (undefined *)0x0;
        uStack_80 = 0;
        local_a0 = &DAT_0029b1fb;
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        lVar1 = lVar1 + 0x40;
        uStack_a8 = uStack_70;
        local_b0 = local_78;
        FUN_0117db64(lVar1,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_b8 = 0x16;
        local_c0 = "\ngetsockname() failed.";
        local_d0 = local_88;
        FUN_0117d7a0(lVar1,&local_c0,&local_d0);
        FUN_0117dc58(lVar1,&local_e0);
        local_88 = &DAT_0029b1fb;
        local_78 = "Socket";
        uStack_70._0_4_ = 6;
        local_a0 = (undefined *)CONCAT44(local_a0._4_4_,*(undefined4 *)*param_2);
        uStack_80 = 3;
                    /* try { // try from 01324120 to 01324133 has its CatchHandler @ 01324430 */
        uVar8 = FUN_008e24ac(&local_210,&local_78,&local_88,&local_a0);
        local_88 = &DAT_0029b1fb;
        uStack_80 = 3;
        uStack_70 = CONCAT44(uStack_70._4_4_,10);
        local_78 = "Error Code";
                    /* try { // try from 01324150 to 0132415f has its CatchHandler @ 0132442c */
        FUN_0118d680(uVar8,&local_78,&local_88,&local_220);
      }
      FUN_0109275c(&local_210);
    }
    if (bVar4) {
      uVar10 = 1;
    }
    else {
      local_78 = (char *)((long)&uStack_70 + 4);
      uStack_70 = 0;
                    /* try { // try from 01324180 to 013241ab has its CatchHandler @ 01324434 */
      uVar8 = FUN_0108f990(0);
      FUN_01092b54(&local_210,
                   "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
                   ,0xe0c00000054,&local_78,0,uVar8);
      FUN_0121c4d4(&local_78);
      if (CONCAT44(uStack_20c,local_210) != 0) {
                    /* try { // try from 013241c0 to 013242eb has its CatchHandler @ 01324450 */
        uStack_218 = FUN_01236a60((ulong)uVar12);
        lVar1 = CONCAT44(uStack_20c,local_210);
        local_78 = (char *)0x0;
        uStack_d8 = 3;
        local_e0 = &DAT_0029b1fb;
        uStack_98 = CONCAT44(uStack_d4,3);
        uStack_70 = uStack_70 & 0xffffffff00000000;
        local_88 = (undefined *)0x0;
        uStack_80 = 0;
        local_a0 = &DAT_0029b1fb;
        local_220 = (ulong)uVar12;
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        lVar1 = lVar1 + 0x40;
        uStack_a8 = uStack_70;
        local_b0 = local_78;
        FUN_0117db64(lVar1,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_b8 = 0x42;
        local_c0 = "ali::network::low_latency::platform::datagram_socket::do_endpoints";
        local_d0 = local_88;
        FUN_0117d7a0(lVar1,&local_c0,&local_d0);
        FUN_0117dc58(lVar1,&local_e0);
        local_e0 = &DAT_0029b1fb;
        lVar1 = CONCAT44(uStack_20c,local_210);
        local_78 = (char *)0x0;
        uStack_70 = uStack_70 & 0xffffffff00000000;
        uStack_d8 = 3;
        uStack_98 = CONCAT44(uStack_d4,3);
        local_88 = (undefined *)0x0;
        uStack_80 = 0;
        local_a0 = &DAT_0029b1fb;
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        lVar1 = lVar1 + 0x40;
        uStack_a8 = uStack_70;
        local_b0 = local_78;
        FUN_0117db64(lVar1,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_b8 = 0x16;
        local_c0 = "\ngetpeername() failed.";
        local_d0 = local_88;
        FUN_0117d7a0(lVar1,&local_c0,&local_d0);
        FUN_0117dc58(lVar1,&local_e0);
        local_88 = &DAT_0029b1fb;
        local_78 = "Socket";
        uStack_70._0_4_ = 6;
        local_a0 = (undefined *)CONCAT44(local_a0._4_4_,*(undefined4 *)*param_2);
        uStack_80 = 3;
                    /* try { // try from 01324318 to 0132432b has its CatchHandler @ 01324428 */
        uVar8 = FUN_008e24ac(&local_210,&local_78,&local_88,&local_a0);
        local_88 = &DAT_0029b1fb;
        uStack_80 = 3;
        uStack_70 = CONCAT44(uStack_70._4_4_,10);
        local_78 = "Error Code";
                    /* try { // try from 01324348 to 01324357 has its CatchHandler @ 01324424 */
        FUN_0118d680(uVar8,&local_78,&local_88,&local_220);
      }
      FUN_0109275c(&local_210);
      uVar10 = 1;
    }
  }
LAB_013243d8:
  *(undefined4 *)(param_1 + 0x10) = uVar10;
  return;
}

