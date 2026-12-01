// rea decompile_all
// name: FUN_00906eb4
// address: 0x906eb4
// body: available
// range: 0x906eb4-0x9071e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00906eb4(long *param_1,long param_2,long *param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long *local_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [8];
  int local_88;
  undefined1 auStack_80 [16];
  long *local_70;
  undefined4 local_68;
  
  lVar8 = *(long *)(*param_3 + 8);
  *param_1 = lVar8;
  if (lVar8 != 0) {
    *(int *)(lVar8 + 0xa4) = *(int *)(lVar8 + 0xa4) + 1;
  }
                    /* try { // try from 00906efc to 00906f03 has its CatchHandler @ 00907270 */
  FUN_009072d4(param_2);
                    /* try { // try from 00906f08 to 00906f57 has its CatchHandler @ 00907278 */
  piVar7 = (int *)FUN_0073a84c(lVar8 + 0x10,&PTR_s_callGroupId_013cf3a8);
  if (*piVar7 != 1) {
    if (*piVar7 - 1U < 3) {
      FUN_01096c14(piVar7);
    }
    *piVar7 = 1;
    *(int **)(piVar7 + 2) = piVar7 + 5;
    piVar7[4] = 0;
    piVar7[5] = 0;
  }
  FUN_0121c350(auStack_90,piVar7 + 2,0,0x7fffffff);
  if (local_88 == 0) {
    lVar8 = *(long *)(*param_3 + 8);
    local_68 = 7;
    local_70 = (long *)0x27e528;
                    /* try { // try from 00906f7c to 00906f87 has its CatchHandler @ 009071f8 */
    FUN_008bf0fc(auStack_80,4);
                    /* try { // try from 00906f8c to 00906f9b has its CatchHandler @ 009071e8 */
    FUN_0064e380(auStack_a0,&local_70,auStack_80,lVar8 + 0x28);
    FUN_0121c4d4(auStack_80);
    FUN_0121cd54(auStack_90,auStack_a0,0,0x7fffffff);
    FUN_0121c4d4(auStack_a0);
  }
  plVar1 = (long *)(param_2 + 0x88);
                    /* try { // try from 00906fc4 to 00906ffb has its CatchHandler @ 00907280 */
  iVar5 = FUN_0090fba8(plVar1,auStack_90);
  iVar3 = *(int *)(param_2 + 0x90);
  if (iVar5 == iVar3) {
    (**(code **)(*(long *)*param_3 + 0x1d0))(&local_a8);
    plVar9 = local_a8;
    local_a8 = (long *)0x0;
  }
  else {
    plVar9 = *(long **)(*plVar1 + (long)iVar5 * 0x20 + 0x10);
    if (plVar9 != (long *)0x0) {
      *(int *)(plVar9 + 3) = (int)plVar9[3] + 1;
    }
  }
                    /* try { // try from 0090702c to 00907033 has its CatchHandler @ 0090726c */
  FUN_0132b7a4(param_2 + 0xc0);
  if (plVar9 != (long *)0x0) {
    *(int *)(plVar9 + 3) = (int)plVar9[3] + 2;
  }
  local_68 = 0;
                    /* try { // try from 0090704c to 0090705b has its CatchHandler @ 00907218 */
  local_70 = plVar9;
  FUN_00910554(plVar1,auStack_90,&local_70);
  if ((local_70 != (long *)0x0) &&
     (iVar4 = (int)local_70[3] + -1, *(int *)(local_70 + 3) = iVar4, iVar4 == 0)) {
    (**(code **)(*local_70 + 8))();
  }
  if ((plVar9 != (long *)0x0) &&
     (iVar4 = (int)plVar9[3] + -1, *(int *)(plVar9 + 3) = iVar4, iVar4 == 0)) {
    (**(code **)(*plVar9 + 8))(plVar9);
  }
  lVar8 = DAT_014693a0;
  lVar10 = *param_3;
  if (*(int *)(lVar10 + 0xa0) != 0) {
                    /* try { // try from 009070c0 to 00907127 has its CatchHandler @ 00907288 */
    iVar6 = FUN_0090fba8(DAT_014693a0 + 0x3e0,auStack_90);
    iVar4 = *(int *)(lVar8 + 1000);
    lVar8 = *(long *)(lVar8 + 0x3e0);
    local_70 = (long *)0x2bcc1a;
    local_68 = 0xf;
    FUN_0107f7f8(iVar6 == iVar4,&local_70,"/builds/master/acrobits/ali/src/ali_array_map.h",
                 0x2560000002f);
    puVar2 = (undefined8 *)0x0;
    if (iVar6 != iVar4) {
      puVar2 = (undefined8 *)(lVar8 + (long)iVar6 * 0x20 + 0x10);
    }
    FUN_009133d8(*puVar2,lVar10 + 0x98);
    lVar8 = *param_3;
    local_68 = 0;
    local_70 = (long *)&DAT_002bc31a;
                    /* try { // try from 0090713c to 00907147 has its CatchHandler @ 00907210 */
    FUN_0121c414(auStack_80,&local_70);
                    /* try { // try from 00907148 to 00907153 has its CatchHandler @ 00907200 */
    FUN_00904140(lVar8,auStack_80);
    FUN_0121c4d4(auStack_80);
    lVar10 = *param_3;
  }
                    /* try { // try from 00907160 to 0090717b has its CatchHandler @ 00907288 */
  FUN_00912ff8(plVar9,lVar10);
  FUN_009076cc(param_2 + 0x68,param_3,0);
                    /* try { // try from 0090717c to 00907183 has its CatchHandler @ 00907214 */
  FUN_0132b91c(param_2 + 0xc0);
  if (iVar5 != iVar3) {
                    /* try { // try from 0090718c to 0090719f has its CatchHandler @ 00907280 */
    FUN_009077cc(param_2,param_1);
  }
  FUN_00906964(param_2);
  iVar3 = (int)plVar9[3] + -1;
  *(int *)(plVar9 + 3) = iVar3;
  if (iVar3 == 0) {
    (**(code **)(*plVar9 + 8))(plVar9);
  }
  FUN_0121c4d4(auStack_90);
  return;
}

