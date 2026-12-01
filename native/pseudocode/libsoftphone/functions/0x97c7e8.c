// rea decompile_all
// name: FUN_0097c7e8
// address: 0x97c7e8
// body: available
// range: 0x97c7e8-0x97ca73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0097c7e8(long param_1,undefined8 *param_2,char **param_3,undefined8 *param_4)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  char *pcVar7;
  byte *pbVar8;
  byte *pbVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  byte *local_80;
  uint local_78;
  byte local_74 [4];
  byte *local_70;
  undefined4 local_68;
  char *local_60 [2];
  char *local_50;
  undefined8 local_48;
  
  local_50 = (char *)((long)&local_48 + 4);
  local_48 = 0;
                    /* try { // try from 0097c820 to 0097c82f has its CatchHandler @ 0097caa4 */
  FUN_00e9548c(local_60,param_3,&local_50);
  FUN_0121c4d4(&local_50);
  local_48._0_4_ = 5;
  local_50 = "xmpp:";
                    /* try { // try from 0097c84c to 0097c857 has its CatchHandler @ 0097ca9c */
  FUN_0121c414(auStack_90,&local_50);
  local_50 = "";
  if (local_60[0] != (char *)0x0) {
    local_50 = local_60[0];
  }
                    /* try { // try from 0097c878 to 0097c883 has its CatchHandler @ 0097ca8c */
  FUN_0121d03c(auStack_90,&local_50);
  local_80 = local_74;
  local_78 = 0;
  local_74[0] = 0;
  FUN_0121c688(&local_80,auStack_90);
  local_70 = (byte *)&DAT_002bc31a;
  if (local_80 != (byte *)0x0) {
    local_70 = local_80;
  }
  local_68 = local_78;
                    /* try { // try from 0097c8bc to 0097c8c7 has its CatchHandler @ 0097ca7c */
  FUN_006e83b0(param_1,&local_70);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(auStack_90);
  local_50 = (char *)*param_4;
  local_48._0_4_ = *(undefined4 *)(param_4 + 1);
                    /* try { // try from 0097c8f0 to 0097c8f7 has its CatchHandler @ 0097ca74 */
  FUN_0121cc9c(param_1 + 0x50,&local_50);
  local_80 = local_74;
  uStack_98 = param_2[1];
  local_a0 = *param_2;
  local_78 = 0;
  local_74[0] = 0;
                    /* try { // try from 0097c920 to 0097c927 has its CatchHandler @ 0097cab4 */
  lVar6 = FUN_009cd33c(*(undefined8 *)(DAT_014693a0 + 0x128),&local_a0);
  if (lVar6 != 0) {
    local_50 = "host";
    local_48 = CONCAT44(local_48._4_4_,4);
                    /* try { // try from 0097c944 to 0097c98b has its CatchHandler @ 0097cab0 */
    uVar5 = FUN_0122bc3c((long *)(lVar6 + 0x10),&local_50,0xffffffff);
    if (((int)uVar5 < 0) ||
       (lVar6 = *(long *)(*(long *)(lVar6 + 0x10) + (ulong)uVar5 * 8), lVar6 == 0)) {
      lVar6 = FUN_0122c33c();
    }
    pcVar7 = *(char **)(lVar6 + 8);
    local_50 = "";
    if (pcVar7 != (char *)0x0) {
      local_50 = pcVar7;
    }
    local_48._0_4_ = *(undefined4 *)(pcVar7 + -4);
    FUN_0121cc9c(&local_80,&local_50);
  }
  uVar5 = *(uint *)(param_3 + 3);
  pbVar8 = (byte *)&DAT_002bc31a;
  if (local_80 != (byte *)0x0) {
    pbVar8 = local_80;
  }
  pbVar9 = (byte *)&DAT_002bc31a;
  if ((byte *)param_3[2] != (byte *)0x0) {
    pbVar9 = (byte *)param_3[2];
  }
  uVar11 = uVar5;
  if ((int)local_78 <= (int)uVar5) {
    uVar11 = local_78;
  }
  uVar10 = (ulong)uVar11;
  if (uVar11 != 0) {
    do {
      uVar10 = uVar10 - 1;
      bVar2 = *pbVar8;
      bVar3 = *pbVar9;
      uVar11 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar11 = (uint)bVar2;
      }
      uVar12 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar12 = (uint)bVar3;
      }
      pcVar7 = &DAT_002cdcd4;
      if (uVar12 <= uVar11) {
        pcVar7 = "\x01";
      }
      pcVar1 = "";
      if (uVar11 != uVar12) {
        pcVar1 = pcVar7;
      }
      cVar4 = *pcVar1;
    } while ((cVar4 == '\0') && (pbVar8 = pbVar8 + 1, pbVar9 = pbVar9 + 1, uVar10 != 0));
    if (cVar4 != '\0') goto LAB_0097ca30;
  }
  pcVar7 = &DAT_002cdcd4;
  if ((int)uVar5 <= (int)local_78) {
    pcVar7 = "\x01";
  }
  pcVar1 = "";
  if (local_78 != uVar5) {
    pcVar1 = pcVar7;
  }
  cVar4 = *pcVar1;
LAB_0097ca30:
  if (cVar4 != '\0') {
    param_3 = local_60;
  }
                    /* try { // try from 0097ca40 to 0097ca4b has its CatchHandler @ 0097cab4 */
  FUN_0121cbc8(param_1 + 0x10,param_3,0,0x7fffffff);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(local_60);
  return;
}

