// rea decompile_all
// name: FUN_002f5314
// address: 0x2f5314
// body: available
// range: 0x2f5314-0x2f5f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f5f14 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f5314(long param_1,undefined8 param_2)

{
  undefined8 *****pppppuVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 *****pppppuVar6;
  undefined8 *****pppppuVar7;
  undefined8 uVar8;
  undefined8 *****pppppuVar9;
  undefined1 *puVar10;
  undefined2 *puVar11;
  undefined4 *puVar12;
  undefined8 *puVar13;
  undefined8 *****pppppuVar14;
  ulong uVar15;
  ulong uVar16;
  int *piVar17;
  ulong uVar18;
  long lVar19;
  uint *puVar20;
  uint uVar21;
  undefined4 *puVar22;
  undefined2 *puVar23;
  undefined8 *puVar24;
  undefined1 *puVar25;
  uint uVar26;
  ulong uVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  int iVar33;
  undefined8 uVar32;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  undefined8 ****ppppuVar38;
  undefined4 *local_a8;
  undefined4 *local_a0;
  uint local_98;
  undefined8 *****local_90 [3];
  uint local_78;
  undefined4 uStack_74;
  undefined8 *****local_70 [3];
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  uVar8 = FUN_003d9114(param_1,param_2,1,&local_a0);
  if (((int)uVar8 != 0) || (uVar8 = FUN_003d9270(param_1,param_2,0,&local_a8), (int)uVar8 != 0))
  goto LAB_002f5d60;
  puVar12 = local_a8;
  if (local_a8[8] == 4) {
    uVar8 = FUN_003d9114(param_1,param_2,0,&local_78);
    if (((int)uVar8 != 0) ||
       (uVar8 = FUN_002f50c8(param_1,CONCAT44(uStack_74,local_78),local_a8), (int)uVar8 != 0))
    goto LAB_002f5d60;
    puVar12 = local_a8;
  }
  switch(*puVar12) {
  case 1:
    if (local_a0 == (undefined4 *)0x0) {
      uVar21 = 0;
      puVar22 = (undefined4 *)0x0;
      local_78 = 0;
    }
    else {
      puVar20 = *(uint **)(local_a0 + 4);
      uVar21 = *puVar20;
      local_78 = uVar21;
      if ((int)uVar21 < 6) {
        pppppuVar9 = local_70;
      }
      else {
        pppppuVar9 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar21 << 2);
        local_70[0] = pppppuVar9;
      }
      memcpy(pppppuVar9,puVar20 + 1,(long)(int)uVar21 << 2);
      puVar22 = *(undefined4 **)(local_a0 + 2);
    }
    puVar20 = *(uint **)(puVar12 + 4) + 1;
    uVar26 = **(uint **)(puVar12 + 4);
    uVar27 = (ulong)uVar26;
    local_98 = uVar26;
    if ((int)uVar26 < 6) {
      pppppuVar9 = local_90;
      memcpy(pppppuVar9,puVar20,(long)(int)uVar26 << 2);
      uVar18 = *(ulong *)(puVar12 + 2);
      if (0 < (int)uVar26) goto LAB_002f5814;
      uVar29 = 1;
    }
    else {
      local_90[0] = (undefined8 *****)thunk_FUN_004855e0(uVar27 << 2);
      memcpy(local_90[0],puVar20,uVar27 << 2);
      uVar18 = *(ulong *)(puVar12 + 2);
      pppppuVar9 = local_90[0];
LAB_002f5814:
      if (uVar26 < 8) {
        uVar15 = 0;
        uVar29 = 1;
LAB_002f5870:
        lVar19 = uVar27 - uVar15;
        piVar17 = (int *)((long)pppppuVar9 + uVar15 * 4);
        do {
          lVar19 = lVar19 + -1;
          uVar29 = *piVar17 * uVar29;
          piVar17 = piVar17 + 1;
        } while (lVar19 != 0);
      }
      else {
        uVar15 = uVar27 & 0xfffffff8;
        pppppuVar14 = pppppuVar9 + 2;
        iVar28 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar33 = 1;
        iVar34 = 1;
        iVar35 = 1;
        iVar36 = 1;
        iVar37 = 1;
        uVar16 = uVar15;
        do {
          pppppuVar1 = pppppuVar14 + -2;
          pppppuVar6 = pppppuVar14 + -1;
          pppppuVar7 = pppppuVar14 + 1;
          ppppuVar38 = *pppppuVar14;
          uVar16 = uVar16 - 8;
          pppppuVar14 = pppppuVar14 + 4;
          iVar28 = (int)*pppppuVar1 * iVar28;
          iVar30 = (int)((ulong)*pppppuVar1 >> 0x20) * iVar30;
          iVar31 = (int)*pppppuVar6 * iVar31;
          iVar33 = (int)((ulong)*pppppuVar6 >> 0x20) * iVar33;
          iVar34 = (int)ppppuVar38 * iVar34;
          iVar35 = (int)((ulong)ppppuVar38 >> 0x20) * iVar35;
          iVar36 = (int)*pppppuVar7 * iVar36;
          iVar37 = (int)((ulong)*pppppuVar7 >> 0x20) * iVar37;
        } while (uVar16 != 0);
        uVar29 = iVar34 * iVar28 * iVar36 * iVar31 * iVar35 * iVar30 * iVar37 * iVar33;
        if (uVar15 != uVar27) goto LAB_002f5870;
      }
      if ((int)uVar29 < 1) break;
    }
    uVar27 = (ulong)uVar29;
    if ((uVar29 < 8) ||
       ((uVar18 < (long)puVar22 + 1U && (puVar22 < (undefined4 *)(uVar18 + uVar27 * 4))))) {
      uVar16 = 0;
    }
    else {
      uVar4 = *puVar22;
      uVar16 = uVar27 & 0xfffffff8;
      puVar24 = (undefined8 *)(uVar18 + 0x10);
      uVar15 = uVar16;
      do {
        puVar24[-1] = CONCAT44(uVar4,uVar4);
        puVar24[-2] = CONCAT44(uVar4,uVar4);
        puVar24[1] = CONCAT44(uVar4,uVar4);
        *puVar24 = CONCAT44(uVar4,uVar4);
        uVar15 = uVar15 - 8;
        puVar24 = puVar24 + 4;
      } while (uVar15 != 0);
      if (uVar16 == uVar27) break;
    }
    lVar19 = uVar27 - uVar16;
    puVar12 = (undefined4 *)(uVar18 + uVar16 * 4);
    do {
      lVar19 = lVar19 + -1;
      *puVar12 = *puVar22;
      puVar12 = puVar12 + 1;
    } while (lVar19 != 0);
    break;
  case 2:
    if (local_a0 == (undefined4 *)0x0) {
      uVar21 = 0;
      puVar22 = (undefined4 *)0x0;
      local_78 = 0;
    }
    else {
      puVar20 = *(uint **)(local_a0 + 4);
      uVar21 = *puVar20;
      local_78 = uVar21;
      if ((int)uVar21 < 6) {
        pppppuVar9 = local_70;
      }
      else {
        pppppuVar9 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar21 << 2);
        local_70[0] = pppppuVar9;
      }
      memcpy(pppppuVar9,puVar20 + 1,(long)(int)uVar21 << 2);
      puVar22 = *(undefined4 **)(local_a0 + 2);
    }
    puVar20 = *(uint **)(puVar12 + 4) + 1;
    uVar26 = **(uint **)(puVar12 + 4);
    uVar27 = (ulong)uVar26;
    local_98 = uVar26;
    if ((int)uVar26 < 6) {
      pppppuVar9 = local_90;
      memcpy(pppppuVar9,puVar20,(long)(int)uVar26 << 2);
      uVar18 = *(ulong *)(puVar12 + 2);
      if (0 < (int)uVar26) goto LAB_002f561c;
      uVar29 = 1;
    }
    else {
      local_90[0] = (undefined8 *****)thunk_FUN_004855e0(uVar27 << 2);
      memcpy(local_90[0],puVar20,uVar27 << 2);
      uVar18 = *(ulong *)(puVar12 + 2);
      pppppuVar9 = local_90[0];
LAB_002f561c:
      if (uVar26 < 8) {
        uVar15 = 0;
        uVar29 = 1;
LAB_002f5678:
        lVar19 = uVar27 - uVar15;
        piVar17 = (int *)((long)pppppuVar9 + uVar15 * 4);
        do {
          lVar19 = lVar19 + -1;
          uVar29 = *piVar17 * uVar29;
          piVar17 = piVar17 + 1;
        } while (lVar19 != 0);
      }
      else {
        uVar15 = uVar27 & 0xfffffff8;
        pppppuVar14 = pppppuVar9 + 2;
        iVar28 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar33 = 1;
        iVar34 = 1;
        iVar35 = 1;
        iVar36 = 1;
        iVar37 = 1;
        uVar16 = uVar15;
        do {
          pppppuVar1 = pppppuVar14 + -2;
          pppppuVar6 = pppppuVar14 + -1;
          pppppuVar7 = pppppuVar14 + 1;
          ppppuVar38 = *pppppuVar14;
          uVar16 = uVar16 - 8;
          pppppuVar14 = pppppuVar14 + 4;
          iVar28 = (int)*pppppuVar1 * iVar28;
          iVar30 = (int)((ulong)*pppppuVar1 >> 0x20) * iVar30;
          iVar31 = (int)*pppppuVar6 * iVar31;
          iVar33 = (int)((ulong)*pppppuVar6 >> 0x20) * iVar33;
          iVar34 = (int)ppppuVar38 * iVar34;
          iVar35 = (int)((ulong)ppppuVar38 >> 0x20) * iVar35;
          iVar36 = (int)*pppppuVar7 * iVar36;
          iVar37 = (int)((ulong)*pppppuVar7 >> 0x20) * iVar37;
        } while (uVar16 != 0);
        uVar29 = iVar34 * iVar28 * iVar36 * iVar31 * iVar35 * iVar30 * iVar37 * iVar33;
        if (uVar15 != uVar27) goto LAB_002f5678;
      }
      if ((int)uVar29 < 1) break;
    }
    uVar27 = (ulong)uVar29;
    if ((uVar29 < 8) ||
       ((uVar18 < (long)puVar22 + 1U && (puVar22 < (undefined4 *)(uVar18 + uVar27 * 4))))) {
      uVar16 = 0;
    }
    else {
      uVar4 = *puVar22;
      uVar16 = uVar27 & 0xfffffff8;
      puVar24 = (undefined8 *)(uVar18 + 0x10);
      uVar15 = uVar16;
      do {
        puVar24[-1] = CONCAT44(uVar4,uVar4);
        puVar24[-2] = CONCAT44(uVar4,uVar4);
        puVar24[1] = CONCAT44(uVar4,uVar4);
        *puVar24 = CONCAT44(uVar4,uVar4);
        uVar15 = uVar15 - 8;
        puVar24 = puVar24 + 4;
      } while (uVar15 != 0);
      if (uVar16 == uVar27) break;
    }
    lVar19 = uVar27 - uVar16;
    puVar12 = (undefined4 *)(uVar18 + uVar16 * 4);
    do {
      lVar19 = lVar19 + -1;
      *puVar12 = *puVar22;
      puVar12 = puVar12 + 1;
    } while (lVar19 != 0);
    break;
  default:
    (**(code **)(param_1 + 0x28))
              (param_1,
               "Fill only currently supports int8, int16, int32, int64, float32, bool, string for input 1, got %d."
               ,*local_a0);
    uVar8 = 1;
    goto LAB_002f5d60;
  case 4:
    if (local_a0 == (undefined4 *)0x0) {
      uVar21 = 0;
      puVar24 = (undefined8 *)0x0;
      local_78 = 0;
    }
    else {
      puVar20 = *(uint **)(local_a0 + 4);
      uVar21 = *puVar20;
      local_78 = uVar21;
      if ((int)uVar21 < 6) {
        pppppuVar9 = local_70;
      }
      else {
        pppppuVar9 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar21 << 2);
        local_70[0] = pppppuVar9;
      }
      memcpy(pppppuVar9,puVar20 + 1,(long)(int)uVar21 << 2);
      puVar24 = *(undefined8 **)(local_a0 + 2);
    }
    puVar20 = *(uint **)(puVar12 + 4) + 1;
    uVar26 = **(uint **)(puVar12 + 4);
    uVar27 = (ulong)uVar26;
    local_98 = uVar26;
    if ((int)uVar26 < 6) {
      pppppuVar9 = local_90;
      memcpy(pppppuVar9,puVar20,(long)(int)uVar26 << 2);
      uVar18 = *(ulong *)(puVar12 + 2);
      if (0 < (int)uVar26) goto LAB_002f5910;
      uVar29 = 1;
    }
    else {
      local_90[0] = (undefined8 *****)thunk_FUN_004855e0(uVar27 << 2);
      memcpy(local_90[0],puVar20,uVar27 << 2);
      uVar18 = *(ulong *)(puVar12 + 2);
      pppppuVar9 = local_90[0];
LAB_002f5910:
      if (uVar26 < 8) {
        uVar15 = 0;
        uVar29 = 1;
LAB_002f596c:
        lVar19 = uVar27 - uVar15;
        piVar17 = (int *)((long)pppppuVar9 + uVar15 * 4);
        do {
          lVar19 = lVar19 + -1;
          uVar29 = *piVar17 * uVar29;
          piVar17 = piVar17 + 1;
        } while (lVar19 != 0);
      }
      else {
        uVar15 = uVar27 & 0xfffffff8;
        pppppuVar14 = pppppuVar9 + 2;
        iVar28 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar33 = 1;
        iVar34 = 1;
        iVar35 = 1;
        iVar36 = 1;
        iVar37 = 1;
        uVar16 = uVar15;
        do {
          pppppuVar1 = pppppuVar14 + -2;
          pppppuVar6 = pppppuVar14 + -1;
          pppppuVar7 = pppppuVar14 + 1;
          ppppuVar38 = *pppppuVar14;
          uVar16 = uVar16 - 8;
          pppppuVar14 = pppppuVar14 + 4;
          iVar28 = (int)*pppppuVar1 * iVar28;
          iVar30 = (int)((ulong)*pppppuVar1 >> 0x20) * iVar30;
          iVar31 = (int)*pppppuVar6 * iVar31;
          iVar33 = (int)((ulong)*pppppuVar6 >> 0x20) * iVar33;
          iVar34 = (int)ppppuVar38 * iVar34;
          iVar35 = (int)((ulong)ppppuVar38 >> 0x20) * iVar35;
          iVar36 = (int)*pppppuVar7 * iVar36;
          iVar37 = (int)((ulong)*pppppuVar7 >> 0x20) * iVar37;
        } while (uVar16 != 0);
        uVar29 = iVar34 * iVar28 * iVar36 * iVar31 * iVar35 * iVar30 * iVar37 * iVar33;
        if (uVar15 != uVar27) goto LAB_002f596c;
      }
      if ((int)uVar29 < 1) break;
    }
    uVar27 = (ulong)uVar29;
    if ((uVar29 < 4) ||
       ((uVar18 < (long)puVar24 + 1U && (puVar24 < (undefined8 *)(uVar18 + uVar27 * 8))))) {
      uVar16 = 0;
    }
    else {
      uVar8 = *puVar24;
      uVar16 = uVar27 & 0xfffffffc;
      puVar13 = (undefined8 *)(uVar18 + 0x10);
      uVar15 = uVar16;
      do {
        puVar13[-1] = uVar8;
        puVar13[-2] = uVar8;
        puVar13[1] = uVar8;
        *puVar13 = uVar8;
        uVar15 = uVar15 - 4;
        puVar13 = puVar13 + 4;
      } while (uVar15 != 0);
      if (uVar16 == uVar27) break;
    }
    lVar19 = uVar27 - uVar16;
    puVar13 = (undefined8 *)(uVar18 + uVar16 * 8);
    do {
      lVar19 = lVar19 + -1;
      *puVar13 = *puVar24;
      puVar13 = puVar13 + 1;
    } while (lVar19 != 0);
    break;
  case 5:
    FUN_002f51d0(local_a0,puVar12);
    uVar8 = 0;
    goto LAB_002f5d60;
  case 6:
    if (local_a0 == (undefined4 *)0x0) {
      uVar21 = 0;
      puVar25 = (undefined1 *)0x0;
      local_78 = 0;
    }
    else {
      puVar20 = *(uint **)(local_a0 + 4);
      uVar21 = *puVar20;
      local_78 = uVar21;
      if ((int)uVar21 < 6) {
        pppppuVar9 = local_70;
      }
      else {
        pppppuVar9 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar21 << 2);
        local_70[0] = pppppuVar9;
      }
      memcpy(pppppuVar9,puVar20 + 1,(long)(int)uVar21 << 2);
      puVar25 = *(undefined1 **)(local_a0 + 2);
    }
    puVar20 = *(uint **)(puVar12 + 4) + 1;
    uVar26 = **(uint **)(puVar12 + 4);
    uVar27 = (ulong)uVar26;
    local_98 = uVar26;
    if ((int)uVar26 < 6) {
      pppppuVar9 = local_90;
      memcpy(pppppuVar9,puVar20,(long)(int)uVar26 << 2);
      puVar10 = *(undefined1 **)(puVar12 + 2);
      if (0 < (int)uVar26) goto LAB_002f5a0c;
      uVar29 = 1;
    }
    else {
      local_90[0] = (undefined8 *****)thunk_FUN_004855e0(uVar27 << 2);
      memcpy(local_90[0],puVar20,uVar27 << 2);
      puVar10 = *(undefined1 **)(puVar12 + 2);
      pppppuVar9 = local_90[0];
LAB_002f5a0c:
      if (uVar26 < 8) {
        uVar16 = 0;
        uVar29 = 1;
LAB_002f5a68:
        lVar19 = uVar27 - uVar16;
        piVar17 = (int *)((long)pppppuVar9 + uVar16 * 4);
        do {
          lVar19 = lVar19 + -1;
          uVar29 = *piVar17 * uVar29;
          piVar17 = piVar17 + 1;
        } while (lVar19 != 0);
      }
      else {
        uVar16 = uVar27 & 0xfffffff8;
        pppppuVar14 = pppppuVar9 + 2;
        iVar28 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar33 = 1;
        iVar34 = 1;
        iVar35 = 1;
        iVar36 = 1;
        iVar37 = 1;
        uVar18 = uVar16;
        do {
          pppppuVar1 = pppppuVar14 + -2;
          pppppuVar6 = pppppuVar14 + -1;
          pppppuVar7 = pppppuVar14 + 1;
          ppppuVar38 = *pppppuVar14;
          uVar18 = uVar18 - 8;
          pppppuVar14 = pppppuVar14 + 4;
          iVar28 = (int)*pppppuVar1 * iVar28;
          iVar30 = (int)((ulong)*pppppuVar1 >> 0x20) * iVar30;
          iVar31 = (int)*pppppuVar6 * iVar31;
          iVar33 = (int)((ulong)*pppppuVar6 >> 0x20) * iVar33;
          iVar34 = (int)ppppuVar38 * iVar34;
          iVar35 = (int)((ulong)ppppuVar38 >> 0x20) * iVar35;
          iVar36 = (int)*pppppuVar7 * iVar36;
          iVar37 = (int)((ulong)*pppppuVar7 >> 0x20) * iVar37;
        } while (uVar18 != 0);
        uVar29 = iVar34 * iVar28 * iVar36 * iVar31 * iVar35 * iVar30 * iVar37 * iVar33;
        if (uVar16 != uVar27) goto LAB_002f5a68;
      }
      if ((int)uVar29 < 1) break;
    }
    uVar27 = (ulong)uVar29;
    if ((uVar29 < 8) || ((puVar10 < puVar25 + 1 && (puVar25 < puVar10 + uVar27)))) {
      uVar18 = 0;
    }
    else {
      if (uVar29 < 0x20) {
        uVar16 = 0;
      }
      else {
        uVar2 = *puVar25;
        uVar8 = CONCAT17(uVar2,CONCAT16(uVar2,CONCAT15(uVar2,CONCAT14(uVar2,CONCAT13(uVar2,CONCAT12(
                                                  uVar2,CONCAT11(uVar2,uVar2)))))));
        uVar32 = CONCAT17(uVar2,CONCAT16(uVar2,CONCAT15(uVar2,CONCAT14(uVar2,CONCAT13(uVar2,CONCAT12
                                                  (uVar2,CONCAT11(uVar2,uVar2)))))));
        uVar18 = uVar27 & 0xffffffe0;
        puVar24 = (undefined8 *)(puVar10 + 0x10);
        uVar16 = uVar18;
        do {
          puVar24[-1] = uVar32;
          puVar24[-2] = uVar8;
          puVar24[1] = uVar32;
          *puVar24 = uVar8;
          uVar16 = uVar16 - 0x20;
          puVar24 = puVar24 + 4;
        } while (uVar16 != 0);
        if (uVar18 == uVar27) break;
        uVar16 = uVar18;
        if ((uVar29 & 0x18) == 0) goto LAB_002f5cd4;
      }
      uVar18 = uVar27 & 0xfffffff8;
      lVar19 = uVar16 - uVar18;
      puVar24 = (undefined8 *)(puVar10 + uVar16);
      do {
        uVar2 = *puVar25;
        lVar19 = lVar19 + 8;
        *puVar24 = CONCAT17(uVar2,CONCAT16(uVar2,CONCAT15(uVar2,CONCAT14(uVar2,CONCAT13(uVar2,
                                                  CONCAT12(uVar2,CONCAT11(uVar2,uVar2)))))));
        puVar24 = puVar24 + 1;
      } while (lVar19 != 0);
      if (uVar18 == uVar27) break;
    }
LAB_002f5cd4:
    lVar19 = uVar27 - uVar18;
    puVar10 = puVar10 + uVar18;
    do {
      lVar19 = lVar19 + -1;
      *puVar10 = *puVar25;
      puVar10 = puVar10 + 1;
    } while (lVar19 != 0);
    break;
  case 7:
    if (local_a0 == (undefined4 *)0x0) {
      uVar21 = 0;
      puVar23 = (undefined2 *)0x0;
      local_78 = 0;
    }
    else {
      puVar20 = *(uint **)(local_a0 + 4);
      uVar21 = *puVar20;
      local_78 = uVar21;
      if ((int)uVar21 < 6) {
        pppppuVar9 = local_70;
      }
      else {
        pppppuVar9 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar21 << 2);
        local_70[0] = pppppuVar9;
      }
      memcpy(pppppuVar9,puVar20 + 1,(long)(int)uVar21 << 2);
      puVar23 = *(undefined2 **)(local_a0 + 2);
    }
    puVar20 = *(uint **)(puVar12 + 4) + 1;
    uVar26 = **(uint **)(puVar12 + 4);
    uVar27 = (ulong)uVar26;
    local_98 = uVar26;
    if ((int)uVar26 < 6) {
      pppppuVar9 = local_90;
      memcpy(pppppuVar9,puVar20,(long)(int)uVar26 << 2);
      uVar18 = *(ulong *)(puVar12 + 2);
      if (0 < (int)uVar26) goto LAB_002f5718;
      uVar29 = 1;
    }
    else {
      local_90[0] = (undefined8 *****)thunk_FUN_004855e0(uVar27 << 2);
      memcpy(local_90[0],puVar20,uVar27 << 2);
      uVar18 = *(ulong *)(puVar12 + 2);
      pppppuVar9 = local_90[0];
LAB_002f5718:
      if (uVar26 < 8) {
        uVar15 = 0;
        uVar29 = 1;
LAB_002f5774:
        lVar19 = uVar27 - uVar15;
        piVar17 = (int *)((long)pppppuVar9 + uVar15 * 4);
        do {
          lVar19 = lVar19 + -1;
          uVar29 = *piVar17 * uVar29;
          piVar17 = piVar17 + 1;
        } while (lVar19 != 0);
      }
      else {
        uVar15 = uVar27 & 0xfffffff8;
        pppppuVar14 = pppppuVar9 + 2;
        iVar28 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar33 = 1;
        iVar34 = 1;
        iVar35 = 1;
        iVar36 = 1;
        iVar37 = 1;
        uVar16 = uVar15;
        do {
          pppppuVar1 = pppppuVar14 + -2;
          pppppuVar6 = pppppuVar14 + -1;
          pppppuVar7 = pppppuVar14 + 1;
          ppppuVar38 = *pppppuVar14;
          uVar16 = uVar16 - 8;
          pppppuVar14 = pppppuVar14 + 4;
          iVar28 = (int)*pppppuVar1 * iVar28;
          iVar30 = (int)((ulong)*pppppuVar1 >> 0x20) * iVar30;
          iVar31 = (int)*pppppuVar6 * iVar31;
          iVar33 = (int)((ulong)*pppppuVar6 >> 0x20) * iVar33;
          iVar34 = (int)ppppuVar38 * iVar34;
          iVar35 = (int)((ulong)ppppuVar38 >> 0x20) * iVar35;
          iVar36 = (int)*pppppuVar7 * iVar36;
          iVar37 = (int)((ulong)*pppppuVar7 >> 0x20) * iVar37;
        } while (uVar16 != 0);
        uVar29 = iVar34 * iVar28 * iVar36 * iVar31 * iVar35 * iVar30 * iVar37 * iVar33;
        if (uVar15 != uVar27) goto LAB_002f5774;
      }
      if ((int)uVar29 < 1) break;
    }
    uVar27 = (ulong)uVar29;
    if ((uVar29 < 0x10) ||
       ((uVar18 < (long)puVar23 + 1U && (puVar23 < (undefined2 *)(uVar18 + uVar27 * 2))))) {
      uVar16 = 0;
    }
    else {
      uVar3 = *puVar23;
      uVar8 = CONCAT26(uVar3,CONCAT24(uVar3,CONCAT22(uVar3,uVar3)));
      uVar32 = CONCAT26(uVar3,CONCAT24(uVar3,CONCAT22(uVar3,uVar3)));
      uVar16 = uVar27 & 0xfffffff0;
      puVar24 = (undefined8 *)(uVar18 + 0x10);
      uVar15 = uVar16;
      do {
        puVar24[-1] = uVar32;
        puVar24[-2] = uVar8;
        puVar24[1] = uVar32;
        *puVar24 = uVar8;
        uVar15 = uVar15 - 0x10;
        puVar24 = puVar24 + 4;
      } while (uVar15 != 0);
      if (uVar16 == uVar27) break;
    }
    lVar19 = uVar27 - uVar16;
    puVar11 = (undefined2 *)(uVar18 + uVar16 * 2);
    do {
      lVar19 = lVar19 + -1;
      *puVar11 = *puVar23;
      puVar11 = puVar11 + 1;
    } while (lVar19 != 0);
    break;
  case 9:
    if (local_a0 == (undefined4 *)0x0) {
      uVar21 = 0;
      puVar25 = (undefined1 *)0x0;
      local_78 = 0;
    }
    else {
      puVar20 = *(uint **)(local_a0 + 4);
      uVar21 = *puVar20;
      local_78 = uVar21;
      if ((int)uVar21 < 6) {
        pppppuVar9 = local_70;
      }
      else {
        pppppuVar9 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar21 << 2);
        local_70[0] = pppppuVar9;
      }
      memcpy(pppppuVar9,puVar20 + 1,(long)(int)uVar21 << 2);
      puVar25 = *(undefined1 **)(local_a0 + 2);
    }
    puVar20 = *(uint **)(puVar12 + 4) + 1;
    uVar26 = **(uint **)(puVar12 + 4);
    uVar27 = (ulong)uVar26;
    local_98 = uVar26;
    if ((int)uVar26 < 6) {
      pppppuVar9 = local_90;
      memcpy(pppppuVar9,puVar20,(long)(int)uVar26 << 2);
      puVar10 = *(undefined1 **)(puVar12 + 2);
      if (0 < (int)uVar26) goto LAB_002f5b08;
      uVar29 = 1;
LAB_002f5cf4:
      uVar27 = (ulong)uVar29;
      if ((uVar29 < 8) || ((puVar10 < puVar25 + 1 && (puVar25 < puVar10 + uVar27)))) {
        uVar18 = 0;
      }
      else {
        if (uVar29 < 0x20) {
          uVar16 = 0;
        }
        else {
          uVar2 = *puVar25;
          uVar8 = CONCAT17(uVar2,CONCAT16(uVar2,CONCAT15(uVar2,CONCAT14(uVar2,CONCAT13(uVar2,
                                                  CONCAT12(uVar2,CONCAT11(uVar2,uVar2)))))));
          uVar32 = CONCAT17(uVar2,CONCAT16(uVar2,CONCAT15(uVar2,CONCAT14(uVar2,CONCAT13(uVar2,
                                                  CONCAT12(uVar2,CONCAT11(uVar2,uVar2)))))));
          uVar18 = uVar27 & 0xffffffe0;
          puVar24 = (undefined8 *)(puVar10 + 0x10);
          uVar16 = uVar18;
          do {
            puVar24[-1] = uVar32;
            puVar24[-2] = uVar8;
            puVar24[1] = uVar32;
            *puVar24 = uVar8;
            uVar16 = uVar16 - 0x20;
            puVar24 = puVar24 + 4;
          } while (uVar16 != 0);
          if (uVar18 == uVar27) break;
          uVar16 = uVar18;
          if ((uVar29 & 0x18) == 0) goto LAB_002f5d1c;
        }
        uVar18 = uVar27 & 0xfffffff8;
        lVar19 = uVar16 - uVar18;
        puVar24 = (undefined8 *)(puVar10 + uVar16);
        do {
          uVar2 = *puVar25;
          lVar19 = lVar19 + 8;
          *puVar24 = CONCAT17(uVar2,CONCAT16(uVar2,CONCAT15(uVar2,CONCAT14(uVar2,CONCAT13(uVar2,
                                                  CONCAT12(uVar2,CONCAT11(uVar2,uVar2)))))));
          puVar24 = puVar24 + 1;
        } while (lVar19 != 0);
        if (uVar18 == uVar27) break;
      }
LAB_002f5d1c:
      lVar19 = uVar27 - uVar18;
      puVar10 = puVar10 + uVar18;
      do {
        lVar19 = lVar19 + -1;
        *puVar10 = *puVar25;
        puVar10 = puVar10 + 1;
      } while (lVar19 != 0);
    }
    else {
      local_90[0] = (undefined8 *****)thunk_FUN_004855e0(uVar27 << 2);
      memcpy(local_90[0],puVar20,uVar27 << 2);
      puVar10 = *(undefined1 **)(puVar12 + 2);
      pppppuVar9 = local_90[0];
LAB_002f5b08:
      if (uVar26 < 8) {
        uVar16 = 0;
        uVar29 = 1;
LAB_002f5b64:
        lVar19 = uVar27 - uVar16;
        piVar17 = (int *)((long)pppppuVar9 + uVar16 * 4);
        do {
          lVar19 = lVar19 + -1;
          uVar29 = *piVar17 * uVar29;
          piVar17 = piVar17 + 1;
        } while (lVar19 != 0);
      }
      else {
        uVar16 = uVar27 & 0xfffffff8;
        pppppuVar14 = pppppuVar9 + 2;
        iVar28 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar33 = 1;
        iVar34 = 1;
        iVar35 = 1;
        iVar36 = 1;
        iVar37 = 1;
        uVar18 = uVar16;
        do {
          pppppuVar1 = pppppuVar14 + -2;
          pppppuVar6 = pppppuVar14 + -1;
          pppppuVar7 = pppppuVar14 + 1;
          ppppuVar38 = *pppppuVar14;
          uVar18 = uVar18 - 8;
          pppppuVar14 = pppppuVar14 + 4;
          iVar28 = (int)*pppppuVar1 * iVar28;
          iVar30 = (int)((ulong)*pppppuVar1 >> 0x20) * iVar30;
          iVar31 = (int)*pppppuVar6 * iVar31;
          iVar33 = (int)((ulong)*pppppuVar6 >> 0x20) * iVar33;
          iVar34 = (int)ppppuVar38 * iVar34;
          iVar35 = (int)((ulong)ppppuVar38 >> 0x20) * iVar35;
          iVar36 = (int)*pppppuVar7 * iVar36;
          iVar37 = (int)((ulong)*pppppuVar7 >> 0x20) * iVar37;
        } while (uVar18 != 0);
        uVar29 = iVar34 * iVar28 * iVar36 * iVar31 * iVar35 * iVar30 * iVar37 * iVar33;
        if (uVar16 != uVar27) goto LAB_002f5b64;
      }
      if (0 < (int)uVar29) goto LAB_002f5cf4;
    }
  }
  if ((5 < (int)uVar26) && (local_90[0] != (undefined8 *****)0x0)) {
    free(local_90[0]);
  }
  if ((5 < (int)uVar21) && (local_70[0] != (undefined8 *****)0x0)) {
    free(local_70[0]);
  }
  uVar8 = 0;
LAB_002f5d60:
  if (*(long *)(lVar5 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  return;
}

