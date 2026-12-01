// rea decompile_all
// name: FUN_00d457a8
// address: 0xd457a8
// body: available
// range: 0xd457a8-0xd459bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d457a8(long *param_1,undefined8 *param_2)

{
  long *plVar1;
  int iVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  void *pvVar6;
  long lVar7;
  long *local_78;
  void *local_70;
  undefined8 local_68;
  void *local_60;
  void *local_58;
  undefined1 auStack_50 [8];
  int local_48;
  long *local_28;
  
  FUN_0121c350(auStack_50,*param_2,0,0x7fffffff);
  plVar1 = param_1 + 0x2b6;
                    /* try { // try from 00d457e4 to 00d457ef has its CatchHandler @ 00d45a3c */
  iVar2 = FUN_00d62e4c(plVar1,auStack_50);
  if (iVar2 == (int)param_1[0x2b7]) {
LAB_00d45848:
    local_58 = (void *)0x0;
    lVar7 = *(long *)(*param_1 + 0x2d8);
    if (lVar7 == 0) {
                    /* try { // try from 00d458e0 to 00d45927 has its CatchHandler @ 00d45a50 */
      FUN_00ccd3f4(param_1[0x2a5],auStack_50);
      goto LAB_00d459a0;
    }
                    /* try { // try from 00d45854 to 00d4585b has its CatchHandler @ 00d45a04 */
    pvVar3 = operator_new(0x30);
    local_28 = (long *)*param_2;
    *param_2 = 0;
                    /* try { // try from 00d4586c to 00d45877 has its CatchHandler @ 00d459e8 */
    FUN_00cc12e8(pvVar3,lVar7,&local_28);
    FUN_00cc0ecc(&local_28);
                    /* try { // try from 00d45884 to 00d4588f has its CatchHandler @ 00d459e4 */
    local_58 = pvVar3;
    FUN_00d45dd0(&local_28,pvVar3);
    plVar5 = local_28;
    if (local_48 == 0) {
      pvVar6 = pvVar3;
    }
    else {
      local_58 = (void *)0x0;
                    /* try { // try from 00d458a4 to 00d458b3 has its CatchHandler @ 00d459c0 */
      local_60 = pvVar3;
      FUN_00d45ef0(plVar1,auStack_50,&local_60);
      pvVar6 = local_60;
      if (local_60 != (void *)0x0) {
        FUN_00cc1a60(local_60);
        operator_delete(pvVar6);
      }
      local_60 = (void *)0xffffffffffffffff;
      pvVar6 = (void *)0x0;
    }
  }
  else {
    pvVar3 = *(void **)(*plVar1 + (long)iVar2 * 0x18 + 0x10);
    local_58 = (void *)0x0;
    if (pvVar3 == (void *)0x0) goto LAB_00d45848;
    local_68 = *param_2;
    *param_2 = 0;
                    /* try { // try from 00d45828 to 00d45833 has its CatchHandler @ 00d459d0 */
    FUN_00cc1644(pvVar3,&local_68);
    FUN_00cc0ecc(&local_68);
    pvVar6 = (void *)0x0;
    plVar5 = (long *)0x0;
  }
  uVar4 = FUN_00cc1b60(pvVar3);
  if (((uVar4 & 1) != 0) || (uVar4 = FUN_00cc1b00(pvVar3), (uVar4 & 1) != 0)) {
    FUN_00ccd3f4(param_1[0x2a5],auStack_50);
    FUN_00d46100(&local_70,plVar1,auStack_50);
    if (local_70 != (void *)0x0) {
      FUN_00cc1a60(local_70);
      operator_delete(local_70);
    }
    local_70 = (void *)0xffffffffffffffff;
  }
  if (plVar5 != (long *)0x0) {
                    /* try { // try from 00d45958 to 00d4595f has its CatchHandler @ 00d45a10 */
    local_78 = plVar5;
    FUN_00d461d4(param_1 + 0x2b8,&local_78);
    if (local_78 != (long *)0x0) {
      (**(code **)(*local_78 + 8))();
    }
    local_78 = (long *)0xffffffffffffffff;
                    /* try { // try from 00d45984 to 00d4598b has its CatchHandler @ 00d45a50 */
    FUN_0109f05c(param_1 + 0x2b3);
  }
  if (pvVar6 != (void *)0x0) {
    FUN_00cc1a60(pvVar6);
    operator_delete(pvVar6);
  }
LAB_00d459a0:
  FUN_0121c4d4(auStack_50);
  return;
}

