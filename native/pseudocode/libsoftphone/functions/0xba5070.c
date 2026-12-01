// rea decompile_all
// name: FUN_00ba5070
// address: 0xba5070
// body: available
// range: 0xba5070-0xba5243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ba5070(long param_1)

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
  undefined1 auStack_90 [16];
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  long local_60 [6];
  byte *local_30;
  undefined8 local_28;
  
  local_30 = (byte *)((long)&local_28 + 4);
  local_28 = 0;
                    /* try { // try from 00ba5090 to 00ba50bb has its CatchHandler @ 00ba5270 */
  uVar5 = FUN_0108f990(0);
  FUN_01092bb8(local_60,"/builds/master/acrobits/libsoftphone/shared/SoftphoneContext.cpp",
               0x1fb00000040,&local_30,0,uVar5);
  FUN_0121c4d4(&local_30);
  if (local_60[0] == 0) goto LAB_00ba522c;
                    /* try { // try from 00ba50e0 to 00ba50e7 has its CatchHandler @ 00ba524c */
  (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 0x11c0) + 0x18))
            (&local_30,*(long *)(param_1 + 0x130) + 0x11c0);
  uVar6 = (uint)local_28;
  if (1 < (int)(uint)local_28) {
    uVar6 = 2;
  }
  uVar7 = (ulong)uVar6;
  if (uVar6 == 0) {
LAB_00ba5174:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)(uint)local_28) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if ((uint)local_28 != 2) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 != '\0') goto LAB_00ba5188;
LAB_00ba519c:
    local_68 = 8;
    local_70 = "Acrobits";
  }
  else {
    pbVar8 = local_30;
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
    if (*pcVar2 == '\0') goto LAB_00ba5174;
LAB_00ba5188:
    if (((uint)local_28 == 1) && (*local_30 == 0x31)) goto LAB_00ba519c;
    local_68 = 3;
    local_70 = "LBS";
  }
  local_78 = 7;
  local_80 = "RELEASE";
                    /* try { // try from 00ba51d4 to 00ba51db has its CatchHandler @ 00ba5248 */
  FUN_00c6d7b8(auStack_90);
  local_28 = CONCAT44(local_28._4_4_,0x13);
  local_30 = (byte *)0x28e168;
                    /* try { // try from 00ba51f8 to 00ba521b has its CatchHandler @ 00ba5254 */
  FUN_00bbb5ec(local_60[0] + 0x40,&local_30,&local_70,&local_80,auStack_90);
  FUN_0117dc58(local_60[0] + 0x40,&local_30);
  FUN_0121c4d4(auStack_90);
                    /* try { // try from 00ba5224 to 00ba522b has its CatchHandler @ 00ba5244 */
  FUN_00ba71f8(local_60);
LAB_00ba522c:
  FUN_0109275c(local_60);
  return;
}

