// rea decompile_all
// name: FUN_00df79c4
// address: 0xdf79c4
// body: available
// range: 0xdf79c4-0xdf7c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00df7b4c) */
/* WARNING: Removing unreachable block (ram,0x00df7b64) */

void FUN_00df79c4(undefined8 *param_1)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  void *pvVar7;
  void *local_b0;
  char *local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined4 local_90;
  char *local_88;
  undefined4 local_80;
  char *local_78;
  undefined4 local_70;
  undefined1 *local_68;
  undefined4 local_60;
  undefined1 auStack_58 [16];
  void *local_48;
  long *local_40;
  undefined4 local_38;
  
  uVar6 = *param_1;
  local_40 = (long *)0x278b22;
  local_38 = 8;
  FUN_0121c414(auStack_58,&local_40);
                    /* try { // try from 00df7a04 to 00df7a1b has its CatchHandler @ 00df7cac */
  FUN_00e12e44(&local_48,uVar6,param_1 + 1,auStack_58,0);
  FUN_0121c4d4(auStack_58);
  local_68 = &DAT_002930b0;
  local_60 = 1;
                    /* try { // try from 00df7a3c to 00df7a47 has its CatchHandler @ 00df7c98 */
  FUN_00df870c(param_1,local_48,&local_68);
  local_70 = 7;
  local_78 = "Headers";
                    /* try { // try from 00df7a64 to 00df7a6b has its CatchHandler @ 00df7c94 */
  lVar3 = FUN_0081a9b4((long)local_48 + 0x10,&local_78);
  local_88 = "Contact-List";
  local_80 = 0xc;
                    /* try { // try from 00df7a84 to 00df7a8b has its CatchHandler @ 00df7c90 */
  lVar3 = FUN_0081a9b4(lVar3 + 0x10,&local_88);
  local_98 = "Contact";
  local_90 = 7;
                    /* try { // try from 00df7aa4 to 00df7aab has its CatchHandler @ 00df7c8c */
  lVar3 = FUN_0081a9b4(lVar3 + 0x10,&local_98);
  local_a8 = "Params";
  local_a0 = 6;
                    /* try { // try from 00df7ac4 to 00df7acb has its CatchHandler @ 00df7c88 */
  lVar3 = FUN_0081a9b4(lVar3 + 0x10,&local_a8);
  local_38 = 0;
  local_40 = (long *)&DAT_002bc31a;
                    /* try { // try from 00df7ae0 to 00df7ae7 has its CatchHandler @ 00df7c84 */
  uVar6 = FUN_0121b4a8(&local_40);
  local_38 = 0x10;
  local_40 = (long *)0x2a908a;
                    /* try { // try from 00df7b04 to 00df7b0b has its CatchHandler @ 00df7c54 */
  lVar3 = FUN_008ad5b4(lVar3 + 0x20,&local_40);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar6;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar7 = (void *)(lVar5 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar2 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_b0 = local_48;
  local_48 = (void *)0x0;
                    /* try { // try from 00df7b80 to 00df7bb7 has its CatchHandler @ 00df7c44 */
  FUN_00dfa860(&local_40,*param_1,param_1 + 1,&local_b0,param_1,&LAB_00df9070,0,&LAB_00dfaa28,0,
               &LAB_00dfb0dc,0);
  plVar1 = local_40;
  local_40 = (long *)0x0;
  plVar4 = (long *)param_1[0x29];
  param_1[0x29] = plVar1;
  if (((plVar4 != plVar1) && (plVar4 != (long *)0x0)) &&
     ((**(code **)(*plVar4 + 8))(), local_40 != (long *)0x0)) {
    (**(code **)(*local_40 + 8))();
  }
  pvVar7 = local_b0;
  local_40 = (long *)0xffffffffffffffff;
  if (local_b0 != (void *)0x0) {
    FUN_0122c6f4(local_b0);
    operator_delete(pvVar7);
  }
  pvVar7 = local_48;
  local_b0 = (void *)0xffffffffffffffff;
  if (local_48 != (void *)0x0) {
    FUN_0122c6f4(local_48);
    operator_delete(pvVar7);
  }
  return;
}

