// rea decompile_all
// name: FUN_00e77cec
// address: 0xe77cec
// body: available
// range: 0xe77cec-0xe77f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e77cec(long param_1,undefined8 *param_2,long *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  void *pvVar7;
  long lVar8;
  void *local_e8;
  void *local_e0;
  undefined8 local_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined8 local_a0;
  undefined4 local_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined4 local_58;
  
  lVar4 = *(long *)(param_1 + 0x168);
  if (lVar4 == 0) {
    uVar6 = 1;
  }
  else {
    uVar6 = CONCAT44(*(undefined4 *)(lVar4 + 0xa3c),*(undefined4 *)(lVar4 + 0x11cc));
  }
  uVar1 = *(undefined4 *)(param_1 + 0x78);
  uVar2 = *(uint *)(param_1 + 0x60);
  FUN_00e73b98(param_1,9);
  local_d8 = *param_2;
  *param_2 = 0;
                    /* try { // try from 00e77d50 to 00e77d5b has its CatchHandler @ 00e77fa0 */
  FUN_00aa94ac(auStack_d0,&local_d8);
                    /* try { // try from 00e77d60 to 00e77e03 has its CatchHandler @ 00e77fa8 */
  FUN_0121cbc8(param_1 + 0x248,auStack_d0,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 600,auStack_c0,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x268,auStack_b0,0,0x7fffffff);
  local_60 = local_a0;
  local_58 = local_98;
  FUN_00931744(param_1 + 0x278,&local_60);
  FUN_0121cbc8(param_1 + 0x288,auStack_90,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x298,auStack_80,0,0x7fffffff);
  local_60 = local_70;
  local_58 = local_68;
  FUN_00931744(param_1 + 0x2a8,&local_60);
  FUN_008bf8bc(&local_70);
  FUN_0121c4d4(auStack_80);
  FUN_0121c4d4(auStack_90);
  FUN_008bf8bc(&local_a0);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_c0);
  FUN_0121c4d4(auStack_d0);
  FUN_0092a3d0(&local_d8);
  FUN_0109f05c(param_1 + 0x2b8);
  if ((*(long *)(param_1 + 0x350) != 0) && (*(int *)(*(long *)(param_1 + 0x350) + 0x28) == 0)) {
    FUN_00de5910();
  }
  pvVar5 = (void *)*param_3;
  *param_3 = 0;
  pvVar7 = *(void **)(param_1 + 0x350);
  *(void **)(param_1 + 0x350) = pvVar5;
  if ((pvVar7 != pvVar5) && (pvVar7 != (void *)0x0)) {
    FUN_00de3e30(pvVar7);
    operator_delete(pvVar7);
  }
  lVar4 = *(long *)(param_1 + 0x240);
  uVar3 = *(undefined4 *)(param_1 + 0x38);
  lVar8 = *(long *)(lVar4 + 8);
  pvVar5 = operator_new(0x3f8);
                    /* try { // try from 00e77eac to 00e77eb3 has its CatchHandler @ 00e77f8c */
  FUN_00d9c894(pvVar5,lVar4 + 0x328);
                    /* try { // try from 00e77ec8 to 00e77ee3 has its CatchHandler @ 00e77f78 */
  local_e8 = pvVar5;
  FUN_00d5232c(&local_e0,lVar8 + 0x78,uVar3,&local_e8,0,uVar6,uVar1,
               *(undefined8 *)(*(long *)(param_1 + 0x240) + 0x870),param_1 + 0x40);
                    /* try { // try from 00e77eec to 00e77ef7 has its CatchHandler @ 00e77f68 */
  FUN_00e74854(param_1,&local_e0,2 < uVar2);
  if (local_e0 != (void *)0x0) {
    FUN_00d2e6c0(local_e0);
    operator_delete(local_e0);
  }
  pvVar5 = local_e8;
  local_e0 = (void *)0xffffffffffffffff;
  if (local_e8 != (void *)0x0) {
    FUN_00d9cb08(local_e8);
    operator_delete(pvVar5);
  }
  local_e8 = (void *)0xffffffffffffffff;
  if (*(int *)(param_1 + 0x60) == 8) {
    FUN_00e75d50(param_1);
  }
  return param_1;
}

