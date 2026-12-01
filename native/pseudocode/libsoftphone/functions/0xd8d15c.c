// rea decompile_all
// name: FUN_00d8d15c
// address: 0xd8d15c
// body: available
// range: 0xd8d15c-0xd8d5b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d8d15c(long param_1,long param_2)

{
  char *pcVar1;
  uint uVar2;
  bool bVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined1 **ppuVar8;
  undefined4 uVar9;
  long lVar10;
  undefined1 *local_110;
  undefined8 uStack_108;
  undefined1 *local_100;
  undefined8 uStack_f8;
  undefined1 *local_f0;
  undefined8 local_e8;
  char *local_e0;
  undefined8 local_d8;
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
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  ppuVar8 = &local_110;
  lVar10 = *(long *)(param_2 + 0xa0);
  plVar4 = operator_new(0x28);
  *plVar4 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar4 + 1);
  plVar4[3] = param_1;
  plVar4[4] = param_2;
  *plVar4 = (long)&PTR_LAB_013e6ea0;
  plVar4[1] = (long)"/builds/master/acrobits/siplib/src/Rtp_NetworkDtls.cpp";
  plVar4[2] = 0x26b00000036;
  plVar5 = *(long **)(lVar10 + 200);
  *(long **)(lVar10 + 200) = plVar4;
  if ((plVar5 != plVar4) && (plVar5 != (long *)0x0)) {
    (**(code **)(*plVar5 + 8))();
  }
  *(undefined4 *)(param_2 + 0xb0) = *(undefined4 *)(*(long *)(param_2 + 0xa0) + 0xb4);
  uVar6 = FUN_0108f990(0);
  FUN_01092b54(&local_e0,"/builds/master/acrobits/siplib/src/Rtp_NetworkDtls.cpp",0x26f00000036,
               param_1 + 8,0,uVar6);
  if (local_e0 != (char *)0x0) {
    uVar2 = *(uint *)(param_1 + 0x40);
    if (uVar2 < 5) {
      local_70 = (&PTR_s_Inactive_013e6fc8)[(int)uVar2];
      uVar9 = *(undefined4 *)(&DAT_002d8c0c + (long)(int)uVar2 * 4);
    }
    else {
      uVar9 = 3;
      local_70 = &DAT_002873af;
    }
    _uStack_68 = CONCAT44(uStack_64,uVar9);
    uStack_58 = 3;
    local_50 = "State";
    uStack_48 = 5;
    local_60 = &DAT_0029b1fb;
                    /* try { // try from 00d8d290 to 00d8d32f has its CatchHandler @ 00d8d5f4 */
    FUN_008bcf9c(&local_e0,&local_50,&local_60,&local_70);
    local_b0 = &DAT_0029b1fb;
    local_50 = (char *)0x0;
    uStack_48 = 0;
    uStack_a8 = 3;
    uStack_68 = 3;
    uStack_64 = uStack_a4;
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_44,uStack_48);
    pcVar1 = local_e0 + 0x40;
    local_80 = local_50;
    FUN_0117db64(pcVar1,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x31;
    local_90 = "Rtp::Private::NetworkDtls::dtlsServerStateChanged";
    local_a0 = local_60;
    FUN_0117d7a0(pcVar1,&local_90,&local_a0);
    FUN_0117dc58(pcVar1,&local_b0);
    bVar3 = param_1 + 0x70 != param_2;
    local_70 = &DAT_0027bfa3;
    if (bVar3) {
      local_70 = &DAT_002abbe1;
    }
    uVar9 = 3;
    if (bVar3) {
      uVar9 = 4;
    }
    local_60 = &DAT_0029b1fb;
    _uStack_68 = CONCAT44(uStack_64,uVar9);
    uStack_58 = 3;
    uStack_48 = 7;
    local_50 = "Channel";
                    /* try { // try from 00d8d378 to 00d8d38b has its CatchHandler @ 00d8d5ec */
    uVar6 = FUN_008e22fc(&local_e0,&local_50,&local_60,&local_70);
                    /* try { // try from 00d8d394 to 00d8d3cf has its CatchHandler @ 00d8d5f0 */
    FUN_011bf53c(&local_80,param_2 + 0xb0);
    local_60 = &DAT_0029b1fb;
    uStack_48 = 0xc;
    local_50 = "Server State";
    uStack_58 = 3;
    FUN_008bcf9c(uVar6,&local_50,&local_60,&local_80);
  }
  FUN_0109275c(&local_e0);
  switch(*(undefined4 *)(param_2 + 0xb0)) {
  case 2:
    FUN_00d8d608(param_1,param_2);
    break;
  case 3:
    if (*(int *)(param_1 + 0x40) == 1) {
      FUN_00d8a844(param_1,2);
    }
    break;
  case 4:
    uVar6 = FUN_011be7a4(*(undefined8 *)(param_2 + 0xa0));
    uVar7 = FUN_00d8be70(param_1,uVar6);
    if ((uVar7 & 1) != 0) {
      lVar10 = FUN_011be790();
      local_e0 = *(char **)(lVar10 + 0x90);
      local_d8._0_4_ = *(undefined4 *)(lVar10 + 0x98);
      FUN_00d8edfc(param_2 + 0xb8,&local_e0);
      local_e0 = *(char **)(lVar10 + 0xa0);
      local_d8 = CONCAT44(local_d8._4_4_,*(undefined4 *)(lVar10 + 0xa8));
      FUN_0070e558(param_2 + 200,&local_e0);
      FUN_011bdf84(*(undefined8 *)(param_2 + 0xa0));
      return;
    }
    local_e0 = (char *)((long)&local_d8 + 4);
    local_d8 = 0;
                    /* try { // try from 00d8d538 to 00d8d557 has its CatchHandler @ 00d8d5c0 */
    FUN_011be348(*(undefined8 *)(param_2 + 0xa0),0x2a02,
                 "/builds/master/acrobits/siplib/src/Rtp_NetworkDtls.cpp",0x2a100000036,&local_e0);
    FUN_0121c4d4(&local_e0);
    local_f0 = (undefined1 *)((long)&local_e8 + 4);
    local_e0 = "/builds/master/acrobits/siplib/src/Rtp_NetworkDtls.cpp";
    local_e8 = 0;
    local_d8 = 0x2a300000036;
                    /* try { // try from 00d8d580 to 00d8d593 has its CatchHandler @ 00d8d5b4 */
    FUN_00d8a6d0(param_1,2,&local_e0,&local_f0);
    ppuVar8 = &local_f0;
    goto LAB_00d8d598;
  case 5:
    FUN_00d8c320(param_1);
    break;
  case 6:
    if (*(int *)(param_1 + 0x40) == 3) {
      return;
    }
    local_100 = (undefined1 *)((long)&uStack_f8 + 4);
    local_e0 = "/builds/master/acrobits/siplib/src/Rtp_NetworkDtls.cpp";
    uStack_f8 = 0;
    local_d8 = 0x2b200000036;
                    /* try { // try from 00d8d4a8 to 00d8d4bb has its CatchHandler @ 00d8d5cc */
    FUN_00d8a6d0(param_1,4,&local_e0,&local_100);
    ppuVar8 = &local_100;
    goto LAB_00d8d598;
  case 7:
    local_110 = (undefined1 *)((long)&uStack_108 + 4);
    local_e0 = "/builds/master/acrobits/siplib/src/Rtp_NetworkDtls.cpp";
    uStack_108 = 0;
    local_d8 = 0x2b900000036;
                    /* try { // try from 00d8d50c to 00d8d51f has its CatchHandler @ 00d8d5d8 */
    FUN_00d8a6d0(param_1,4,&local_e0,&local_110);
LAB_00d8d598:
    FUN_0121c4d4(ppuVar8);
  }
  return;
}

