// rea decompile_all
// name: FUN_00d8b9ec
// address: 0xd8b9ec
// body: available
// range: 0xd8b9ec-0xd8be03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d8b9ec(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  pthread_mutex_t *ppVar4;
  bool bVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  undefined4 uVar9;
  long *plVar10;
  long lVar11;
  uint uVar12;
  long *local_120;
  pthread_mutex_t *local_118 [6];
  long local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  local_e8 = 0;
  local_e0 = 0;
  local_d8 = 0;
  plVar10 = (long *)(param_2 + 0xd8);
                    /* try { // try from 00d8ba24 to 00d8ba2b has its CatchHandler @ 00d8be40 */
  FUN_0132b0e0(local_118,*plVar10);
  lVar8 = *plVar10;
  uVar1 = *(uint *)(lVar8 + 0x30);
  uVar9 = *(undefined4 *)(lVar8 + 0x34);
  local_e0 = *(undefined8 *)(lVar8 + 0x30);
  uVar12 = *(uint *)(lVar8 + 0x38);
  uVar2 = *(uint *)(lVar8 + 0x3c);
  lVar11 = *(long *)(lVar8 + 0x28);
  *(undefined8 *)(lVar8 + 0x28) = 0;
  *(undefined8 *)(lVar8 + 0x30) = 0;
  *(undefined8 *)(lVar8 + 0x38) = 0;
  local_e8 = lVar11;
  local_d8._0_4_ = uVar12;
  local_d8._4_4_ = uVar2;
                    /* try { // try from 00d8ba54 to 00d8ba57 has its CatchHandler @ 00d8be3c */
  pthread_mutex_unlock(local_118[0]);
  lVar8 = *(long *)(param_2 + 0xa8);
  uVar3 = *(uint *)(lVar8 + 0x6c);
  if (uVar3 == *(uint *)(lVar8 + 0x68)) {
    local_e8 = *(long *)(lVar8 + 0x58);
    *(long *)(lVar8 + 0x58) = lVar11;
    local_e0 = *(undefined8 *)(lVar8 + 0x60);
    *(uint *)(lVar8 + 0x60) = uVar1;
    *(undefined4 *)(lVar8 + 100) = uVar9;
    *(uint *)(lVar8 + 0x68) = uVar12;
    *(uint *)(lVar8 + 0x6c) = uVar2;
    local_d8._0_4_ = uVar3;
    local_d8._4_4_ = uVar3;
  }
  else if (uVar2 != uVar12) {
    do {
      uVar3 = 0;
      if (uVar1 != 0) {
        uVar3 = uVar12 / uVar1;
      }
                    /* try { // try from 00d8baa4 to 00d8baab has its CatchHandler @ 00d8be5c */
      FUN_00d90450(lVar8 + 0x58,lVar11 + (long)(int)(uVar12 - uVar3 * uVar1) * 0x10);
      uVar12 = uVar12 + 1;
      local_d8._0_4_ = uVar12;
    } while (uVar2 != uVar12);
  }
                    /* try { // try from 00d8babc to 00d8baeb has its CatchHandler @ 00d8be48 */
  uVar6 = FUN_0108f990(0);
  FUN_01092b54(local_118,"/builds/master/acrobits/siplib/src/Rtp_NetworkDtls.cpp",0x25500000036,
               param_1 + 8,0,uVar6);
  if (local_118[0] != (pthread_mutex_t *)0x0) {
    uVar12 = *(uint *)(param_1 + 0x40);
    if (uVar12 < 5) {
      local_90 = (&PTR_s_Inactive_013e6fc8)[(int)uVar12];
      uVar9 = *(undefined4 *)(&DAT_002d8c0c + (long)(int)uVar12 * 4);
    }
    else {
      uVar9 = 3;
      local_90 = &DAT_002873af;
    }
    uStack_88 = CONCAT44(uStack_88._4_4_,uVar9);
    uStack_78 = 3;
    local_70 = "State";
    uStack_68 = 5;
    local_80 = &DAT_0029b1fb;
                    /* try { // try from 00d8bb58 to 00d8bc83 has its CatchHandler @ 00d8be4c */
    FUN_008bcf9c(local_118,&local_70,&local_80,&local_90);
    ppVar4 = local_118[0];
    local_d0 = &DAT_0029b1fb;
    local_70 = (char *)0x0;
    uStack_68 = 0;
    uStack_c8 = 3;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_80 = (undefined *)0x0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    uStack_98 = CONCAT44(uStack_64,uStack_68);
    lVar11 = (long)ppVar4 + 0x40;
    local_a0 = local_70;
    FUN_0117db64(lVar11,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_a8 = 0x36;
    local_b0 = "Rtp::Private::NetworkDtls::dtlsClientTransportIncoming";
    local_c0 = local_80;
    FUN_0117d7a0(lVar11,&local_b0,&local_c0);
    FUN_0117dc58(lVar11,&local_d0);
    local_d0 = &DAT_0029b1fb;
    local_70 = (char *)0x0;
    uStack_68 = 0;
    uStack_c8 = 3;
    uStack_88._0_4_ = 3;
    uStack_88._4_4_ = uStack_c4;
    local_80 = (undefined *)0x0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    uStack_98 = CONCAT44(uStack_64,uStack_68);
    lVar11 = (long)local_118[0] + 0x40;
    local_a0 = local_70;
    FUN_0117db64(lVar11,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_a8 = 0x17;
    local_b0 = "\nReceived DTLS packets.";
    local_c0 = local_80;
    FUN_0117d7a0(lVar11,&local_b0,&local_c0);
    FUN_0117dc58(lVar11,&local_d0);
    bVar5 = param_1 + 0x70 != param_2;
    local_90 = &DAT_0027bfa3;
    if (bVar5) {
      local_90 = &DAT_002abbe1;
    }
    uVar9 = 3;
    if (bVar5) {
      uVar9 = 4;
    }
    local_80 = &DAT_0029b1fb;
    uStack_88 = CONCAT44(uStack_88._4_4_,uVar9);
    uStack_78 = 3;
    uStack_68 = 7;
    local_70 = "Channel";
                    /* try { // try from 00d8bccc to 00d8bcdf has its CatchHandler @ 00d8be08 */
    uVar6 = FUN_008e22fc(local_118,&local_70,&local_80,&local_90);
                    /* try { // try from 00d8bce8 to 00d8bd23 has its CatchHandler @ 00d8be44 */
    FUN_01193f9c(&local_a0,param_2 + 0xb4);
    local_80 = &DAT_0029b1fb;
    uStack_68 = 0xc;
    local_70 = "Client State";
    uStack_78 = 3;
    uVar6 = FUN_008bcf9c(uVar6,&local_70,&local_80,&local_a0);
    local_80 = &DAT_0029b1fb;
    uStack_78 = 3;
    uStack_68 = 0x15;
    local_70 = "Incoming Packet Count";
    local_b0 = (char *)CONCAT44(local_b0._4_4_,*(int *)(lVar8 + 0x6c) - *(int *)(lVar8 + 0x68));
                    /* try { // try from 00d8bd4c to 00d8bd5b has its CatchHandler @ 00d8be04 */
    FUN_008e24ac(uVar6,&local_70,&local_80,&local_b0);
  }
  FUN_0109275c(local_118);
                    /* try { // try from 00d8bd64 to 00d8bd6b has its CatchHandler @ 00d8be38 */
  plVar7 = operator_new(0x28);
  *plVar7 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar7 + 1);
  plVar7[3] = param_1;
  plVar7[4] = param_2;
  *plVar7 = (long)&PTR_LAB_013e6e78;
  plVar7[1] = (long)"/builds/master/acrobits/siplib/src/Rtp_NetworkDtls.cpp";
  plVar7[2] = 0x25f00000036;
  local_120 = plVar7;
                    /* try { // try from 00d8bda4 to 00d8bdaf has its CatchHandler @ 00d8be10 */
  FUN_00d8d0d0(plVar10,&local_120);
  if (local_120 != (long *)0x0) {
    (**(code **)(*local_120 + 8))();
  }
  local_120 = (long *)0xffffffffffffffff;
                    /* try { // try from 00d8bdd8 to 00d8bddb has its CatchHandler @ 00d8be0c */
  (**(code **)**(undefined8 **)(lVar8 + 0x98))();
  FUN_008ee6b4(&local_e8);
  return;
}

