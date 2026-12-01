// rea decompile_all
// name: FUN_00e4cf34
// address: 0xe4cf34
// body: available
// range: 0xe4cf34-0xe4d247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e4cfe8) */
/* WARNING: Removing unreachable block (ram,0x00e4d000) */

long FUN_00e4cf34(long param_1,long param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined4 *puVar7;
  void *pvVar8;
  ulong uVar9;
  undefined *local_e0;
  undefined4 local_d8;
  undefined *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 local_b8;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined *local_70;
  undefined4 local_68;
  char *local_60;
  undefined8 local_58;
  
  local_60 = "";
  if (*(char **)(param_1 + 0xe0) != (char *)0x0) {
    local_60 = *(char **)(param_1 + 0xe0);
  }
  lVar5 = param_2 + 0x20;
  local_58._0_4_ = *(undefined4 *)(param_1 + 0xe8);
  uVar3 = FUN_0121b4a8(&local_60);
  local_60 = "Package";
  local_58 = CONCAT44(local_58._4_4_,7);
                    /* try { // try from 00e4cf9c to 00e4cfa7 has its CatchHandler @ 00e4d248 */
  lVar4 = FUN_008ad5b4(lVar5,&local_60);
  lVar6 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar3;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar8 = (void *)(lVar6 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar2 == 1) {
      operator_delete__(pvVar8);
    }
  }
  local_60 = (char *)((long)&local_58 + 4);
  local_58 = 0;
  if (*(int *)(param_1 + 0xf8) != 0) {
    lVar4 = 0;
    uVar9 = 0;
    do {
      if (uVar9 != 0) {
        local_70 = &DAT_002b8fef;
        local_68 = 2;
                    /* try { // try from 00e4d048 to 00e4d053 has its CatchHandler @ 00e4d290 */
        FUN_0121d03c(&local_60,&local_70);
      }
      puVar1 = (undefined8 *)(*(long *)(param_1 + 0xf0) + lVar4);
      puVar7 = (undefined4 *)*puVar1;
      local_78 = *(undefined4 *)(puVar1 + 1);
      local_80 = &DAT_002bc31a;
      if (puVar7 != (undefined4 *)0x0) {
        local_80 = puVar7;
      }
                    /* try { // try from 00e4d074 to 00e4d07f has its CatchHandler @ 00e4d298 */
      FUN_0121d03c(&local_60,&local_80);
      uVar9 = uVar9 + 1;
      lVar4 = lVar4 + 0x10;
    } while (uVar9 != *(uint *)(param_1 + 0xf8));
  }
  local_88 = 6;
  local_90 = "Accept";
                    /* try { // try from 00e4d0a8 to 00e4d0bf has its CatchHandler @ 00e4d288 */
  lVar4 = FUN_008ad5b4(lVar5,&local_90);
  uVar3 = FUN_0121b69c(&local_60);
  lVar6 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar3;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar8 = (void *)(lVar6 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar2 == 1) {
      operator_delete__(pvVar8);
    }
  }
  local_58 = local_58 & 0xffffffff00000000;
  *local_60 = '\0';
  if (*(int *)(param_1 + 0x108) != 0) {
    lVar4 = 0;
    uVar9 = 0;
    do {
      if (uVar9 != 0) {
        local_a0 = &DAT_002b8fef;
        local_98 = 2;
                    /* try { // try from 00e4d11c to 00e4d127 has its CatchHandler @ 00e4d28c */
        FUN_0121d03c(&local_60,&local_a0);
      }
      puVar1 = (undefined8 *)(*(long *)(param_1 + 0x100) + lVar4);
      puVar7 = (undefined4 *)*puVar1;
      local_a8 = *(undefined4 *)(puVar1 + 1);
      local_b0 = &DAT_002bc31a;
      if (puVar7 != (undefined4 *)0x0) {
        local_b0 = puVar7;
      }
                    /* try { // try from 00e4d148 to 00e4d153 has its CatchHandler @ 00e4d294 */
      FUN_0121d03c(&local_60,&local_b0);
      uVar9 = uVar9 + 1;
      lVar4 = lVar4 + 0x10;
    } while (uVar9 != *(uint *)(param_1 + 0x108));
  }
  local_b8 = 9;
  local_c0 = "Supported";
                    /* try { // try from 00e4d17c to 00e4d193 has its CatchHandler @ 00e4d284 */
  lVar5 = FUN_008ad5b4(lVar5,&local_c0);
  uVar3 = FUN_0121b69c(&local_60);
  lVar4 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar3;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar8 = (void *)(lVar4 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar2 == 1) {
      operator_delete__(pvVar8);
    }
  }
  local_d0 = &DAT_002b0821;
  local_c8 = 3;
                    /* try { // try from 00e4d1dc to 00e4d1f3 has its CatchHandler @ 00e4d280 */
  uVar3 = FUN_0081a9b4(param_2 + 0x10,&local_d0);
  FUN_00e35854(param_1,uVar3);
  local_d8 = 2;
  local_e0 = &DAT_0027ef35;
                    /* try { // try from 00e4d208 to 00e4d21f has its CatchHandler @ 00e4d27c */
  uVar3 = FUN_0081a9b4(param_2 + 0x10,&local_e0);
  FUN_00e35854(param_1 + 0x70,uVar3);
  FUN_0121c4d4(&local_60);
  return param_2;
}

