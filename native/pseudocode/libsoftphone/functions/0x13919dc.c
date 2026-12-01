// rea decompile_all
// name: FUN_013919dc
// address: 0x13919dc
// body: available
// range: 0x13919dc-0x1391edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1391ed8 to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1391edc to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_013919dc(long *param_1)

{
  char *pcVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined **ppuVar7;
  ulong uVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  undefined8 *puVar12;
  long *plVar13;
  void *pvVar14;
  undefined8 *puVar15;
  undefined1 auVar16 [16];
  undefined8 **local_c8;
  long *local_c0;
  long lStack_b8;
  undefined8 *local_b0;
  undefined8 *local_a8;
  long *plStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  pcVar1 = (char *)*param_1;
  if ((1 < (ulong)(param_1[1] - (long)pcVar1)) && (*pcVar1 == 'T')) {
    puVar12 = (undefined8 *)0x0;
    switch(pcVar1[1]) {
    case 'n':
      iVar2 = *(int *)((long)param_1 + 0x31c);
      pvVar14 = (void *)param_1[0x266];
      *param_1 = (long)(pcVar1 + 2);
      *(int *)((long)param_1 + 0x31c) = iVar2 + 1;
      lVar6 = *(long *)((long)pvVar14 + 8);
      puVar12 = pvVar14;
      if (lVar6 - 0xfd0U < 0xfffffffffffff00f || lVar6 == -0x21) {
        puVar12 = malloc(0x1000);
        if (puVar12 == (void *)0x0) goto LAB_01391ed8;
        lVar6 = 0;
        *puVar12 = pvVar14;
        puVar12[1] = 0;
        param_1[0x266] = (long)puVar12;
      }
      *(long *)((long)puVar12 + 8) = lVar6 + 0x20;
      plVar13 = (long *)((long)puVar12 + lVar6 + 0x10);
      *plVar13 = (long)&PTR_LAB_014035f0;
      *(undefined8 *)((long)puVar12 + lVar6 + 0x18) = 0x10101011b;
      *(int *)((long)puVar12 + lVar6 + 0x20) = iVar2;
      local_c0 = plVar13;
      FUN_013920f8(*(undefined8 *)(param_1[0x54] + -8),&local_c0);
      lVar6 = FUN_013887d4(param_1);
      if (lVar6 != 0) {
        pvVar14 = (void *)param_1[0x266];
        lVar5 = *(long *)((long)pvVar14 + 8);
        puVar15 = pvVar14;
        if (lVar5 - 0xfd0U < 0xfffffffffffff00f || lVar5 == -0x21) {
          puVar15 = malloc(0x1000);
          if (puVar15 == (void *)0x0) {
LAB_01391ed8:
                    /* WARNING: Subroutine does not return */
            std::terminate();
          }
          lVar5 = 0;
          *puVar15 = pvVar14;
          puVar15[1] = 0;
          param_1[0x266] = (long)puVar15;
        }
        *(long *)((long)puVar15 + 8) = lVar5 + 0x20;
        puVar12 = (undefined8 *)((long)puVar15 + lVar5 + 0x10);
        *puVar12 = &PTR_LAB_014036d0;
        *(undefined4 *)((long)puVar15 + lVar5 + 0x18) = 0x101001d;
        *(long **)((long)puVar15 + lVar5 + 0x20) = plVar13;
        *(long *)((long)puVar15 + lVar5 + 0x28) = lVar6;
        goto code_r0x01391dc0;
      }
      break;
    default:
      goto code_r0x01391dc0;
    case 'p':
      *param_1 = (long)(pcVar1 + 2);
      plVar13 = (long *)FUN_013919dc(param_1);
      if (plVar13 != (long *)0x0) {
        puVar15 = (undefined8 *)param_1[0x266];
        lVar6 = puVar15[1];
        puVar12 = puVar15;
        if (lVar6 - 0xfd0U < 0xfffffffffffff00f || lVar6 == -0x21) {
          puVar12 = malloc(0x1000);
          if (puVar12 == (void *)0x0) goto LAB_01391ed8;
          lVar6 = 0;
          *puVar12 = puVar15;
          puVar12[1] = 0;
          param_1[0x266] = (long)puVar12;
        }
        lVar5 = (long)puVar12 + lVar6;
        uVar9 = 0x1f;
        ppuVar7 = &PTR_LAB_014037b0;
        goto LAB_01391eb8;
      }
      break;
    case 't':
      lVar6 = param_1[100];
      pvVar14 = (void *)param_1[0x266];
      *param_1 = (long)(pcVar1 + 2);
      *(int *)(param_1 + 100) = (int)lVar6 + 1;
      lVar5 = *(long *)((long)pvVar14 + 8);
      puVar12 = pvVar14;
      if (lVar5 - 0xfd0U < 0xfffffffffffff00f || lVar5 == -0x21) {
        puVar12 = malloc(0x1000);
        if (puVar12 == (void *)0x0) goto LAB_01391ed8;
        lVar5 = 0;
        *puVar12 = pvVar14;
        puVar12[1] = 0;
        param_1[0x266] = (long)puVar12;
      }
      *(long *)((long)puVar12 + 8) = lVar5 + 0x20;
      plVar13 = (long *)((long)puVar12 + lVar5 + 0x10);
      *plVar13 = (long)&PTR_LAB_014035f0;
      *(undefined8 *)((long)puVar12 + lVar5 + 0x18) = 0x20101011b;
      *(int *)((long)puVar12 + lVar5 + 0x20) = (int)lVar6;
      local_c0 = plVar13;
      FUN_013920f8(*(undefined8 *)(param_1[0x54] + -8),&local_c0);
      plStack_a0 = &local_58;
      lVar5 = param_1[3];
      lStack_b8 = param_1[0x54] - param_1[0x53] >> 3;
      uStack_90 = 0;
      local_98 = 0;
      lVar6 = param_1[2];
      uStack_80 = 0;
      local_88 = 0;
      uStack_70 = 0;
      local_78 = 0;
      local_c8 = &local_b0;
      uStack_60 = 0;
      local_68 = 0;
      local_c0 = param_1;
      local_b0 = &local_98;
      local_a8 = &local_98;
      FUN_0138c2a0(param_1 + 0x53,&local_c8);
      do {
                    /* try { // try from 01391c38 to 01391c43 has its CatchHandler @ 01391ee4 */
        uVar4 = __strlen_chk(&DAT_002c20a0,2);
        pcVar1 = (char *)*param_1;
        if (uVar4 <= (ulong)(param_1[1] - (long)pcVar1)) {
          if (uVar4 == 0) {
LAB_01391ca4:
            lVar6 = (lVar5 - lVar6 >> 3) * 8;
            *param_1 = (long)(pcVar1 + uVar4);
            auVar16 = FUN_0139408c(param_1,param_1[2] + lVar6,param_1[3]);
            pvVar14 = (void *)param_1[0x266];
            param_1[3] = param_1[2] + lVar6;
            lVar6 = *(long *)((long)pvVar14 + 8);
            puVar15 = pvVar14;
            if (lVar6 - 0xfc0U < 0xfffffffffffff00f || lVar6 == -0x31) {
              puVar15 = malloc(0x1000);
              if (puVar15 == (void *)0x0) goto LAB_01391ed8;
              lVar6 = 0;
              *puVar15 = pvVar14;
              puVar15[1] = 0;
              param_1[0x266] = (long)puVar15;
            }
            *(long *)((long)puVar15 + 8) = lVar6 + 0x30;
            puVar12 = (undefined8 *)((long)puVar15 + lVar6 + 0x10);
            *puVar12 = &PTR_LAB_01403740;
            *(undefined4 *)((long)puVar15 + lVar6 + 0x18) = 0x101001e;
            *(long **)((long)puVar15 + lVar6 + 0x20) = plVar13;
            *(undefined1 (*) [16])((long)puVar15 + lVar6 + 0x28) = auVar16;
            goto LAB_01391d30;
          }
          pcVar11 = "E";
          uVar8 = uVar4;
          pcVar10 = pcVar1;
          while (*pcVar11 == *pcVar10) {
            pcVar11 = pcVar11 + 1;
            pcVar10 = pcVar10 + 1;
            uVar8 = uVar8 - 1;
            if (uVar8 == 0) goto LAB_01391ca4;
          }
        }
                    /* try { // try from 01391c54 to 01391c5b has its CatchHandler @ 01391ee0 */
        local_c8 = (undefined8 **)FUN_013919dc(param_1);
        if (local_c8 == (undefined8 **)0x0) goto LAB_01391ed0;
        FUN_0138a3f8(param_1 + 2,&local_c8);
      } while( true );
    case 'y':
      lVar6 = param_1[99];
      pvVar14 = (void *)param_1[0x266];
      *param_1 = (long)(pcVar1 + 2);
      *(int *)(param_1 + 99) = (int)lVar6 + 1;
      lVar5 = *(long *)((long)pvVar14 + 8);
      puVar12 = pvVar14;
      if (lVar5 - 0xfd0U < 0xfffffffffffff00f || lVar5 == -0x21) {
        puVar12 = malloc(0x1000);
        if (puVar12 == (void *)0x0) goto LAB_01391ed8;
        lVar5 = 0;
        *puVar12 = pvVar14;
        puVar12[1] = 0;
        param_1[0x266] = (long)puVar12;
      }
      *(long *)((long)puVar12 + 8) = lVar5 + 0x20;
      plVar13 = (long *)((long)puVar12 + lVar5 + 0x10);
      *plVar13 = (long)&PTR_LAB_014035f0;
      *(undefined8 *)((long)puVar12 + lVar5 + 0x18) = 0x101011b;
      *(int *)((long)puVar12 + lVar5 + 0x20) = (int)lVar6;
      local_c0 = plVar13;
      FUN_013920f8(*(undefined8 *)(param_1[0x54] + -8),&local_c0);
      puVar15 = (undefined8 *)param_1[0x266];
      lVar6 = puVar15[1];
      puVar12 = puVar15;
      if (lVar6 - 0xfd0U < 0xfffffffffffff00f || lVar6 == -0x21) {
        puVar12 = malloc(0x1000);
        if (puVar12 == (undefined8 *)0x0) goto LAB_01391ed8;
        lVar6 = 0;
        *puVar12 = puVar15;
        puVar12[1] = 0;
        param_1[0x266] = (long)puVar12;
      }
      lVar5 = (long)puVar12 + lVar6;
      uVar9 = 0x1c;
      ppuVar7 = &PTR_LAB_01403660;
LAB_01391eb8:
      puVar12[1] = lVar6 + 0x20;
      puVar12 = (undefined8 *)(lVar5 + 0x10);
      *puVar12 = ppuVar7;
      *(uint *)(lVar5 + 0x18) = uVar9 | 0x1010000;
      *(long **)(lVar5 + 0x20) = plVar13;
      goto code_r0x01391dc0;
    }
  }
  puVar12 = (undefined8 *)0x0;
code_r0x01391dc0:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar12;
LAB_01391ed0:
  puVar12 = (undefined8 *)0x0;
LAB_01391d30:
  local_c0[0x54] = local_c0[0x53] + lStack_b8 * 8;
  if (local_b0 != &local_98) {
    free(local_b0);
  }
  goto code_r0x01391dc0;
}

