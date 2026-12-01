// rea decompile_all
// name: FUN_00cf8d6c
// address: 0xcf8d6c
// body: available
// range: 0xcf8d6c-0xcf90af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cf8d6c(undefined8 *param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  int *piVar8;
  undefined4 *puVar9;
  char *pcVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  undefined4 *local_b0;
  int local_a8;
  undefined4 *local_a0;
  int local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  int local_78;
  char *local_70;
  undefined4 local_68;
  
  pvVar4 = operator_new(0x30);
                    /* try { // try from 00cf8da0 to 00cf8da3 has its CatchHandler @ 00cf90f0 */
  FUN_0122c3b8();
  lVar7 = *(long *)(param_2 + 8);
  *param_1 = pvVar4;
  local_68 = 0xe;
  local_70 = "resource-lists";
                    /* try { // try from 00cf8dc4 to 00cf8dcf has its CatchHandler @ 00cf90ec */
  lVar7 = FUN_0081a9b4(lVar7 + 0x2c8,&local_70);
  local_68 = 0xc;
  local_70 = "rls-services";
                    /* try { // try from 00cf8df4 to 00cf8e07 has its CatchHandler @ 00cf9118 */
  lVar5 = FUN_0081a9b4(*(long *)(param_2 + 8) + 0x2c8,&local_70);
  FUN_00ce4c48(pvVar4);
  if (*(int *)(lVar5 + 0x18) != 0) {
    uVar13 = 0;
    do {
      puVar11 = *(undefined8 **)(*(long *)(lVar5 + 0x10) + uVar13 * 8);
      piVar8 = (int *)*puVar11;
      if ((piVar8[-1] == 7) && (*piVar8 == 0x76726573 && *(int *)((long)piVar8 + 3) == 0x65636976))
      {
        plVar1 = puVar11 + 2;
        local_68 = 8;
        local_70 = "packages";
                    /* try { // try from 00cf8e90 to 00cf8eb3 has its CatchHandler @ 00cf9124 */
        uVar2 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
        if (((int)uVar2 < 0) || (lVar12 = *(long *)(*plVar1 + (ulong)uVar2 * 8), lVar12 == 0)) {
          lVar12 = FUN_0122c33c();
        }
        local_68 = 8;
        local_70 = "presence";
                    /* try { // try from 00cf8ec8 to 00cf8ed3 has its CatchHandler @ 00cf911c */
        iVar3 = FUN_00ce7a70(lVar12,&local_70);
        if (iVar3 != *(int *)(lVar12 + 0x18)) {
          local_70 = "resource-list";
          local_68 = 0xd;
                    /* try { // try from 00cf8ef4 to 00cf8f43 has its CatchHandler @ 00cf9120 */
          uVar2 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
          if (((int)uVar2 < 0) || (lVar12 = *(long *)(*plVar1 + (ulong)uVar2 * 8), lVar12 == 0)) {
            lVar12 = FUN_0122c33c();
          }
          puVar9 = *(undefined4 **)(lVar12 + 8);
          local_90 = &DAT_002bc31a;
          if (puVar9 != (undefined4 *)0x0) {
            local_90 = puVar9;
          }
          local_88 = puVar9[-1];
          FUN_00cf7880(&local_80,&local_90);
          local_70 = "uri";
          local_68 = 3;
                    /* try { // try from 00cf8f5c to 00cf8f63 has its CatchHandler @ 00cf9108 */
          lVar12 = FUN_008f6710(puVar11 + 4,&local_70);
          if ((local_78 != 0) && (*(int *)(*(long *)(lVar12 + 8) + -4) != 0)) {
            local_98 = local_78;
            local_a0 = &DAT_002bc31a;
            if (local_80 != (undefined4 *)0x0) {
              local_a0 = local_80;
            }
                    /* try { // try from 00cf8f98 to 00cf8fc7 has its CatchHandler @ 00cf9104 */
            iVar3 = FUN_00cf76dc(lVar7,&local_a0);
            if (iVar3 != *(int *)(lVar7 + 0x18)) {
              uVar6 = FUN_0122b374((long)pvVar4 + 0x10,
                                   *(undefined8 *)(*(long *)(lVar7 + 0x10) + (long)iVar3 * 8));
              FUN_00ce56b8(uVar6,(long *)(lVar12 + 8));
            }
          }
          FUN_0121c4d4(&local_80);
        }
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 != *(uint *)(lVar5 + 0x18));
  }
  if (*(int *)((long)pvVar4 + 0x18) == 0) {
    local_a8 = *(int *)(*(long *)(param_2 + 8) + 0x68);
    if (local_a8 != 0) {
      puVar9 = *(undefined4 **)(*(long *)(param_2 + 8) + 0x60);
      local_b0 = &DAT_002bc31a;
      if (puVar9 != (undefined4 *)0x0) {
        local_b0 = puVar9;
      }
                    /* try { // try from 00cf9020 to 00cf9047 has its CatchHandler @ 00cf90e8 */
      iVar3 = FUN_00cf76dc(lVar7,&local_b0);
      if (iVar3 != *(int *)(lVar7 + 0x18)) {
        uVar6 = FUN_0122b374((long)pvVar4 + 0x10,
                             *(undefined8 *)(*(long *)(lVar7 + 0x10) + (long)iVar3 * 8));
        pcVar10 = *(char **)(*(long *)(param_2 + 8) + 0x50);
        local_68 = *(undefined4 *)(*(long *)(param_2 + 8) + 0x58);
        local_70 = "";
        if (pcVar10 != (char *)0x0) {
          local_70 = pcVar10;
        }
                    /* try { // try from 00cf9068 to 00cf906f has its CatchHandler @ 00cf90e4 */
        local_80 = (undefined4 *)FUN_0121b4a8(&local_70);
                    /* try { // try from 00cf9074 to 00cf907f has its CatchHandler @ 00cf90b0 */
        FUN_00ce558c(uVar6,&local_80);
        if (local_80[-1] != 0) {
          puVar9 = local_80 + -2;
          iVar3 = FUN_013a0a00(0xffffffff,puVar9);
          if (iVar3 == 1) {
            operator_delete__(puVar9);
          }
        }
      }
    }
  }
  return;
}

