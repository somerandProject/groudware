// rea decompile_all
// name: FUN_00ddae64
// address: 0xddae64
// body: available
// range: 0xddae64-0xddb077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00ddae64(long param_1,undefined8 param_2,long param_3,long param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long *plVar6;
  uint uVar7;
  int iVar8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined7 uStack_d8;
  undefined1 local_d1;
  undefined7 uStack_d0;
  long *local_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined4 *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  undefined1 auStack_60 [16];
  undefined4 *local_50;
  undefined4 local_48;
  
  uVar3 = *(uint *)(param_1 + 0x6bc);
  iVar1 = (*(int *)(param_1 + 0x6b8) - uVar3) + 0x80;
  iVar8 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar2 = iVar1;
  }
  uVar7 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x6b8) + 1, *(int *)(param_1 + 0x6b8) = iVar1, iVar1 == 0x80)) {
    uVar7 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x6b8) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar7) {
      uVar3 = uVar7;
    }
    iVar8 = uVar7 - (uVar3 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar8 * 8 + 0x6c0) = "transferTo";
  *(uint *)(param_1 + 0x6bc) = uVar7 + 1;
  FUN_00e17e68(auStack_60,**(undefined8 **)(param_3 + 0x5c8));
  local_68 = 8;
  local_70 = ";to-tag=";
                    /* try { // try from 00ddaf30 to 00ddaf3b has its CatchHandler @ 00ddb0ac */
  uVar4 = FUN_0121d03c(auStack_60,&local_70);
                    /* try { // try from 00ddaf48 to 00ddaf4f has its CatchHandler @ 00ddb0a4 */
  FUN_00e18040(&local_90,**(undefined8 **)(param_3 + 0x5c8));
  local_80 = &DAT_002bc31a;
  if (local_90 != (undefined4 *)0x0) {
    local_80 = local_90;
  }
  local_78 = local_88;
                    /* try { // try from 00ddaf70 to 00ddaf7b has its CatchHandler @ 00ddb09c */
  uVar4 = FUN_0121d03c(uVar4,&local_80);
  local_98 = 10;
  local_a0 = ";from-tag=";
                    /* try { // try from 00ddaf90 to 00ddaf97 has its CatchHandler @ 00ddb094 */
  uVar4 = FUN_0121d03c(uVar4,&local_a0);
                    /* try { // try from 00ddafa4 to 00ddafab has its CatchHandler @ 00ddb08c */
  FUN_00e17f54(&local_c0,**(undefined8 **)(param_3 + 0x5c8));
  local_b0 = &DAT_002bc31a;
  if (local_c0 != (undefined4 *)0x0) {
    local_b0 = local_c0;
  }
  local_a8 = local_b8;
                    /* try { // try from 00ddafc4 to 00ddb00f has its CatchHandler @ 00ddb0b4 */
  puVar5 = (undefined8 *)FUN_0121d03c(uVar4,&local_b0);
  local_48 = *(undefined4 *)(puVar5 + 1);
  plVar6 = *(long **)(param_4 + 0x28);
  local_c8 = (long *)0x0;
  local_50 = &DAT_002bc31a;
  if ((undefined4 *)*puVar5 != (undefined4 *)0x0) {
    local_50 = (undefined4 *)*puVar5;
  }
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  local_d1 = 0;
  uStack_d0 = 0;
  if (plVar6 != (long *)0x0) {
    local_c8 = (long *)(**(code **)(*plVar6 + 8))(plVar6,&local_f0);
  }
                    /* try { // try from 00ddb014 to 00ddb027 has its CatchHandler @ 00ddb07c */
  FUN_00dda540(param_1,param_2,&local_50,&local_f0);
  if (local_c8 != (long *)0x0) {
                    /* try { // try from 00ddb038 to 00ddb03f has its CatchHandler @ 00ddb078 */
    (**(code **)(*local_c8 + 0x18))(local_c8,&local_f0);
    local_c8 = (long *)0x0;
  }
  FUN_0121c4d4(&local_c0);
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(auStack_60);
  return param_1;
}

