// rea decompile_all
// name: FUN_00919638
// address: 0x919638
// body: available
// range: 0x919638-0x9199a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00919638(undefined8 param_1,undefined8 param_2,long *param_3,undefined8 param_4,
                 undefined8 *param_5)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined4 *local_140;
  undefined4 local_138;
  char *local_130;
  undefined8 uStack_128;
  byte *local_120;
  undefined8 auStack_118 [3];
  undefined1 auStack_100 [8];
  undefined1 auStack_f8 [16];
  undefined4 *local_e8;
  undefined4 local_e0;
  char local_d6;
  undefined1 auStack_d0 [8];
  int local_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [48];
  undefined4 *local_80;
  int local_78;
  undefined1 auStack_70 [16];
  undefined4 *local_60;
  int local_58;
  long *local_38;
  
  FUN_00962070(&local_38,param_2);
  plVar5 = local_38;
                    /* try { // try from 00919678 to 00919687 has its CatchHandler @ 009199bc */
  FUN_0121c350(&local_60,*(undefined8 *)(*param_3 + 0x80),0,0x7fffffff);
                    /* try { // try from 00919688 to 00919693 has its CatchHandler @ 009199ac */
  FUN_010832b0(&local_120,&local_60);
  FUN_0121c4d4(&local_60);
                    /* try { // try from 009196a8 to 009196c7 has its CatchHandler @ 009199c4 */
  uVar6 = FUN_00baeebc(DAT_014693a0);
  FUN_00b7773c(auStack_100,plVar5,auStack_118,uVar6);
  FUN_0121c4d4(auStack_118);
                    /* try { // try from 009196e8 to 0091980f has its CatchHandler @ 009199d8 */
  (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x1ef0) + 0x18))
            (&local_120,*(long *)(DAT_014693a0 + 0x130) + 0x1ef0);
  uVar8 = (uint)auStack_118[0];
  if (1 < (int)(uint)auStack_118[0]) {
    uVar8 = 2;
  }
  uVar9 = (ulong)uVar8;
  if (uVar8 == 0) {
LAB_0091977c:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)(uint)auStack_118[0]) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if ((uint)auStack_118[0] != 2) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 == '\0') goto LAB_009197f0;
  }
  else {
    pbVar10 = local_120;
    pbVar11 = &DAT_00278081;
    do {
      uVar9 = uVar9 - 1;
      bVar3 = *pbVar10;
      bVar4 = *pbVar11;
      uVar8 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar8 = (uint)bVar3;
      }
      uVar12 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar12 = (uint)bVar4;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar12 <= uVar8) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar8 != uVar12) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') && (pbVar10 = pbVar10 + 1, pbVar11 = pbVar11 + 1, uVar9 != 0));
    if (*pcVar2 == '\0') goto LAB_0091977c;
  }
  if ((((uint)auStack_118[0] != 1) || (*local_120 != 0x31)) && (local_d6 != '\0')) {
    local_60 = (undefined4 *)&DAT_002aa829;
    auStack_118[0] = 0x11;
    local_120 = (byte *)0x2992cc;
    local_58 = 1;
    FUN_006b67d8(*param_3,&local_120,&local_60);
  }
LAB_009197f0:
  if (local_c8 == 0) {
                    /* try { // try from 00919814 to 0091982b has its CatchHandler @ 009199a8 */
    FUN_0121c350(&local_120,&DAT_0145a180,0,0x7fffffff);
    FUN_0121cd54(param_4,&local_120,0,0x7fffffff);
    FUN_0121c4d4(&local_120);
  }
  else {
    FUN_0121cbc8(param_4,auStack_d0,0,0x7fffffff);
  }
  if (local_78 != 0) {
    local_58 = local_78;
    auStack_118[0] = 0xe;
    local_120 = (byte *)0x2a4ebc;
    local_60 = &DAT_002bc31a;
    if (local_80 != (undefined4 *)0x0) {
      local_60 = local_80;
    }
                    /* try { // try from 00919880 to 009198e7 has its CatchHandler @ 009199d8 */
    FUN_006b67d8(*param_3,&local_120,&local_60);
  }
  FUN_00916d24(*param_3,auStack_c0);
  uStack_128 = 0x1f;
  local_130 = "dialActionRewrittenTransportUri";
  local_140 = &DAT_002bc31a;
  if (local_e8 != (undefined4 *)0x0) {
    local_140 = local_e8;
  }
  local_138 = local_e0;
  FUN_006b67d8(*param_3,&local_130,&local_140);
  FUN_0122c3d4(&local_170,auStack_b0);
  uVar16 = param_5[1];
  uVar13 = *param_5;
  uVar6 = param_5[2];
  param_5[1] = uStack_168;
  *param_5 = local_170;
  uVar14 = param_5[3];
  param_5[2] = local_160;
  param_5[3] = local_158;
  uVar7 = param_5[4];
  uVar15 = param_5[5];
  param_5[4] = local_150;
  param_5[5] = local_148;
  local_170 = uVar13;
  uStack_168 = uVar16;
  local_160 = uVar6;
  local_158 = uVar14;
  local_150 = uVar7;
  local_148 = uVar15;
  FUN_0122c6f4(&local_170);
  FUN_0121c4d4(auStack_70);
  FUN_0121c4d4(&local_80);
  FUN_0122c6f4(auStack_b0);
  FUN_006772d4(auStack_c0);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(&local_e8);
  FUN_0121c4d4(auStack_f8);
  if (local_38 != (long *)0x0) {
    (**(code **)(*local_38 + 8))();
  }
  return;
}

