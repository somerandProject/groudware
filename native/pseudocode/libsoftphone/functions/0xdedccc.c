// rea decompile_all
// name: FUN_00dedccc
// address: 0xdedccc
// body: available
// range: 0xdedccc-0xdedee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dedccc(undefined8 *param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  long *local_40;
  undefined4 local_38;
  
  *param_1 = 0;
  param_1[1] = 0;
  lVar6 = *param_3;
  uVar3 = *(uint *)(lVar6 + 0x914);
  iVar1 = (*(int *)(lVar6 + 0x910) - uVar3) + 0x80;
  iVar8 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar2 = iVar1;
  }
  uVar7 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar6 + 0x910) + 1, *(int *)(lVar6 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar7 = uVar3 - 0x80;
    *(undefined4 *)(lVar6 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar7) {
      uVar3 = uVar7;
    }
    iVar8 = uVar7 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar6 + (long)iVar8 * 8 + 0x918) = "settings";
  *(uint *)(lVar6 + 0x914) = uVar7 + 1;
  local_38 = 0x19;
  local_40 = (long *)0x2b735c;
                    /* try { // try from 00dedd8c to 00dedd93 has its CatchHandler @ 00dedf08 */
  lVar6 = FUN_0115ee8c(lVar6 + 0x2a0,&local_40);
  if (lVar6 == 0) {
                    /* try { // try from 00deddb8 to 00deddbf has its CatchHandler @ 00dedeec */
    plVar4 = operator_new(0x898);
                    /* try { // try from 00deddc4 to 00deddd3 has its CatchHandler @ 00dedee8 */
    FUN_00dfe9c0(plVar4,param_2,param_3,param_1);
  }
  else {
                    /* try { // try from 00dedd98 to 00dedd9f has its CatchHandler @ 00dedf04 */
    plVar4 = operator_new(0x610);
                    /* try { // try from 00dedda4 to 00deddb3 has its CatchHandler @ 00dedef4 */
    FUN_00dee2d4(plVar4,param_2,param_3,param_1);
  }
  plVar5 = (long *)*param_1;
  *param_1 = plVar4;
  if ((plVar5 != plVar4) && (plVar5 != (long *)0x0)) {
    (**(code **)(*plVar5 + 8))();
  }
  lVar6 = *param_3;
  uVar3 = *(uint *)(lVar6 + 0x914);
  iVar1 = (*(int *)(lVar6 + 0x910) - uVar3) + 0x80;
  iVar8 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar2 = iVar1;
  }
  uVar7 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar6 + 0x910) + 1, *(int *)(lVar6 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar7 = uVar3 - 0x80;
    *(undefined4 *)(lVar6 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar7) {
      uVar3 = uVar7;
    }
    iVar8 = uVar7 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar6 + (long)iVar8 * 8 + 0x918) = "global";
  *(uint *)(lVar6 + 0x914) = uVar7 + 1;
  plVar4 = *(long **)(*(long *)(lVar6 + 0x20) + 0x38);
  if (plVar4 != (long *)0x0) {
                    /* try { // try from 00dede8c to 00dede97 has its CatchHandler @ 00dedef0 */
    (**(code **)(*plVar4 + 0x10))(&local_40,plVar4,param_1);
    plVar4 = local_40;
    local_40 = (long *)0x0;
    plVar5 = (long *)param_1[1];
    param_1[1] = plVar4;
    if (((plVar5 != plVar4) && (plVar5 != (long *)0x0)) &&
       ((**(code **)(*plVar5 + 8))(), local_40 != (long *)0x0)) {
      (**(code **)(*local_40 + 8))();
    }
  }
  return;
}

