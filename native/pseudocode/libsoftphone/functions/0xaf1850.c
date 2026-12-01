// rea decompile_all
// name: FUN_00af1850
// address: 0xaf1850
// body: available
// range: 0xaf1850-0xaf1b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00af1850(long *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  void *pvVar10;
  long lVar11;
  void *pvVar12;
  long lVar13;
  undefined **local_a0;
  undefined4 local_98;
  void *local_90;
  long lStack_88;
  undefined **local_80;
  long *plStack_78;
  undefined1 *local_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined3 uStack_5c;
  undefined ***local_58;
  void *local_38;
  
  (**(code **)(*param_1 + 0xa8))(param_1,1);
  if ((int)param_1[4] == 0) {
    bVar3 = false;
  }
  else {
    uVar8 = *(undefined8 *)(param_1[0x27] + 0x308);
    uVar5 = FUN_00bb88b4();
    FUN_009fd5c0(&local_38,uVar8,uVar5,param_1[3]);
    pvVar12 = local_38;
    lVar13 = param_1[2];
    lVar9 = param_1[0x27];
    plStack_78 = (long *)0x4;
    local_80 = (undefined **)&DAT_002a1d07;
                    /* try { // try from 00af18c8 to 00af1913 has its CatchHandler @ 00af1b6c */
    iVar4 = FUN_006b734c(lVar13 + 0x70,&local_80);
    puVar1 = &DAT_0145a300;
    if (iVar4 != *(int *)(lVar13 + 0x78)) {
      puVar1 = (undefined4 *)(*(long *)(lVar13 + 0x70) + (long)iVar4 * 0x28 + 0x10);
    }
    FUN_00af04f8(&local_90,lVar9,pvVar12,puVar1 + 2);
    pvVar12 = local_90;
    local_90 = (void *)0x0;
    pvVar10 = (void *)param_1[0x28];
    param_1[0x28] = (long)pvVar12;
    if ((pvVar10 != pvVar12) && (pvVar10 != (void *)0x0)) {
      FUN_00ed13a8(pvVar10);
      operator_delete(pvVar10);
      pvVar12 = local_90;
      if (local_90 != (void *)0x0) {
        FUN_00ed13a8(local_90);
        operator_delete(pvVar12);
      }
      pvVar12 = (void *)param_1[0x28];
    }
    if (pvVar12 != (void *)0x0) {
      pvVar10 = pvVar12;
      if (0 < (int)param_1[4]) {
        lVar13 = 0;
        lVar9 = 0;
        do {
          lVar11 = param_1[2];
                    /* try { // try from 00af198c to 00af199b has its CatchHandler @ 00af1b80 */
          FUN_0121c350(&local_80,(long)pvVar10 + 8,0,0x7fffffff);
          local_a0 = (undefined **)&DAT_002bc31a;
          if (local_80 != (undefined **)0x0) {
            local_a0 = local_80;
          }
          local_98 = plStack_78._0_4_;
                    /* try { // try from 00af19bc to 00af19c7 has its CatchHandler @ 00af1b70 */
          FUN_0096f374(lVar11,&local_a0,param_1[3] + lVar13);
          FUN_0121c4d4(&local_80);
          lVar9 = lVar9 + 1;
          pvVar10 = (void *)param_1[0x28];
          lVar13 = lVar13 + 0x20;
        } while (lVar9 < (int)param_1[4]);
      }
      FUN_0109b820(&local_90);
      pvVar2 = local_90;
      uStack_5c = 0;
      uStack_60 = 0;
      local_80 = &PTR_LAB_013d8478;
      local_58 = &local_80;
      local_70 = &LAB_00af1b94;
      uStack_68 = 0;
      plStack_78 = param_1;
                    /* try { // try from 00af1a20 to 00af1a27 has its CatchHandler @ 00af1b4c */
      plVar6 = operator_new(0x48);
      *plVar6 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar6 + 1);
      plVar6[8] = 0;
      *plVar6 = (long)&PTR_LAB_013ccaa8;
      plVar6[4] = 0;
      plVar6[3] = 0;
      plVar6[6] = 0;
      plVar6[5] = 0;
      *(undefined8 *)((long)plVar6 + 0x37) = 0;
      if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00af1a74 to 00af1a77 has its CatchHandler @ 00af1b30 */
        lVar9 = (*(code *)(*local_58)[2])();
        plVar6[8] = lVar9;
      }
      plVar6[2] = lStack_88;
      plVar6[1] = (long)pvVar2;
      if (*(long *)((long)pvVar10 + 0x38) == 0) {
        *(long **)((long)pvVar10 + 0x38) = plVar6;
      }
      else {
                    /* try { // try from 00af1a90 to 00af1a93 has its CatchHandler @ 00af1b14 */
        FUN_0109f158((long)pvVar10 + 0x28);
        plVar7 = *(long **)((long)pvVar10 + 0x38);
        *(long **)((long)pvVar10 + 0x38) = plVar6;
        if ((plVar7 != plVar6) && (plVar7 != (long *)0x0)) {
          (**(code **)(*plVar7 + 8))();
        }
      }
    }
    bVar3 = pvVar12 != (void *)0x0;
    if (local_38 != (void *)0x0) {
      FUN_0121c4d4((long)local_38 + 0x20);
      FUN_0121c4d4((long)local_38 + 0x10);
      FUN_0121c4d4(local_38);
      operator_delete(local_38);
    }
  }
  return bVar3;
}

