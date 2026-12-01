// rea decompile_all
// name: FUN_0099992c
// address: 0x99992c
// body: available
// range: 0x99992c-0x999cbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0099992c(long param_1,undefined8 *param_2,undefined8 param_3)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  void *pvVar11;
  void *pvVar12;
  long lVar13;
  undefined8 uVar14;
  char *local_118;
  undefined4 local_110;
  char *local_108;
  undefined4 local_100;
  char *local_f8;
  undefined4 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  char *local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined4 local_b0;
  char *local_a8;
  undefined4 local_a0;
  undefined4 *local_98;
  undefined4 local_90;
  
  puVar9 = (undefined4 *)*param_2;
  plVar1 = (long *)(param_1 + 0x10);
  local_98 = &DAT_002bc31a;
  if (puVar9 != (undefined4 *)0x0) {
    local_98 = puVar9;
  }
  local_90 = puVar9[-1];
  uVar2 = FUN_0122bc3c(plVar1,&local_98,0xffffffff);
  if (((int)uVar2 < 0) || (lVar13 = *(long *)(*plVar1 + (ulong)uVar2 * 8), lVar13 == 0)) {
    FUN_00999130(&local_98,param_2,param_3);
                    /* try { // try from 00999c88 to 00999c93 has its CatchHandler @ 00999da4 */
    FUN_0122b374(plVar1,&local_98);
    FUN_0122c6f4(&local_98);
  }
  else {
    lVar8 = lVar13 + 0x20;
    local_a8 = "source";
    local_a0 = 6;
    lVar4 = FUN_008ad5b4(lVar8,&local_a8);
    lVar4 = *(long *)(lVar4 + 8);
    if (*(int *)(lVar4 + -4) != 0) {
      FUN_013a0a00(1,lVar4 + -8);
    }
    local_b0 = 8;
    local_b8 = "priority";
                    /* try { // try from 009999e8 to 009999f3 has its CatchHandler @ 00999d70 */
    lVar5 = FUN_008ad5b4(lVar8,&local_b8);
    lVar5 = *(long *)(lVar5 + 8);
    if (*(int *)(lVar5 + -4) != 0) {
      FUN_013a0a00(1,lVar5 + -8);
    }
    local_c0 = 10;
    local_c8 = "generation";
                    /* try { // try from 00999a20 to 00999a2b has its CatchHandler @ 00999d40 */
    lVar6 = FUN_008ad5b4(lVar8,&local_c8);
    lVar6 = *(long *)(lVar6 + 8);
    if (*(int *)(lVar6 + -4) != 0) {
      FUN_013a0a00(1,lVar6 + -8);
    }
    uVar10 = param_2[1];
    param_2[1] = &DAT_003217e4;
    lVar7 = *(long *)(lVar13 + 8);
    *(undefined8 *)(lVar13 + 8) = uVar10;
    if (*(int *)(lVar7 + -4) != 0) {
      pvVar12 = (void *)(lVar7 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
      if (iVar3 == 1) {
        operator_delete__(pvVar12);
      }
    }
    uVar10 = param_2[4];
    uVar14 = param_2[5];
    param_2[4] = 0;
    param_2[5] = 0;
    local_d8 = *(undefined8 *)(lVar13 + 0x20);
    local_d0 = *(undefined8 *)(lVar13 + 0x28);
    *(undefined8 *)(lVar13 + 0x20) = uVar10;
    *(undefined8 *)(lVar13 + 0x28) = uVar14;
    FUN_00805638(&local_d8);
                    /* try { // try from 00999ab8 to 00999abf has its CatchHandler @ 00999d10 */
    FUN_0122ad9c(&local_e8,param_2 + 2);
    uVar10 = *(undefined8 *)(lVar13 + 0x10);
    uVar14 = *(undefined8 *)(lVar13 + 0x18);
    *(undefined8 *)(lVar13 + 0x10) = local_e8;
    *(undefined8 *)(lVar13 + 0x18) = local_e0;
    local_e8 = uVar10;
    local_e0 = uVar14;
    thunk_FUN_0122acec(&local_e8);
    if (*(int *)(lVar4 + -4) != 0) {
      FUN_013a0a00(1,lVar4 + -8);
    }
    local_f8 = "source";
    local_f0 = 6;
                    /* try { // try from 00999b08 to 00999b13 has its CatchHandler @ 00999ce0 */
    lVar13 = FUN_008ad5b4(lVar8,&local_f8);
    lVar7 = *(long *)(lVar13 + 8);
    *(long *)(lVar13 + 8) = lVar4;
    if (*(int *)(lVar7 + -4) != 0) {
      pvVar12 = (void *)(lVar7 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
      if (iVar3 == 1) {
        operator_delete__(pvVar12);
      }
    }
    if (*(int *)(lVar5 + -4) != 0) {
      FUN_013a0a00(1,lVar5 + -8);
    }
    local_108 = "priority";
    local_100 = 8;
                    /* try { // try from 00999b64 to 00999b6f has its CatchHandler @ 00999ccc */
    lVar13 = FUN_008ad5b4(lVar8,&local_108);
    lVar7 = *(long *)(lVar13 + 8);
    *(long *)(lVar13 + 8) = lVar5;
    if (*(int *)(lVar7 + -4) != 0) {
      pvVar12 = (void *)(lVar7 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
      if (iVar3 == 1) {
        operator_delete__(pvVar12);
      }
    }
    if (*(int *)(lVar6 + -4) != 0) {
      pvVar12 = (void *)(lVar6 + -8);
      FUN_013a0a00(1,pvVar12);
      local_118 = "generation";
      local_110 = 10;
                    /* try { // try from 00999bc4 to 00999bcf has its CatchHandler @ 00999cbc */
      lVar13 = FUN_008ad5b4(lVar8,&local_118);
      lVar8 = *(long *)(lVar13 + 8);
      *(long *)(lVar13 + 8) = lVar6;
      if (*(int *)(lVar8 + -4) != 0) {
        pvVar11 = (void *)(lVar8 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar11);
        if (iVar3 == 1) {
          operator_delete__(pvVar11);
        }
      }
      if ((*(int *)(lVar6 + -4) != 0) && (iVar3 = FUN_013a0a00(0xffffffff,pvVar12), iVar3 == 1)) {
        operator_delete__(pvVar12);
      }
    }
    if (*(int *)(lVar5 + -4) != 0) {
      iVar3 = FUN_013a0a00(0xffffffff,(void *)(lVar5 + -8));
      if (iVar3 == 1) {
        operator_delete__((void *)(lVar5 + -8));
      }
    }
    if (*(int *)(lVar4 + -4) != 0) {
      iVar3 = FUN_013a0a00(0xffffffff,(void *)(lVar4 + -8));
      if (iVar3 == 1) {
        operator_delete__((void *)(lVar4 + -8));
      }
    }
  }
  return;
}

