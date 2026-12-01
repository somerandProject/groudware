// rea decompile_all
// name: FUN_0026eea0
// address: 0x26eea0
// body: available
// range: 0x26eea0-0x26f2cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x26f2b4 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x26f2b8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x26f2c0 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x26f2c4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x26f2c8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x26f2cc to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This r
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_0026eea0(long *param_1,long param_2,uint *param_3)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  undefined8 *****pppppuVar7;
  uint *__dest;
  undefined8 *puVar8;
  long lVar9;
  long *plVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong uVar13;
  uint *puVar14;
  ulong uVar15;
  long lVar16;
  void *pvVar17;
  size_t sVar18;
  undefined8 uVar19;
  long lVar20;
  uint local_88 [2];
  undefined8 *****local_80 [3];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  plVar10 = param_1 + 6;
  param_1[7] = 0;
  *plVar10 = 0;
  param_1[8] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  uVar2 = *param_3;
  uVar15 = (ulong)(int)uVar2;
  lVar16 = uVar15 * 8;
  if (uVar2 != 0) {
    if ((int)uVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar5 = FUN_004855e0(lVar16);
    *param_1 = lVar5;
    param_1[1] = lVar5;
    param_1[2] = lVar5 + lVar16;
  }
  FUN_0026f74c(param_1 + 3,uVar15);
  pvVar17 = (void *)param_1[6];
  if ((ulong)(param_1[8] - (long)pvVar17 >> 3) < uVar15) {
    sVar18 = param_1[7] - (long)pvVar17;
    pvVar6 = (void *)FUN_004855e0(lVar16);
    if (0 < (long)sVar18) {
      memcpy(pvVar6,pvVar17,sVar18);
    }
    param_1[6] = (long)pvVar6;
    param_1[7] = (long)pvVar6 + sVar18;
    param_1[8] = (long)((long)pvVar6 + lVar16);
    if (pvVar17 != (void *)0x0) {
      free(pvVar17);
    }
  }
  if (0 < (int)uVar2) {
    uVar15 = (ulong)uVar2;
    do {
      param_3 = param_3 + 1;
      lVar16 = *(long *)(param_2 + 0x10);
      uVar3 = *param_3;
      if (lVar16 == 0) {
        uVar19 = 0;
        puVar11 = (undefined8 *)param_1[1];
        puVar8 = (undefined8 *)param_1[2];
        if (puVar8 <= puVar11) goto LAB_0026f004;
LAB_0026efe8:
        *puVar11 = uVar19;
        param_1[1] = (long)(puVar11 + 1);
      }
      else {
        uVar19 = *(undefined8 *)(lVar16 + (long)(int)uVar3 * 0x70 + 8);
        puVar11 = (undefined8 *)param_1[1];
        puVar8 = (undefined8 *)param_1[2];
        if (puVar11 < puVar8) goto LAB_0026efe8;
LAB_0026f004:
        pvVar17 = (void *)*param_1;
        sVar18 = (long)puVar11 - (long)pvVar17;
        lVar5 = (long)sVar18 >> 3;
        uVar13 = lVar5 + 1;
        if (uVar13 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00488a90(param_1);
        }
        uVar12 = (long)puVar8 - (long)pvVar17 >> 2;
        if (uVar13 <= uVar12) {
          uVar13 = uVar12;
        }
        if (0xffffffffffffffe < (ulong)((long)puVar8 - (long)pvVar17 >> 3)) {
          uVar13 = 0x1fffffffffffffff;
        }
        if (uVar13 == 0) {
          pvVar6 = (void *)0x0;
          puVar11 = (undefined8 *)(lVar5 * 8);
          *puVar11 = uVar19;
        }
        else {
          if (uVar13 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          pvVar6 = (void *)FUN_004855e0(uVar13 << 3);
          puVar11 = (undefined8 *)((long)pvVar6 + lVar5 * 8);
          *puVar11 = uVar19;
        }
        if (0 < (long)sVar18) {
          memcpy(pvVar6,pvVar17,sVar18);
        }
        *param_1 = (long)pvVar6;
        param_1[1] = (long)(puVar11 + 1);
        param_1[2] = (long)((long)pvVar6 + uVar13 * 8);
        if (pvVar17 != (void *)0x0) {
          free(pvVar17);
        }
      }
      if (lVar16 == 0) {
        local_88[0] = 0;
        puVar14 = (uint *)param_1[4];
        if ((uint *)param_1[5] <= puVar14) goto LAB_0026f150;
        uVar13 = 0;
        *puVar14 = 0;
LAB_0026f11c:
        __dest = puVar14 + 2;
LAB_0026f120:
        uVar3 = local_88[0];
        pppppuVar7 = local_80[0];
        if ((int)local_88[0] < 6) {
          pppppuVar7 = local_80;
        }
        memcpy(__dest,pppppuVar7,-(uVar13 >> 0x1f) & 0xfffffffc00000000 | uVar13 << 2);
        param_1[4] = (long)(puVar14 + 8);
      }
      else {
        puVar14 = *(uint **)(lVar16 + (long)(int)uVar3 * 0x70 + 0x10);
        uVar3 = *puVar14;
        uVar13 = (ulong)uVar3;
        pppppuVar7 = local_80;
        local_88[0] = uVar3;
        if (5 < (int)uVar3) {
          pppppuVar7 = (undefined8 *****)thunk_FUN_004855e0(uVar13 << 2);
          local_80[0] = pppppuVar7;
        }
        memcpy(pppppuVar7,puVar14 + 1,(long)(int)uVar3 << 2);
        puVar14 = (uint *)param_1[4];
        if (puVar14 < (uint *)param_1[5]) {
          *puVar14 = uVar3;
          if ((int)uVar3 < 6) goto LAB_0026f11c;
          __dest = (uint *)thunk_FUN_004855e0(uVar13 << 2);
          *(uint **)(puVar14 + 2) = __dest;
          goto LAB_0026f120;
        }
LAB_0026f150:
        FUN_0026f8f8(param_1 + 3,local_88);
        uVar3 = local_88[0];
      }
      if ((5 < (int)uVar3) && (local_80[0] != (undefined8 *****)0x0)) {
        free(local_80[0]);
      }
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0);
    if (0 < (int)uVar2) {
      lVar16 = 0;
      do {
        plVar1 = (long *)param_1[7];
        lVar5 = param_1[3] + lVar16;
        if (plVar1 < (long *)param_1[8]) {
          *plVar1 = lVar5;
          param_1[7] = (long)(plVar1 + 1);
        }
        else {
          pvVar17 = (void *)*plVar10;
          sVar18 = (long)plVar1 - (long)pvVar17;
          lVar20 = (long)sVar18 >> 3;
          uVar15 = lVar20 + 1;
          if (uVar15 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00488a90(plVar10);
          }
          lVar9 = param_1[8] - (long)pvVar17;
          uVar13 = lVar9 >> 2;
          if (uVar15 <= uVar13) {
            uVar15 = uVar13;
          }
          if (0xffffffffffffffe < (ulong)(lVar9 >> 3)) {
            uVar15 = 0x1fffffffffffffff;
          }
          if (uVar15 == 0) {
            pvVar6 = (void *)0x0;
            plVar1 = (long *)(lVar20 * 8);
            *plVar1 = lVar5;
          }
          else {
            if (uVar15 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pvVar6 = (void *)FUN_004855e0(uVar15 << 3);
            plVar1 = (long *)((long)pvVar6 + lVar20 * 8);
            *plVar1 = lVar5;
          }
          if (0 < (long)sVar18) {
            memcpy(pvVar6,pvVar17,sVar18);
          }
          param_1[6] = (long)pvVar6;
          param_1[7] = (long)(plVar1 + 1);
          param_1[8] = (long)((long)pvVar6 + uVar15 * 8);
          if (pvVar17 != (void *)0x0) {
            free(pvVar17);
          }
        }
        lVar16 = lVar16 + 0x20;
      } while ((ulong)uVar2 * 0x20 != lVar16);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

