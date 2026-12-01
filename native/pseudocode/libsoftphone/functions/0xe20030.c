// rea decompile_all
// name: FUN_00e20030
// address: 0xe20030
// body: available
// range: 0xe20030-0xe201bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00e20030(long param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined1 auStack_b0 [16];
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [32];
  undefined8 local_40;
  undefined4 local_38;
  
  uVar3 = *(uint *)(param_1 + 0x914);
  iVar1 = (*(int *)(param_1 + 0x910) - uVar3) + 0x80;
  iVar6 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar6;
  if (iVar1 <= 0x80 - iVar6) {
    iVar2 = iVar1;
  }
  uVar5 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar5 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar5) {
      uVar3 = uVar5;
    }
    iVar6 = uVar5 - (uVar3 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar6 * 8 + 0x918) = "parseContact";
  *(uint *)(param_1 + 0x914) = uVar5 + 1;
  FUN_0122c3b8(auStack_70);
  local_40 = *param_3;
  local_38 = *(undefined4 *)(param_3 + 1);
                    /* try { // try from 00e200e8 to 00e200f3 has its CatchHandler @ 00e201e8 */
  FUN_0121c414(auStack_80,&local_40);
                    /* try { // try from 00e200f4 to 00e200fb has its CatchHandler @ 00e201d8 */
  FUN_0110d114(&local_40);
  local_88 = 7;
  local_90 = "Contact";
                    /* try { // try from 00e20110 to 00e20123 has its CatchHandler @ 00e201d4 */
  uVar3 = FUN_01110b58(&local_40,auStack_70,&local_90,auStack_80);
  if ((uVar3 & 1) != 0) {
    local_a0 = "Contact";
    local_98 = 7;
                    /* try { // try from 00e20140 to 00e20147 has its CatchHandler @ 00e201cc */
    uVar4 = FUN_0081a9b4(auStack_60,&local_a0);
                    /* try { // try from 00e2014c to 00e2017b has its CatchHandler @ 00e201d0 */
    FUN_00e11674(&local_c0,param_1);
    local_38 = local_b8;
    local_40 = local_c0;
    local_c0 = 0;
    local_b8 = 0;
    FUN_0121c414(auStack_b0,&local_40);
                    /* try { // try from 00e2017c to 00e2018b has its CatchHandler @ 00e201bc */
    FUN_00e11be4(param_2,uVar4,auStack_b0);
    FUN_0121c4d4(auStack_b0);
  }
  FUN_0121c4d4(auStack_80);
  FUN_0122c6f4(auStack_70);
  return uVar3 & 1;
}

