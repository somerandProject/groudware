// rea decompile_all
// name: FUN_00e14e5c
// address: 0xe14e5c
// body: available
// range: 0xe14e5c-0xe1505f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e14e5c(undefined8 *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  uint local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined6 local_f4;
  undefined2 uStack_ee;
  undefined6 uStack_ec;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  ulong local_80;
  int local_78;
  uint local_4c;
  long local_48;
  uint *local_40;
  undefined4 local_38;
  
  uVar3 = *(uint *)(param_2 + 0x914);
  iVar1 = (*(int *)(param_2 + 0x910) - uVar3) + 0x80;
  iVar8 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar2 = iVar1;
  }
  uVar7 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_2 + 0x910) + 1, *(int *)(param_2 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar7 = uVar3 - 0x80;
    *(undefined4 *)(param_2 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar7) {
      uVar3 = uVar7;
    }
    iVar8 = uVar7 - (uVar3 & 0xffffff80);
  }
  param_1[1] = 0;
  *(char **)(param_2 + (long)iVar8 * 8 + 0x918) = "newRinstance";
  *(uint *)(param_2 + 0x914) = uVar7 + 1;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
                    /* try { // try from 00e14f08 to 00e14f0b has its CatchHandler @ 00e15088 */
  lVar4 = FUN_01237304();
  local_48 = lVar4;
                    /* try { // try from 00e14f14 to 00e14f33 has its CatchHandler @ 00e1508c */
  FUN_01202668(&local_100,0);
  lVar5 = FUN_01181944(param_2,&local_100);
  local_4c = FUN_01202580(lVar5 + 4);
  uVar9 = (ulong)local_4c;
  local_100 = 0x2c9850;
  uStack_fc = 0;
  local_f8 = 0xc;
                    /* try { // try from 00e14f54 to 00e14f5b has its CatchHandler @ 00e15084 */
  lVar5 = FUN_0115ee8c(param_2 + 0x2a0,&local_100);
  if (lVar5 == 0) {
    FUN_0108be20(&local_100);
    local_40 = (uint *)&local_48;
    local_38 = 8;
    uVar6 = FUN_0108bf14(&local_100,&local_40);
    local_40 = &local_4c;
    local_38 = 4;
    FUN_0108bf14(uVar6,&local_40);
    FUN_0108d0a8(&local_98);
                    /* try { // try from 00e15010 to 00e15023 has its CatchHandler @ 00e15064 */
    FUN_0070ea6c(&local_80,&local_98,1);
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    FUN_0108be68(&local_100);
    local_100 = (uint)&local_80 | 4;
    local_f8 = 8;
    uStack_fc = (undefined4)((ulong)&local_80 >> 0x20);
                    /* try { // try from 00e15040 to 00e1504b has its CatchHandler @ 00e15060 */
    FUN_0121cc9c(param_1,&local_100);
  }
  else {
    local_f4 = 0;
    uStack_fc = 0;
    local_f8 = 0;
    uStack_ee = 0;
    uStack_ec = 0;
    local_100 = 1;
                    /* try { // try from 00e14fa0 to 00e14fa7 has its CatchHandler @ 00e15080 */
    FUN_0104fb8c(&local_100,(lVar4 + uVar9) % 0x7fffffff + 1);
    local_80 = (ulong)&local_100 | 4;
    local_78 = local_100 - 1;
                    /* try { // try from 00e14fbc to 00e14fc7 has its CatchHandler @ 00e1507c */
    FUN_0121cc9c(param_1,&local_80);
  }
  return;
}

