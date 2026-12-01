// rea decompile_all
// name: FUN_012253dc
// address: 0x12253dc
// body: available
// range: 0x12253dc-0x1225a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012253dc(undefined8 *param_1,long *param_2)

{
  char cVar1;
  long *plVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined1 *puVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  void *pvVar9;
  long lVar10;
  undefined8 *puVar11;
  int iVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  int local_c4;
  long local_c0;
  undefined8 uStack_b8;
  long local_b0;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  char local_99;
  void *local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined1 local_78;
  long local_70;
  int local_68;
  
  iVar12 = (int)param_2[1];
  local_98 = (void *)0x0;
  local_90 = 0;
  if (iVar12 < 1) {
    iVar6 = 0;
  }
  else {
    lVar13 = 0;
    iVar6 = 0;
    uVar3 = 0;
    lVar7 = (long)&uStack_b8 + 4;
    iVar14 = -1;
    iVar15 = -1;
    local_c4 = 0;
    do {
      pvVar9 = local_98;
      cVar1 = *(char *)(*param_2 + lVar13);
      if (cVar1 == '=') {
        iVar14 = 0;
LAB_012254fc:
        uVar3 = 2;
        goto switchD_012254a4_default;
      }
      if (cVar1 == ';') {
        if (0 < iVar15) {
          uStack_b8 = 0;
          lVar10 = (long)(int)local_90;
          local_99 = '\x01';
          local_b0 = 0;
          uStack_a8 = 0;
          local_a1 = 0;
          uStack_a0 = 0;
          local_c0 = lVar7;
          if ((int)local_90 == local_90._4_4_) {
                    /* try { // try from 012254e0 to 012254f3 has its CatchHandler @ 01225a90 */
            FUN_01225b04(&local_98,local_90 & 0xffffffff,0,&local_c0);
          }
          else {
            puVar8 = (undefined8 *)((long)local_98 + lVar10 * 0x28);
            *(undefined4 *)(puVar8 + 1) = 0;
            *(undefined1 *)((long)puVar8 + 0xc) = 0;
            *puVar8 = (undefined1 *)((long)puVar8 + 0xc);
            FUN_0121c688(puVar8,&local_c0);
            puVar11 = puVar8 + 2;
            *puVar11 = 0;
            puVar8[3] = 0;
            *(undefined8 *)((long)puVar8 + 0x1f) = 0;
            *(undefined1 *)((long)puVar8 + 0x27) = 1;
            if (local_99 == '\0') {
              puVar5 = (undefined1 *)((long)pvVar9 + lVar10 * 0x28 + 0x1c);
              *puVar5 = 0;
              *puVar11 = puVar5;
              FUN_0121c688(puVar11,&local_b0);
              *(undefined1 *)((long)puVar8 + 0x27) = 0;
            }
            local_90 = CONCAT44(local_90._4_4_,(int)local_90 + 1);
          }
          if (local_99 == '\0') {
            FUN_0121c4d4(&local_b0);
            local_99 = '\x01';
          }
          FUN_0121c4d4(&local_c0);
          pvVar9 = local_98;
          local_88 = 0;
          local_80 = 0;
          lVar10 = (long)(int)local_90;
          local_78 = 0;
          local_70 = *param_2 + (long)local_c4;
                    /* try { // try from 012255f0 to 012256eb has its CatchHandler @ 01225ab8 */
          local_68 = iVar15;
          plVar2 = (long *)FUN_01223c54(&local_88);
          *(undefined1 *)(plVar2 + 2) = 1;
          local_b0 = plVar2[2];
          uStack_b8 = plVar2[1];
          local_c0 = *plVar2;
          FUN_01223d98((long)pvVar9 + lVar10 * 0x28 + -0x28,&local_70,&local_c0);
          if (-1 < iVar14) {
            pcVar4 = (char *)((long)local_98 + (long)(int)local_90 * 0x28 + -1);
            if (*pcVar4 == '\0') {
              puVar8 = (undefined8 *)
                       ((long)local_98 + (long)(int)local_90 * 0x28 + -0x11 & 0xfffffffffffffff8);
              uStack_b8 = 0;
              local_c0 = lVar7;
              FUN_0121c688(puVar8,&local_c0);
              FUN_0121c4d4(&local_c0);
            }
            else {
              puVar8 = (undefined8 *)
                       ((long)local_98 + (long)(int)local_90 * 0x28 + -0x11 & 0xfffffffffffffff8);
              *puVar8 = 0;
              puVar8[1] = 0;
              *(undefined4 *)(puVar8 + 1) = 0;
              *(undefined1 *)((long)puVar8 + 0xc) = 0;
              *puVar8 = (undefined1 *)((long)puVar8 + 0xc);
              *pcVar4 = '\0';
            }
            local_88 = 0;
            local_80 = 0;
            local_78 = 0;
            local_70 = *param_2 + (long)(iVar15 + local_c4 + 1);
            local_68 = iVar14;
            plVar2 = (long *)FUN_01223c54(&local_88);
            *(undefined1 *)(plVar2 + 2) = 1;
            uStack_b8 = plVar2[1];
            local_c0 = *plVar2;
            local_b0 = plVar2[2];
            FUN_01223d98(puVar8,&local_70,&local_c0);
          }
        }
        local_c4 = (int)lVar13 + 1;
        iVar15 = 0;
        iVar14 = -1;
LAB_01225704:
        uVar3 = 1;
      }
      else if (cVar1 == '/') {
        if (iVar6 != 0) goto switchD_012254a4_caseD_3;
      }
      else {
        switch(uVar3) {
        case 0:
          uVar3 = 0;
          iVar6 = iVar6 + 1;
          break;
        case 1:
          iVar15 = iVar15 + 1;
          goto LAB_01225704;
        case 2:
          iVar14 = iVar14 + 1;
          goto LAB_012254fc;
        case 3:
switchD_012254a4_caseD_3:
          iVar12 = (int)lVar13 + 1;
          uVar3 = 3;
        }
      }
switchD_012254a4_default:
      pvVar9 = local_98;
      lVar13 = lVar13 + 1;
    } while (lVar13 < iVar12);
    if (0 < iVar15) {
      lVar7 = (long)(int)local_90;
      local_c0 = (long)&uStack_b8 + 4;
      local_b0 = 0;
      uStack_a8 = 0;
      local_a1 = 0;
      uStack_a0 = 0;
      uStack_b8 = 0;
      local_99 = '\x01';
      if ((int)local_90 == local_90._4_4_) {
                    /* try { // try from 01225750 to 01225763 has its CatchHandler @ 01225a88 */
        FUN_01225b04(&local_98,local_90 & 0xffffffff,0,&local_c0);
      }
      else {
        puVar8 = (undefined8 *)((long)local_98 + lVar7 * 0x28);
        *(undefined4 *)(puVar8 + 1) = 0;
        *(undefined1 *)((long)puVar8 + 0xc) = 0;
        *puVar8 = (undefined1 *)((long)puVar8 + 0xc);
        FUN_0121c688(puVar8,&local_c0);
        puVar11 = puVar8 + 2;
        *puVar11 = 0;
        puVar8[3] = 0;
        *(undefined8 *)((long)puVar8 + 0x1f) = 0;
        *(undefined1 *)((long)puVar8 + 0x27) = 1;
        if (local_99 == '\0') {
          puVar5 = (undefined1 *)((long)pvVar9 + lVar7 * 0x28 + 0x1c);
          *puVar5 = 0;
          *puVar11 = puVar5;
          FUN_0121c688(puVar11,&local_b0);
          *(undefined1 *)((long)puVar8 + 0x27) = 0;
        }
        local_90 = CONCAT44(local_90._4_4_,(int)local_90 + 1);
      }
      if (local_99 == '\0') {
        FUN_0121c4d4(&local_b0);
        local_99 = '\x01';
      }
      FUN_0121c4d4(&local_c0);
      pvVar9 = local_98;
      local_88 = 0;
      local_80 = 0;
      lVar7 = (long)(int)local_90;
      local_78 = 0;
      local_70 = *param_2 + (long)local_c4;
                    /* try { // try from 0122579c to 0122593b has its CatchHandler @ 01225a8c */
      local_68 = iVar15;
      plVar2 = (long *)FUN_01223c54(&local_88);
      uStack_b8 = plVar2[1];
      local_c0 = *plVar2;
      *(undefined1 *)(plVar2 + 2) = 1;
      local_b0 = plVar2[2];
      FUN_01223d98((long)pvVar9 + lVar7 * 0x28 + -0x28,&local_70,&local_c0);
      if (-1 < iVar14) {
        pcVar4 = (char *)((long)local_98 + (long)(int)local_90 * 0x28 + -1);
        if (*pcVar4 == '\0') {
          puVar8 = (undefined8 *)
                   ((long)local_98 + (long)(int)local_90 * 0x28 + -0x11 & 0xfffffffffffffff8);
          local_c0 = (long)&uStack_b8 + 4;
          uStack_b8 = 0;
          FUN_0121c688(puVar8,&local_c0);
          FUN_0121c4d4(&local_c0);
        }
        else {
          puVar8 = (undefined8 *)
                   ((long)local_98 + (long)(int)local_90 * 0x28 + -0x11 & 0xfffffffffffffff8);
          *puVar8 = 0;
          puVar8[1] = 0;
          *(undefined4 *)(puVar8 + 1) = 0;
          *(undefined1 *)((long)puVar8 + 0xc) = 0;
          *puVar8 = (undefined1 *)((long)puVar8 + 0xc);
          *pcVar4 = '\0';
        }
        local_88 = 0;
        local_80 = 0;
        local_78 = 0;
        local_70 = *param_2 + (long)(iVar15 + local_c4 + 1);
        local_68 = iVar14;
        plVar2 = (long *)FUN_01223c54(&local_88);
        uStack_b8 = plVar2[1];
        local_c0 = *plVar2;
        *(undefined1 *)(plVar2 + 2) = 1;
        local_b0 = plVar2[2];
        FUN_01223d98(puVar8,&local_70,&local_c0);
      }
    }
  }
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  local_70 = *param_2;
  local_88 = 0;
  local_80 = 0;
  local_78 = 0;
                    /* try { // try from 01225970 to 0122599f has its CatchHandler @ 01225aa0 */
  local_68 = iVar6;
  plVar2 = (long *)FUN_01223c54(&local_88);
  uStack_b8 = plVar2[1];
  local_c0 = *plVar2;
  *(undefined1 *)(plVar2 + 2) = 1;
  local_b0 = plVar2[2];
  FUN_01223d98(param_1,&local_70,&local_c0);
  lVar7 = param_2[1];
  pvVar9 = (void *)param_1[2];
  param_1[2] = local_98;
  iVar6 = *(int *)(param_1 + 3);
  iVar15 = (int)lVar7 - iVar12;
  param_1[3] = local_90;
  if (iVar15 != 0 && iVar12 <= (int)lVar7) {
    lVar7 = *param_2;
    *(int *)(param_1 + 5) = iVar15;
    param_1[4] = lVar7 + iVar12;
  }
  local_98 = pvVar9;
  local_90._0_4_ = iVar6;
  local_90._4_4_ = *(int *)((long)param_1 + 0x1c);
  if (iVar6 != 0) {
    do {
      pvVar9 = local_98;
      iVar6 = iVar6 + -1;
      lVar7 = (long)(int)local_90 + -1;
      local_90._0_4_ = (int)lVar7;
      pcVar4 = (char *)((long)local_98 + lVar7 * 0x28 + 0x27);
      if (*pcVar4 == '\0') {
        FUN_0121c4d4((long)local_98 + lVar7 * 0x28 + 0x10);
        *pcVar4 = '\x01';
      }
      FUN_0121c4d4((void *)((long)pvVar9 + lVar7 * 0x28));
    } while (iVar6 != 0);
  }
  if (local_90._4_4_ != 0) {
    memset(local_98,0,(long)(local_90._4_4_ * 0x28));
  }
  if (local_98 != (void *)0x0) {
    operator_delete__(local_98);
  }
  return;
}

