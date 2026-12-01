// rea decompile_all
// name: FUN_00d8cd68
// address: 0xd8cd68
// body: available
// range: 0xd8cd68-0xd8d0af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d8cd68(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  long lVar7;
  long local_e0 [6];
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
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uVar3 = FUN_0108f990(0);
  FUN_01092b54(local_e0,"/builds/master/acrobits/siplib/src/Rtp_NetworkDtls.cpp",0x22200000036,
               param_1 + 1,0,uVar3);
  if (local_e0[0] != 0) {
    uVar4 = *(uint *)(param_1 + 8);
    if (uVar4 < 5) {
      local_70 = (&PTR_s_Inactive_013e6fc8)[(int)uVar4];
      uVar5 = *(undefined4 *)(&DAT_002d8c0c + (long)(int)uVar4 * 4);
    }
    else {
      uVar5 = 3;
      local_70 = &DAT_002873af;
    }
    uStack_68 = CONCAT44(uStack_68._4_4_,uVar5);
    uStack_58 = 3;
    local_50 = "State";
    uStack_48 = 5;
    local_60 = &DAT_0029b1fb;
                    /* try { // try from 00d8ce24 to 00d8cf4f has its CatchHandler @ 00d8d0bc */
    FUN_008bcf9c(local_e0,&local_50,&local_60,&local_70);
    lVar7 = local_e0[0];
    local_b0 = &DAT_0029b1fb;
    local_50 = (char *)0x0;
    uStack_48 = 0;
    uStack_a8 = 3;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_44,uStack_48);
    lVar7 = lVar7 + 0x40;
    local_80 = local_50;
    FUN_0117db64(lVar7,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x36;
    local_90 = "Rtp::Private::NetworkDtls::dtlsClientTransportOutgoing";
    local_a0 = local_60;
    FUN_0117d7a0(lVar7,&local_90,&local_a0);
    FUN_0117dc58(lVar7,&local_b0);
    local_b0 = &DAT_0029b1fb;
    local_50 = (char *)0x0;
    uStack_48 = 0;
    uStack_a8 = 3;
    uStack_68._0_4_ = 3;
    uStack_68._4_4_ = uStack_a4;
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_44,uStack_48);
    lVar7 = local_e0[0] + 0x40;
    local_80 = local_50;
    FUN_0117db64(lVar7,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x16;
    local_90 = "\nSending DTLS packets.";
    local_a0 = local_60;
    FUN_0117d7a0(lVar7,&local_90,&local_a0);
    FUN_0117dc58(lVar7,&local_b0);
    local_70 = &DAT_0027bfa3;
    if (param_1 + 0xe != param_2) {
      local_70 = &DAT_002abbe1;
    }
    uVar5 = 3;
    if (param_1 + 0xe != param_2) {
      uVar5 = 4;
    }
    local_60 = &DAT_0029b1fb;
    uStack_68 = CONCAT44(uStack_68._4_4_,uVar5);
    uStack_58 = 3;
    uStack_48 = 7;
    local_50 = "Channel";
                    /* try { // try from 00d8cf98 to 00d8cfab has its CatchHandler @ 00d8d0b4 */
    uVar3 = FUN_008e22fc(local_e0,&local_50,&local_60,&local_70);
                    /* try { // try from 00d8cfb4 to 00d8cfef has its CatchHandler @ 00d8d0b8 */
    FUN_01193f9c(&local_80,(long)param_2 + 0xb4);
    local_60 = &DAT_0029b1fb;
    uStack_48 = 0xc;
    local_50 = "Client State";
    uStack_58 = 3;
    uVar3 = FUN_008bcf9c(uVar3,&local_50,&local_60,&local_80);
    local_60 = &DAT_0029b1fb;
    uStack_58 = 3;
    uStack_48 = 0x15;
    local_50 = "Outgoing Packet Count";
    local_90 = (char *)CONCAT44(local_90._4_4_,*(int *)((long)param_2 + 100) - (int)param_2[0xc]);
                    /* try { // try from 00d8d018 to 00d8d027 has its CatchHandler @ 00d8d0b0 */
    FUN_008e24ac(uVar3,&local_50,&local_60,&local_90);
  }
  FUN_0109275c(local_e0);
  uVar4 = *(uint *)(param_2 + 0xc);
  if (*(uint *)((long)param_2 + 100) != uVar4) {
    do {
      if (param_1 + 0x30 == param_2) {
        uVar6 = *(uint *)(param_2 + 0xb);
        lVar7 = param_2[10];
        uVar3 = *(undefined8 *)(*param_1 + 0x48);
      }
      else {
        uVar6 = *(uint *)(param_2 + 0xb);
        lVar7 = param_2[10];
        uVar3 = *(undefined8 *)(*param_1 + 0x38);
      }
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = uVar4 / uVar6;
      }
      puVar1 = (undefined8 *)(lVar7 + (long)(int)(uVar4 - uVar2 * uVar6) * 0x10);
      FUN_00db4060(uVar3,*puVar1,*(undefined4 *)(puVar1 + 1));
      uVar4 = (int)param_2[0xc] + 1;
      *(uint *)(param_2 + 0xc) = uVar4;
    } while (*(uint *)((long)param_2 + 100) != uVar4);
  }
  return;
}

