// rea decompile_all
// name: FUN_0138b3c8
// address: 0x138b3c8
// body: available
// range: 0x138b3c8-0x138b823 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x138b81c to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x138b820 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0138b3c8(long *param_1,ulong param_2)

{
  long *plVar1;
  long *plVar2;
  char *pcVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  void *pvVar16;
  undefined1 auVar17 [16];
  undefined8 *local_b0;
  undefined8 *local_a8;
  long *local_a0;
  long *local_98;
  long *local_90;
  long local_88 [5];
  
  lVar5 = tpidr_el0;
  local_88[4] = *(long *)(lVar5 + 0x28);
  pcVar3 = (char *)*param_1;
  if ((pcVar3 != (char *)param_1[1]) && (*pcVar3 == 'I')) {
    *param_1 = (long)(pcVar3 + 1);
    if ((param_2 & 1) != 0) {
      local_a0 = param_1 + 0x48;
      param_1[0x54] = param_1[0x53];
      FUN_0138c2a0(param_1 + 0x53,&local_a0);
      param_1[0x49] = param_1[0x48];
    }
    plVar1 = local_88 + 4;
    plVar14 = param_1 + 2;
    lVar15 = *plVar14;
    lVar4 = param_1[3];
    plVar2 = param_1 + 0x56;
LAB_0138b480:
    while ((pcVar3 = (char *)*param_1, pcVar3 == (char *)param_1[1] || (*pcVar3 != 'E'))) {
      if ((param_2 & 1) != 0) {
        local_a0 = (long *)param_1[0x53];
        local_88[1] = 0;
        local_88[0] = 0;
        local_88[3] = 0;
        local_88[2] = 0;
        local_90 = plVar1;
        if (local_a0 == plVar2) {
          if (param_1[0x54] - (long)plVar2 == 0) {
            lVar10 = 0;
            plVar7 = plVar2;
            local_a0 = local_88;
          }
          else {
            local_a0 = local_88;
            local_98 = local_88;
            __memmove_chk(local_88,plVar2,param_1[0x54] - (long)plVar2,0x20);
            lVar10 = param_1[0x54] - param_1[0x53] >> 3;
            plVar7 = (long *)param_1[0x53];
          }
          local_98 = local_a0 + lVar10;
          param_1[0x54] = (long)plVar7;
        }
        else {
          local_98 = (long *)param_1[0x54];
          param_1[0x53] = (long)plVar2;
          local_90 = (long *)param_1[0x55];
          param_1[0x54] = (long)plVar2;
          param_1[0x55] = (long)(param_1 + 0x5a);
        }
                    /* try { // try from 0138b544 to 0138b54b has its CatchHandler @ 0138b824 */
        puVar6 = (undefined8 *)FUN_0138a208(param_1);
        plVar7 = (long *)param_1[0x53];
        plVar12 = local_88;
        local_a8 = puVar6;
        if (local_a0 != local_88) {
          param_1[0x53] = (long)local_a0;
          if (plVar7 == plVar2) {
            param_1[0x54] = (long)local_98;
            param_1[0x55] = (long)local_90;
            local_a0 = local_88;
            local_98 = local_88;
            local_90 = plVar1;
            if (puVar6 != (undefined8 *)0x0) goto LAB_0138b61c;
            goto LAB_0138b734;
          }
          plVar12 = (long *)param_1[0x55];
          param_1[0x54] = (long)local_98;
          param_1[0x55] = (long)local_90;
          local_a0 = plVar7;
          local_98 = plVar7;
          local_90 = plVar12;
          if (puVar6 == (undefined8 *)0x0) {
            plVar12 = plVar7;
            goto LAB_0138b734;
          }
LAB_0138b61c:
          FUN_0138a3f8(plVar14,&local_a8);
          local_b0 = puVar6;
          if (*(char *)(puVar6 + 1) == '!') {
            pvVar16 = (void *)param_1[0x266];
            plVar7 = (long *)puVar6[2];
            lVar10 = puVar6[3];
            lVar9 = *(long *)((long)pvVar16 + 8);
            puVar8 = pvVar16;
            if (lVar9 - 0xfd0U < 0xfffffffffffff00f || lVar9 == -0x21) {
              puVar8 = malloc(0x1000);
              if (puVar8 == (void *)0x0) {
LAB_0138b81c:
                    /* WARNING: Subroutine does not return */
                std::terminate();
              }
              lVar9 = 0;
              *puVar8 = pvVar16;
              puVar8[1] = 0;
              param_1[0x266] = (long)puVar8;
            }
            *(long *)((long)puVar8 + 8) = lVar9 + 0x20;
            local_b0 = (undefined8 *)((long)puVar8 + lVar9 + 0x10);
            *local_b0 = &PTR_LAB_014047e0;
            *(undefined2 *)((long)puVar8 + lVar9 + 0x19) = 0x202;
            *(long **)((long)puVar8 + lVar9 + 0x20) = plVar7;
            *(long *)((long)puVar8 + lVar9 + 0x28) = lVar10;
            *(undefined1 *)((long)puVar8 + lVar9 + 0x18) = 0x20;
            lVar11 = lVar10 << 3;
            *(undefined1 *)((long)puVar8 + lVar9 + 0x1b) = 2;
            if (lVar10 != 0) {
              lVar13 = lVar11;
              plVar12 = plVar7;
              do {
                if (*(char *)(*plVar12 + 10) != '\x01') goto LAB_0138b6d0;
                lVar13 = lVar13 + -8;
                plVar12 = plVar12 + 1;
              } while (lVar13 != 0);
            }
            *(undefined1 *)((long)puVar8 + lVar9 + 0x1a) = 1;
LAB_0138b6d0:
            if (lVar10 != 0) {
              lVar13 = lVar11;
              plVar12 = plVar7;
              do {
                if (*(char *)(*plVar12 + 0xb) != '\x01') goto joined_r0x0138b6f8;
                lVar13 = lVar13 + -8;
                plVar12 = plVar12 + 1;
              } while (lVar13 != 0);
            }
            *(undefined1 *)((long)puVar8 + lVar9 + 0x1b) = 1;
joined_r0x0138b6f8:
            do {
              if (lVar10 == 0) goto LAB_0138b714;
              if (*(char *)(*plVar7 + 9) != '\x01') break;
              lVar11 = lVar11 + -8;
              plVar7 = plVar7 + 1;
              lVar10 = lVar11;
            } while( true );
          }
          goto LAB_0138b720;
        }
        if (plVar7 != plVar2) {
          free(plVar7);
          param_1[0x53] = (long)plVar2;
          param_1[0x54] = (long)plVar2;
          param_1[0x55] = (long)(param_1 + 0x5a);
          plVar7 = plVar2;
          plVar12 = local_a0;
        }
        if ((long)local_98 - (long)plVar12 == 0) {
          lVar10 = 0;
          plVar7 = plVar2;
        }
        else {
          memmove(plVar7,plVar12,(long)local_98 - (long)plVar12);
          lVar10 = (long)local_98 - (long)local_a0 >> 3;
          plVar12 = local_a0;
          plVar7 = (long *)param_1[0x53];
        }
        param_1[0x54] = (long)(plVar7 + lVar10);
        local_98 = plVar12;
        if (puVar6 != (undefined8 *)0x0) goto LAB_0138b61c;
        goto LAB_0138b734;
      }
      local_a0 = (long *)FUN_0138a208(param_1);
      puVar6 = (undefined8 *)0x0;
      if (local_a0 == (long *)0x0) goto LAB_0138b7e8;
      FUN_0138a3f8(plVar14,&local_a0);
    }
    *param_1 = (long)(pcVar3 + 1);
    lVar15 = (lVar4 - lVar15 >> 3) * 8;
    auVar17 = FUN_0139408c(param_1,param_1[2] + lVar15,param_1[3]);
    pvVar16 = (void *)param_1[0x266];
    param_1[3] = param_1[2] + lVar15;
    lVar15 = *(long *)((long)pvVar16 + 8);
    puVar8 = pvVar16;
    if (lVar15 - 0xfd0U < 0xfffffffffffff00f || lVar15 == -0x21) {
      puVar8 = malloc(0x1000);
      if (puVar8 == (void *)0x0) goto LAB_0138b81c;
      lVar15 = 0;
      *puVar8 = pvVar16;
      puVar8[1] = 0;
      param_1[0x266] = (long)puVar8;
    }
    *(long *)((long)puVar8 + 8) = lVar15 + 0x20;
    puVar6 = (undefined8 *)((long)puVar8 + lVar15 + 0x10);
    *puVar6 = &PTR_LAB_01404850;
    *(undefined4 *)((long)puVar8 + lVar15 + 0x18) = 0x1010123;
    *(undefined1 (*) [16])((long)puVar8 + lVar15 + 0x20) = auVar17;
    goto LAB_0138b7e8;
  }
  puVar6 = (undefined8 *)0x0;
LAB_0138b7e8:
  if (*(long *)(lVar5 + 0x28) != local_88[4]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar6);
  }
  return;
LAB_0138b714:
  *(undefined1 *)((long)puVar8 + lVar9 + 0x19) = 1;
LAB_0138b720:
  FUN_013920f8(*(undefined8 *)(param_1[0x54] + -8),&local_b0);
  plVar12 = local_a0;
LAB_0138b734:
  if (plVar12 != local_88) {
    free(plVar12);
  }
  if (puVar6 == (undefined8 *)0x0) goto LAB_0138b7e0;
  goto LAB_0138b480;
LAB_0138b7e0:
  puVar6 = (undefined8 *)0x0;
  goto LAB_0138b7e8;
}

