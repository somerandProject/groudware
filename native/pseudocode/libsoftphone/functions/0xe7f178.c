// rea decompile_all
// name: FUN_00e7f178
// address: 0xe7f178
// body: available
// range: 0xe7f178-0xe7f3b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e7f178(long param_1)

{
  undefined4 *puVar1;
  undefined4 *__s1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  ulong uVar7;
  undefined4 *puVar8;
  long *plVar9;
  void *pvVar10;
  void *pvVar11;
  long local_60;
  undefined4 *local_58;
  int local_50;
  long local_48;
  long local_40;
  long *local_38;
  
  local_48 = 0;
  do {
                    /* try { // try from 00e7f1b8 to 00e7f1bf has its CatchHandler @ 00e7f404 */
    FUN_00ccd2e0(&local_58,*(undefined8 *)(param_1 + 0x2c0));
    puVar1 = local_58;
    local_58 = (undefined4 *)0x0;
    FUN_00cd57d8(&local_48,puVar1);
    lVar2 = local_48;
    FUN_00cc0ecc(&local_58);
    if (lVar2 == 0) {
      FUN_00cc0ecc(&local_48);
      return;
    }
                    /* try { // try from 00e7f1e4 to 00e7f1f3 has its CatchHandler @ 00e7f400 */
    FUN_0121c350(&local_58,local_48,0,0x7fffffff);
    lVar2 = local_48;
    if ((*(int *)(param_1 + 0xa8) == 0) &&
       ((*(long *)(local_48 + 0x78) != 0 || (*(long *)(local_48 + 0x80) != 0)))) {
      plVar9 = *(long **)(param_1 + 0x2c8);
      if (plVar9 != (long *)0x0) {
        puVar1 = &DAT_002bc31a;
        if (local_58 != (undefined4 *)0x0) {
          puVar1 = local_58;
        }
        puVar8 = (undefined4 *)**(undefined8 **)(*plVar9 + 0x20);
        __s1 = &DAT_002bc31a;
        if (puVar8 != (undefined4 *)0x0) {
          __s1 = puVar8;
        }
        if ((*(int *)(*(undefined8 **)(*plVar9 + 0x20) + 1) != local_50) ||
           ((local_50 != 0 && (iVar5 = memcmp(__s1,puVar1,(long)local_50), iVar5 != 0))))
        goto LAB_00e7f1a0;
      }
      lVar3 = local_60;
      lVar4 = local_48;
      if (*(long *)(param_1 + 0x2f8) == 0) {
                    /* try { // try from 00e7f264 to 00e7f26b has its CatchHandler @ 00e7f3fc */
        pvVar10 = operator_new(0x30);
        local_38 = *(long **)(param_1 + 0x138);
        *(undefined8 *)(param_1 + 0x138) = 0;
        local_48 = 0;
        local_40 = lVar2;
                    /* try { // try from 00e7f280 to 00e7f28b has its CatchHandler @ 00e7f3b8 */
        FUN_00cc17fc(pvVar10,&local_38,&local_40);
        FUN_00cc0ecc(&local_40);
        if (local_38 != (long *)0x0) {
          (**(code **)(*local_38 + 8))();
        }
        pvVar11 = *(void **)(param_1 + 0x2c8);
        *(void **)(param_1 + 0x2c8) = pvVar10;
        if ((pvVar11 != pvVar10) && (pvVar11 != (void *)0x0)) {
          FUN_00cc1a60(pvVar11);
          operator_delete(pvVar11);
          pvVar10 = *(void **)(param_1 + 0x2c8);
        }
                    /* try { // try from 00e7f2d0 to 00e7f2db has its CatchHandler @ 00e7f3b4 */
        FUN_00d45dd0(&local_38,pvVar10);
        plVar9 = local_38;
        local_38 = (long *)0x0;
        plVar6 = *(long **)(param_1 + 0x2f8);
        *(long **)(param_1 + 0x2f8) = plVar9;
        if (((plVar6 != plVar9) && (plVar6 != (long *)0x0)) &&
           ((**(code **)(*plVar6 + 8))(), local_38 != (long *)0x0)) {
          (**(code **)(*local_38 + 8))();
        }
                    /* try { // try from 00e7f318 to 00e7f31f has its CatchHandler @ 00e7f40c */
        FUN_00e7d064(param_1);
        plVar9 = *(long **)(param_1 + 0x2c8);
        lVar3 = local_60;
        lVar4 = local_48;
      }
      local_60 = lVar4;
      local_48 = local_60;
      if (plVar9 != (long *)0x0) {
        if (local_60 != 0) {
          local_48 = 0;
                    /* try { // try from 00e7f338 to 00e7f343 has its CatchHandler @ 00e7f3ec */
          FUN_00cc1644(plVar9,&local_60);
          FUN_00cc0ecc(&local_60);
          lVar3 = local_60;
        }
        local_60 = lVar3;
                    /* try { // try from 00e7f358 to 00e7f377 has its CatchHandler @ 00e7f40c */
        if (((*(char *)(param_1 + 0x284) != '\0') ||
            (uVar7 = FUN_00cc1b60(*(undefined8 *)(param_1 + 0x2c8)), (uVar7 & 1) != 0)) ||
           (uVar7 = FUN_00cc1b00(*(undefined8 *)(param_1 + 0x2c8)), lVar3 = local_60,
           (uVar7 & 1) != 0)) {
          FUN_00ccd3f4(*(undefined8 *)(param_1 + 0x2c0),&local_58);
          pvVar10 = *(void **)(param_1 + 0x2c8);
          *(undefined8 *)(param_1 + 0x2c8) = 0;
          lVar3 = local_60;
          if (pvVar10 != (void *)0x0) {
            FUN_00cc1a60(pvVar10);
            operator_delete(pvVar10);
            lVar3 = local_60;
          }
        }
      }
    }
    else {
LAB_00e7f1a0:
                    /* try { // try from 00e7f1a4 to 00e7f1ab has its CatchHandler @ 00e7f40c */
      FUN_00ccd3f4(*(undefined8 *)(param_1 + 0x2c0),&local_58);
      lVar3 = local_60;
    }
    local_60 = lVar3;
    FUN_0121c4d4(&local_58);
  } while( true );
}

