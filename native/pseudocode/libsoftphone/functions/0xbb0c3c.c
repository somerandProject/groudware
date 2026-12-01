// rea decompile_all
// name: FUN_00bb0c3c
// address: 0xbb0c3c
// body: available
// range: 0xbb0c3c-0xbb0e1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb0c3c(long param_1)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  undefined8 uVar5;
  uint uVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  byte *local_c0;
  uint local_b8;
  undefined *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined4 local_68;
  long local_60;
  ulong uStack_58;
  undefined *local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  long local_30;
  undefined8 uStack_28;
  
  local_30 = (long)&uStack_28 + 4;
  uStack_28 = 0;
                    /* try { // try from 00bb0c5c to 00bb0c87 has its CatchHandler @ 00bb0e1c */
  uVar5 = FUN_0108f990(0);
  FUN_01092b54(&local_c0,"/builds/master/acrobits/libsoftphone/shared/SoftphoneContext.cpp",
               0x85b00000040,&local_30,0,uVar5);
  FUN_0121c4d4(&local_30);
  pbVar8 = local_c0;
  if (local_c0 != (byte *)0x0) {
    local_30 = 0;
    uStack_28 = uStack_28 & 0xffffffff00000000;
    uStack_88 = 3;
    local_90 = &DAT_0029b1fb;
    uStack_48 = CONCAT44(uStack_84,3);
    local_40 = 0;
    uStack_38 = 0;
    local_50 = &DAT_0029b1fb;
                    /* try { // try from 00bb0cc4 to 00bb0d27 has its CatchHandler @ 00bb0e30 */
    FUN_0117da1c(&local_30,&local_40,&local_90,&local_50);
    pbVar8 = pbVar8 + 0x40;
    uStack_58 = uStack_28;
    local_60 = local_30;
    FUN_0117db64(pbVar8,&local_60);
    uStack_78 = CONCAT44(uStack_34,uStack_38);
    local_68 = 0x2e;
    local_70 = "Softphone::Context::onNetworkParametersChanged";
    local_80 = local_40;
    FUN_0117d7a0(pbVar8,&local_70,&local_80);
    FUN_0117dc58(pbVar8,&local_90);
  }
  FUN_0109275c(&local_c0);
  (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 0x1440) + 0x18))
            (&local_c0,*(long *)(param_1 + 0x130) + 0x1440);
  uVar6 = local_b8;
  if (1 < (int)local_b8) {
    uVar6 = 2;
  }
  uVar7 = (ulong)uVar6;
  if (uVar6 == 0) {
LAB_00bb0dd8:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)local_b8) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (local_b8 != 2) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 == '\0') goto LAB_00bb0e00;
  }
  else {
    pbVar8 = local_c0;
    pbVar9 = &DAT_00278081;
    do {
      uVar7 = uVar7 - 1;
      bVar3 = *pbVar8;
      bVar4 = *pbVar9;
      uVar6 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar6 = (uint)bVar3;
      }
      uVar10 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar10 = (uint)bVar4;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar10 <= uVar6) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar6 != uVar10) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') && (pbVar8 = pbVar8 + 1, pbVar9 = pbVar9 + 1, uVar7 != 0));
    if (*pcVar2 == '\0') goto LAB_00bb0dd8;
  }
  if (local_b8 != 1) {
    return;
  }
  if (*local_c0 != 0x31) {
    return;
  }
LAB_00bb0e00:
  FUN_010bd814(*(long *)(param_1 + 0x118) + 0x278);
  return;
}

