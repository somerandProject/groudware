// rea decompile_all
// name: FUN_0042f974
// address: 0x42f974
// body: available
// range: 0x42f974-0x42feeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x42fee0 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x42fee4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x42fee8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0042f974(long param_1,long *param_2,long *param_3,undefined8 param_4,void *param_5,
            undefined8 param_6,void *param_7,undefined8 *param_8,int *param_9)

{
  int *piVar1;
  uint uVar2;
  undefined8 uVar3;
  void *__dest;
  ulong uVar4;
  char *pcVar5;
  ulong uVar6;
  byte bVar7;
  undefined8 *puVar8;
  code *pcVar9;
  ulong uVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  uint *puVar14;
  uint *puVar15;
  ulong uVar16;
  uint *puVar17;
  void *pvVar18;
  size_t sVar19;
  undefined8 *puVar20;
  undefined4 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  
  if (*(int *)(param_1 + 0x20) == 2) {
    FUN_00430740(param_1,"AddNodeWithParameters is disallowed when graph is immutable.");
joined_r0x0042fc24:
    if (param_7 != (void *)0x0) {
      free(param_7);
    }
    return 1;
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  puVar14 = (uint *)*param_2;
  uVar10 = param_2[1] - (long)puVar14;
  iVar11 = (int)(uVar10 >> 2);
  if (0 < iVar11) {
    uVar13 = uVar10 >> 2 & 0xffffffff;
    puVar15 = puVar14;
    do {
      uVar2 = *puVar15;
      uVar4 = (ulong)uVar2;
      if (uVar2 != 0xffffffff) {
        if ((int)uVar2 < 0) {
          uVar6 = *(ulong *)(param_1 + 0x28);
        }
        else {
          uVar6 = *(ulong *)(param_1 + 0x28);
          if (uVar4 < uVar6) goto LAB_0042fa20;
        }
        pcVar5 = "node inputs";
        goto LAB_0042fbfc;
      }
LAB_0042fa20:
      uVar13 = uVar13 - 1;
      puVar15 = puVar15 + 1;
    } while (uVar13 != 0);
  }
  puVar15 = (uint *)*param_3;
  if (0 < (int)((ulong)(param_3[1] - (long)puVar15) >> 2)) {
    uVar16 = (ulong)(param_3[1] - (long)puVar15) >> 2 & 0xffffffff;
    puVar17 = puVar15;
    uVar13 = uVar16;
    do {
      uVar2 = *puVar17;
      uVar4 = (ulong)uVar2;
      if (uVar2 != 0xffffffff) {
        if ((int)uVar2 < 0) {
          uVar6 = *(ulong *)(param_1 + 0x28);
        }
        else {
          uVar6 = *(ulong *)(param_1 + 0x28);
          if (uVar4 < uVar6) goto LAB_0042fa70;
        }
        pcVar5 = "node outputs";
LAB_0042fbfc:
        FUN_00430740(param_1,"Invalid tensor index %d in %s. The subgraph has %d tensors\n",uVar4,
                     pcVar5,uVar6);
        *(undefined1 *)(param_1 + 0x100) = 0;
        goto joined_r0x0042fc24;
      }
LAB_0042fa70:
      uVar13 = uVar13 - 1;
      puVar17 = puVar17 + 1;
    } while (uVar13 != 0);
    if ((param_7 != (void *)0x0) && (0 < iVar11)) {
      uVar13 = 0;
      do {
        uVar4 = 0;
        do {
          if (puVar14[uVar13] == puVar15[uVar4]) {
            FUN_00430740(param_1,"Tensor %d is both input %d and output %d\n");
            *(undefined1 *)(param_1 + 0x100) = 0;
            goto joined_r0x0042fc24;
          }
          uVar4 = uVar4 + 1;
        } while (uVar16 != uVar4);
        uVar13 = uVar13 + 1;
      } while (uVar13 != (uVar10 >> 2 & 0xffffffff));
    }
  }
  puVar8 = *(undefined8 **)(param_1 + 0xf0);
  iVar11 = (int)((ulong)((long)puVar8 - *(long *)(param_1 + 0xe8)) >> 4) * 0x38e38e39;
  if (param_9 != (int *)0x0) {
    *param_9 = iVar11;
    puVar8 = *(undefined8 **)(param_1 + 0xf0);
  }
  if (puVar8 < *(undefined8 **)(param_1 + 0xf8)) {
    puVar20 = puVar8 + 0x12;
    puVar8[0xf] = 0;
    puVar8[0xe] = 0;
    puVar8[0x11] = 0;
    puVar8[0x10] = 0;
    puVar8[0xb] = 0;
    puVar8[10] = 0;
    puVar8[0xd] = 0;
    puVar8[0xc] = 0;
    puVar8[7] = 0;
    puVar8[6] = 0;
    puVar8[9] = 0;
    puVar8[8] = 0;
    puVar8[3] = 0;
    puVar8[2] = 0;
    puVar8[5] = 0;
    puVar8[4] = 0;
    puVar8[1] = 0;
    *puVar8 = 0;
    *(undefined8 **)(param_1 + 0xf0) = puVar20;
  }
  else {
    pvVar18 = *(void **)(param_1 + 0xe8);
    sVar19 = (long)puVar8 - (long)pvVar18;
    uVar10 = ((long)sVar19 >> 4) * -0x71c71c71c71c71c7 + 1;
    if (0x1c71c71c71c71c7 < uVar10) goto LAB_0042fee0;
    lVar12 = (long)*(undefined8 **)(param_1 + 0xf8) - (long)pvVar18 >> 4;
    uVar13 = lVar12 * 0x1c71c71c71c71c72;
    if (uVar10 <= uVar13) {
      uVar10 = uVar13;
    }
    if (0xe38e38e38e38e2 < (ulong)(lVar12 * -0x71c71c71c71c71c7)) {
      uVar10 = 0x1c71c71c71c71c7;
    }
    if (uVar10 == 0) {
      lVar12 = 0;
    }
    else {
      if (0x1c71c71c71c71c7 < uVar10) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar12 = FUN_004855e0(uVar10 * 0x90);
    }
    puVar8 = (undefined8 *)(lVar12 + ((long)sVar19 >> 4) * 0x10);
    puVar20 = puVar8 + 0x12;
    puVar8[0xf] = 0;
    puVar8[0xe] = 0;
    puVar8[0x11] = 0;
    puVar8[0x10] = 0;
    puVar8[0xb] = 0;
    puVar8[10] = 0;
    puVar8[0xd] = 0;
    puVar8[0xc] = 0;
    puVar8[7] = 0;
    puVar8[6] = 0;
    puVar8[9] = 0;
    puVar8[8] = 0;
    puVar8[3] = 0;
    puVar8[2] = 0;
    puVar8[5] = 0;
    puVar8[4] = 0;
    puVar8[1] = 0;
    *puVar8 = 0;
    if (0 < (long)sVar19) {
      memcpy((void *)((long)puVar8 - sVar19),pvVar18,sVar19);
    }
    *(void **)(param_1 + 0xe8) = (void *)((long)puVar8 - sVar19);
    *(undefined8 **)(param_1 + 0xf0) = puVar20;
    *(ulong *)(param_1 + 0xf8) = lVar12 + uVar10 * 0x90;
    if (pvVar18 != (void *)0x0) {
      free(pvVar18);
      puVar20 = *(undefined8 **)(param_1 + 0xf0);
    }
  }
  uVar3 = FUN_0043d2b0(param_2);
  puVar20[-0x12] = uVar3;
  uVar3 = FUN_0043d2b0(param_3);
  puVar20[-0x11] = uVar3;
  uVar3 = FUN_0043d2b0(param_4);
  puVar20[-0x10] = uVar3;
  uVar3 = FUN_00443298(0);
  puVar20[-0xf] = uVar3;
  pcVar9 = (code *)*param_8;
  if (param_5 == (void *)0x0) {
    if (pcVar9 != (code *)0x0) {
      uVar3 = 0;
      pvVar18 = param_7;
      goto LAB_0042fcf0;
    }
LAB_0042fcf8:
    uVar3 = 0;
  }
  else {
    if (pcVar9 == (code *)0x0) goto LAB_0042fcf8;
    pvVar18 = param_5;
    uVar3 = param_6;
LAB_0042fcf0:
    uVar3 = (*pcVar9)(param_1 + 0x28,pvVar18,uVar3);
  }
  puVar20[-0xe] = uVar3;
  puVar20[-0xd] = param_7;
  puVar14 = (uint *)puVar20[-0x12];
  uVar21 = (undefined4)param_6;
  if (*(int *)(param_8 + 5) != 0x20) {
    param_5 = (void *)0x0;
    uVar21 = 0;
  }
  puVar20[-0xc] = param_5;
  *(undefined4 *)(puVar20 + -0xb) = uVar21;
  uVar10 = (ulong)*puVar14;
  lVar12 = *(long *)(param_1 + 8);
  if (0 < (int)*puVar14) {
    do {
      puVar14 = puVar14 + 1;
      uVar2 = *puVar14;
      if (((-1 < (int)uVar2) &&
          ((ulong)uVar2 < (ulong)((*(long *)(param_1 + 0x10) - lVar12 >> 4) * 0x6db6db6db6db6db7)))
         && (*(int *)(lVar12 + (ulong)uVar2 * 0x70) == 0xe)) goto LAB_0042fde8;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  puVar14 = (uint *)puVar20[-0x11];
  uVar10 = (ulong)*puVar14;
  if (0 < (int)*puVar14) {
    do {
      puVar14 = puVar14 + 1;
      uVar2 = *puVar14;
      if (((-1 < (int)uVar2) &&
          ((ulong)uVar2 < (ulong)((*(long *)(param_1 + 0x10) - lVar12 >> 4) * 0x6db6db6db6db6db7)))
         && (*(int *)(lVar12 + (ulong)uVar2 * 0x70) == 0xe)) goto LAB_0042fde8;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  if (*(int *)(param_8 + 5) - 0x76U < 0xc) {
    bVar7 = (byte)(0x803 >> (ulong)(*(int *)(param_8 + 5) - 0x76U & 0x1f)) & 1;
  }
  else {
    bVar7 = 0;
  }
LAB_0042fe14:
  *(byte *)(puVar20 + -9) = bVar7;
  puVar20[-10] = 0;
  uVar23 = param_8[4];
  uVar22 = param_8[7];
  uVar3 = param_8[6];
  uVar27 = param_8[1];
  uVar26 = *param_8;
  uVar25 = param_8[3];
  uVar24 = param_8[2];
  puVar20[-3] = param_8[5];
  puVar20[-4] = uVar23;
  puVar20[-1] = uVar22;
  puVar20[-2] = uVar3;
  puVar20[-7] = uVar27;
  puVar20[-8] = uVar26;
  puVar20[-5] = uVar25;
  puVar20[-6] = uVar24;
  piVar1 = *(int **)(param_1 + 0x170);
  if (piVar1 == *(int **)(param_1 + 0x178)) {
    pvVar18 = *(void **)(param_1 + 0x168);
    sVar19 = (long)piVar1 - (long)pvVar18;
    uVar13 = (long)sVar19 >> 2;
    uVar10 = uVar13 + 1;
    if (uVar10 >> 0x3e != 0) {
LAB_0042fee0:
                    /* WARNING: Subroutine does not return */
      FUN_00488a90();
    }
    if (uVar10 <= (ulong)((long)sVar19 >> 1)) {
      uVar10 = (long)sVar19 >> 1;
    }
    if (0x1ffffffffffffffe < uVar13) {
      uVar10 = 0x3fffffffffffffff;
    }
    if (uVar10 == 0) {
      __dest = (void *)0x0;
    }
    else {
      if (uVar10 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      __dest = (void *)FUN_004855e0(uVar10 << 2);
    }
    piVar1 = (int *)((long)__dest + uVar13 * 4);
    *piVar1 = iVar11;
    if (0 < (long)sVar19) {
      memcpy(__dest,pvVar18,sVar19);
    }
    *(void **)(param_1 + 0x168) = __dest;
    *(int **)(param_1 + 0x170) = piVar1 + 1;
    *(void **)(param_1 + 0x178) = (void *)((long)__dest + uVar10 * 4);
    if (pvVar18 != (void *)0x0) {
      free(pvVar18);
    }
  }
  else {
    *piVar1 = iVar11;
    *(int **)(param_1 + 0x170) = piVar1 + 1;
  }
  return 0;
LAB_0042fde8:
  bVar7 = 1;
  goto LAB_0042fe14;
}

