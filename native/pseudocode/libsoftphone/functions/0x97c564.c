// rea decompile_all
// name: FUN_0097c564
// address: 0x97c564
// body: available
// range: 0x97c564-0x97c787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0097c564(long param_1,undefined8 param_2,long param_3,undefined8 *param_4)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  byte *pbVar8;
  ulong uVar9;
  byte *pbVar10;
  uint uVar11;
  undefined1 auStack_f0 [16];
  undefined *local_e0;
  undefined4 local_d8 [4];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [24];
  undefined4 *local_60;
  undefined4 local_58;
  undefined1 auStack_50 [16];
  undefined4 *local_40;
  undefined8 local_38;
  
  local_40 = (undefined4 *)((long)&local_38 + 4);
  local_38 = 0;
  local_d8[0] = 3;
  local_e0 = &DAT_002b9d9f;
                    /* try { // try from 0097c5a8 to 0097c5b3 has its CatchHandler @ 0097c7c4 */
  FUN_0121c414(auStack_50,&local_e0);
                    /* try { // try from 0097c5b4 to 0097c5c3 has its CatchHandler @ 0097c7b4 */
  FUN_00e35dcc(param_3,&local_40,auStack_50);
  FUN_0121c4d4(auStack_50);
  local_60 = &DAT_002bc31a;
  if (local_40 != (undefined4 *)0x0) {
    local_60 = local_40;
  }
  local_58 = (undefined4)local_38;
                    /* try { // try from 0097c5ec to 0097c5f7 has its CatchHandler @ 0097c7ac */
  FUN_006e83b0(param_1,&local_60);
  local_e0 = (undefined *)*param_4;
  local_d8[0] = *(undefined4 *)(param_4 + 1);
                    /* try { // try from 0097c60c to 0097c62b has its CatchHandler @ 0097c7cc */
  FUN_0121cc9c(param_1 + 0x50,&local_e0);
  FUN_0121cbc8(param_1 + 0x10,param_3 + 0x10,0,0x7fffffff);
  uVar3 = *(uint *)(param_1 + 0x18);
  pbVar8 = (byte *)&DAT_002bc31a;
  if (*(byte **)(param_1 + 0x10) != (byte *)0x0) {
    pbVar8 = *(byte **)(param_1 + 0x10);
  }
  uVar7 = uVar3;
  if (8 < (int)uVar3) {
    uVar7 = 9;
  }
  uVar9 = (ulong)uVar7;
  if (uVar7 != 0) {
    pbVar10 = (byte *)"anonymous";
    do {
      uVar9 = uVar9 - 1;
      bVar4 = *pbVar8;
      bVar5 = *pbVar10;
      uVar7 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar7 = (uint)bVar4;
      }
      uVar11 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar11 = (uint)bVar5;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar11 <= uVar7) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar7 != uVar11) {
        pcVar2 = pcVar1;
      }
      cVar6 = *pcVar2;
    } while ((cVar6 == '\0') && (pbVar8 = pbVar8 + 1, pbVar10 = pbVar10 + 1, uVar9 != 0));
    if (cVar6 != '\0') goto LAB_0097c6cc;
  }
  pcVar1 = &DAT_002cdcd4;
  if (8 < (int)uVar3) {
    pcVar1 = "\x01";
  }
  pcVar2 = "";
  if (uVar3 != 9) {
    pcVar2 = pcVar1;
  }
  cVar6 = *pcVar2;
LAB_0097c6cc:
  if (cVar6 == '\0' || uVar3 == 0) {
                    /* try { // try from 0097c6dc to 0097c6eb has its CatchHandler @ 0097c7a8 */
    FUN_0121c350(auStack_f0,param_3 + 0x20,0,0x7fffffff);
                    /* try { // try from 0097c6fc to 0097c70f has its CatchHandler @ 0097c798 */
    FUN_00960418(&local_e0,auStack_f0,*(undefined8 *)(DAT_014693a0 + 0x6f0),0);
                    /* try { // try from 0097c714 to 0097c723 has its CatchHandler @ 0097c788 */
    FUN_0121cbc8(param_1 + 0x10,auStack_88,0,0x7fffffff);
    FUN_0121c4d4(auStack_78);
    FUN_0121c4d4(auStack_88);
    FUN_0121c4d4(auStack_98);
    FUN_0121c4d4(auStack_a8);
    FUN_0121c4d4(auStack_b8);
    FUN_0121c4d4(auStack_c8);
    FUN_0121c4d4(local_d8);
    FUN_0121c4d4(auStack_f0);
  }
  FUN_0121c4d4(&local_40);
  return;
}

