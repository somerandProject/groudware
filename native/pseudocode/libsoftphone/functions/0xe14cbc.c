// rea decompile_all
// name: FUN_00e14cbc
// address: 0xe14cbc
// body: available
// range: 0xe14cbc-0xe14e27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e14cbc(undefined8 param_1,long param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined1 auStack_d8 [96];
  undefined8 local_78;
  undefined8 uStack_70;
  int local_68 [11];
  undefined4 local_3c;
  undefined8 local_38;
  undefined8 *local_30;
  int local_28;
  
  uVar3 = *(uint *)(param_2 + 0x914);
  iVar1 = (*(int *)(param_2 + 0x910) - uVar3) + 0x80;
  iVar7 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar7;
  if (iVar1 <= 0x80 - iVar7) {
    iVar2 = iVar1;
  }
  uVar6 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_2 + 0x910) + 1, *(int *)(param_2 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar6 = uVar3 - 0x80;
    *(undefined4 *)(param_2 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar6) {
      uVar3 = uVar6;
    }
    iVar7 = uVar6 - (uVar3 & 0xffffff80);
  }
  *(char **)(param_2 + (long)iVar7 * 8 + 0x918) = "newTag";
  *(uint *)(param_2 + 0x914) = uVar6 + 1;
  local_38 = FUN_01237304();
  FUN_01202668(auStack_d8,0);
  lVar4 = FUN_01181944(param_2,auStack_d8);
  local_3c = FUN_01202580(lVar4 + 4);
  FUN_0108a8fc(auStack_d8);
  local_30 = &local_38;
  local_28 = 8;
  uVar5 = FUN_0108a9c8(auStack_d8,&local_30);
  local_30 = (undefined8 *)&local_3c;
  local_28 = 4;
  FUN_0108a9c8(uVar5,&local_30);
  FUN_0108b4fc(&local_78);
                    /* try { // try from 00e14dc4 to 00e14dd7 has its CatchHandler @ 00e14e44 */
  FUN_00a85078(local_68,&local_78,1);
  puVar8 = (undefined8 *)((ulong)local_68 | 4);
  local_28 = local_68[0] + -1;
                    /* try { // try from 00e14dec to 00e14df7 has its CatchHandler @ 00e14e28 */
  local_30 = puVar8;
  FUN_0121c414(param_1,&local_30);
  *(undefined1 *)(puVar8 + 4) = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68[0] = 0x7fffffff;
  puVar8[1] = 0;
  *puVar8 = 0;
  puVar8[3] = 0;
  puVar8[2] = 0;
  FUN_0108a92c(auStack_d8);
  return;
}

