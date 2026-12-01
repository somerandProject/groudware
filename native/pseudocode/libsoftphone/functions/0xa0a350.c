// rea decompile_all
// name: FUN_00a0a350
// address: 0xa0a350
// body: available
// range: 0xa0a350-0xa0a79b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a0a350(long param_1,long param_2,long param_3,byte param_4)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined1 *puVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long *plVar10;
  char cVar11;
  void *pvVar12;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined1 *local_58;
  undefined8 uStack_50;
  long *local_48;
  
  *(byte *)(param_1 + 0xbf9) = param_2 != 0 & (param_4 ^ 1);
  if ((param_4 & 1) != 0) {
    return;
  }
  if (((param_2 == 0) || (*(char *)(param_3 + 0xa74) != *(char *)(param_2 + 0xa74))) ||
     (*(long *)(param_1 + 0xae0) == 0)) {
    if (*(char *)(param_3 + 0xa74) == '\0') {
      pvVar12 = *(void **)(param_1 + 0xae8);
      *(undefined8 *)(param_1 + 0xae8) = 0;
      if (pvVar12 != (void *)0x0) {
        FUN_00a227e4(pvVar12);
        operator_delete(pvVar12);
      }
    }
    else {
      FUN_00a0f6f0(param_1);
    }
    if (param_2 != 0) goto LAB_00a0a3d8;
    iVar6 = *(int *)(param_3 + 0xfe0);
LAB_00a0a40c:
    if (iVar6 == 0) {
      pvVar12 = *(void **)(param_1 + 0xaf0);
      *(undefined8 *)(param_1 + 0xaf0) = 0;
      if (pvVar12 != (void *)0x0) {
        FUN_00cbbd50(pvVar12);
        operator_delete(pvVar12);
      }
    }
    else {
      FUN_00a16b18(param_1,param_3);
    }
    lVar7 = *(long *)(param_1 + 0xae8);
    if (lVar7 != 0) {
      if (param_2 != 0) goto LAB_00a0a44c;
      uVar1 = 1;
      if (*(char *)(param_3 + 0x7c1) == '\0') {
        uVar1 = 2;
      }
      FUN_00ca8ff4(lVar7,uVar1);
      cVar11 = *(char *)(param_3 + 0x780);
      goto LAB_00a0a4ec;
    }
LAB_00a0a6b0:
    if (param_2 != 0) goto LAB_00a0a6b4;
  }
  else {
LAB_00a0a3d8:
    iVar6 = *(int *)(param_3 + 0xfe0);
    if ((iVar6 != 0) != (*(int *)(param_2 + 0xfe0) != 0)) goto LAB_00a0a40c;
    lVar7 = *(long *)(param_1 + 0xae8);
    if (lVar7 != 0) {
LAB_00a0a44c:
      if (*(char *)(param_2 + 0x7c1) != *(char *)(param_3 + 0x7c1)) {
        uVar1 = 1;
        if (*(char *)(param_3 + 0x7c1) == '\0') {
          uVar1 = 2;
        }
        FUN_00ca8ff4(lVar7,uVar1);
      }
      cVar4 = *(char *)(param_2 + 0x780);
      cVar11 = *(char *)(param_3 + 0x780);
      if ((cVar4 == cVar11) &&
         (cVar11 = cVar4, *(int *)(param_2 + 0x768) == *(int *)(param_3 + 0x768))) {
        iVar6 = *(int *)(param_2 + 0x778);
        puVar2 = &DAT_002bc31a;
        if (*(undefined4 **)(param_2 + 0x770) != (undefined4 *)0x0) {
          puVar2 = *(undefined4 **)(param_2 + 0x770);
        }
        puVar3 = &DAT_002bc31a;
        if (*(undefined4 **)(param_3 + 0x770) != (undefined4 *)0x0) {
          puVar3 = *(undefined4 **)(param_3 + 0x770);
        }
        if ((iVar6 != *(int *)(param_3 + 0x778)) ||
           ((iVar6 != 0 && (iVar6 = memcmp(puVar2,puVar3,(long)iVar6), iVar6 != 0))))
        goto LAB_00a0a4ec;
LAB_00a0a53c:
        cVar4 = *(char *)(param_2 + 0x7a0);
        cVar11 = *(char *)(param_3 + 0x7a0);
        if ((cVar4 != cVar11) ||
           (cVar11 = cVar4, *(int *)(param_2 + 0x788) != *(int *)(param_3 + 0x788)))
        goto LAB_00a0a5a8;
        iVar6 = *(int *)(param_2 + 0x798);
        puVar2 = &DAT_002bc31a;
        if (*(undefined4 **)(param_2 + 0x790) != (undefined4 *)0x0) {
          puVar2 = *(undefined4 **)(param_2 + 0x790);
        }
        puVar3 = &DAT_002bc31a;
        if (*(undefined4 **)(param_3 + 0x790) != (undefined4 *)0x0) {
          puVar3 = *(undefined4 **)(param_3 + 0x790);
        }
        if ((iVar6 != *(int *)(param_3 + 0x798)) ||
           ((iVar6 != 0 && (iVar6 = memcmp(puVar2,puVar3,(long)iVar6), iVar6 != 0))))
        goto LAB_00a0a5a8;
LAB_00a0a5f8:
        cVar4 = *(char *)(param_2 + 0x7c0);
        cVar11 = *(char *)(param_3 + 0x7c0);
        if ((cVar4 == cVar11) &&
           (cVar11 = cVar4, *(int *)(param_2 + 0x7a8) == *(int *)(param_3 + 0x7a8))) {
          iVar6 = *(int *)(param_2 + 0x7b8);
          puVar2 = &DAT_002bc31a;
          if (*(undefined4 **)(param_2 + 0x7b0) != (undefined4 *)0x0) {
            puVar2 = *(undefined4 **)(param_2 + 0x7b0);
          }
          puVar3 = &DAT_002bc31a;
          if (*(undefined4 **)(param_3 + 0x7b0) != (undefined4 *)0x0) {
            puVar3 = *(undefined4 **)(param_3 + 0x7b0);
          }
          if ((iVar6 == *(int *)(param_3 + 0x7b8)) &&
             ((iVar6 == 0 || (iVar6 = memcmp(puVar2,puVar3,(long)iVar6), iVar6 == 0))))
          goto LAB_00a0a6b4;
        }
      }
      else {
LAB_00a0a4ec:
        local_58 = (undefined1 *)((long)&uStack_50 + 4);
        local_60 = 1;
        if (cVar11 == '\0') {
          local_60 = 2;
        }
        uStack_50 = 0;
                    /* try { // try from 00a0a510 to 00a0a52f has its CatchHandler @ 00a0a7c8 */
        FUN_0121cbc8(&local_58,param_3 + 0x770,0,0x7fffffff);
        FUN_00ca9004(*(undefined8 *)(param_1 + 0xae8),&local_60);
        FUN_0121c4d4(&local_58);
        if (param_2 != 0) goto LAB_00a0a53c;
        cVar11 = *(char *)(param_3 + 0x7a0);
LAB_00a0a5a8:
        local_58 = (undefined1 *)((long)&uStack_50 + 4);
        local_60 = 1;
        if (cVar11 == '\0') {
          local_60 = 2;
        }
        uStack_50 = 0;
                    /* try { // try from 00a0a5cc to 00a0a5eb has its CatchHandler @ 00a0a7c4 */
        FUN_0121cbc8(&local_58,param_3 + 0x790,0,0x7fffffff);
        FUN_00ca909c(*(undefined8 *)(param_1 + 0xae8),&local_60);
        FUN_0121c4d4(&local_58);
        if (param_2 != 0) goto LAB_00a0a5f8;
        cVar11 = *(char *)(param_3 + 0x7c0);
      }
      local_58 = (undefined1 *)((long)&uStack_50 + 4);
      local_60 = 1;
      if (cVar11 == '\0') {
        local_60 = 2;
      }
      uStack_50 = 0;
                    /* try { // try from 00a0a688 to 00a0a6a7 has its CatchHandler @ 00a0a7c0 */
      FUN_0121cbc8(&local_58,param_3 + 0x7b0,0,0x7fffffff);
      FUN_00ca9050(*(undefined8 *)(param_1 + 0xae8),&local_60);
      FUN_0121c4d4(&local_58);
      goto LAB_00a0a6b0;
    }
LAB_00a0a6b4:
    if (*(char *)(param_3 + 0x7c1) == *(char *)(param_2 + 0x7c1)) goto LAB_00a0a6dc;
  }
  puVar8 = *(undefined8 **)(param_1 + 0x1b0);
  if (puVar8 != (undefined8 *)0x0) {
    (**(code **)*puVar8)(puVar8,param_1 + 800);
  }
LAB_00a0a6dc:
  FUN_00a16db4(param_1,param_3);
  FUN_00a1729c(param_1,param_3);
  FUN_00a18248(param_1,param_2,param_3);
  if ((param_2 == 0) || (uVar9 = FUN_00b6a200(param_2,param_3), (uVar9 & 1) != 0)) {
    FUN_0109b820(&local_60);
    puVar5 = local_58;
    lVar7 = CONCAT44(uStack_5c,local_60);
    plVar10 = operator_new(0x20);
    *plVar10 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar10 + 1);
    plVar10[2] = (long)puVar5;
    plVar10[3] = param_1;
    *plVar10 = (long)&PTR_LAB_013d2980;
    plVar10[1] = lVar7;
                    /* try { // try from 00a0a758 to 00a0a76f has its CatchHandler @ 00a0a79c */
    local_48 = plVar10;
    FUN_0130ac14(&local_48,0,0,param_1,0);
    if (local_48 != (long *)0x0) {
      (**(code **)(*local_48 + 8))();
    }
  }
  return;
}

