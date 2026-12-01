// rea decompile_all
// name: FUN_0037cffc
// address: 0x37cffc
// body: available
// range: 0x37cffc-0x37d4a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x37d498 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x37d49c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x37d4a0 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0037cffc(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  uint *__src;
  undefined4 uVar3;
  undefined8 *******__dest;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 *puVar13;
  uint *puVar14;
  size_t sVar15;
  long lVar16;
  uint uVar17;
  uint *puVar18;
  ulong uVar19;
  uint *puVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined1 auStack_f8 [24];
  uint auStack_e0 [12];
  short local_b0;
  short local_ac;
  short local_a8;
  uint *local_a0;
  uint *local_98;
  uint *local_90;
  uint local_88;
  uint uStack_84;
  undefined8 *******local_80 [3];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_a0 = (uint *)0x0;
  local_98 = (uint *)0x0;
  local_90 = (uint *)0x0;
  FUN_0037c920(auStack_f8,param_2);
  uVar1 = *(uint *)(param_2 + 0x30);
  lVar16 = (long)(int)uVar1;
  local_88 = uVar1;
  if ((int)uVar1 < 6) {
    __dest = local_80;
  }
  else {
    __dest = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar1 << 2);
    local_80[0] = __dest;
  }
  sVar15 = lVar16 * 4;
  puVar13 = *(void **)(param_2 + 0x38);
  if ((int)uVar1 < 6) {
    puVar13 = (undefined8 *)(param_2 + 0x38);
  }
  memcpy(__dest,puVar13,sVar15);
  if (5 < (int)uVar1) {
    (**(code **)(param_1 + 0x28))
              (param_1,
               "third_party/tensorflow/lite/kernels/strided_slice.cc StridedSlice op only supports up to 5D output including added axis."
              );
    uVar3 = 1;
    goto LAB_0037d440;
  }
  if ((int)uVar1 < 1) {
    puVar14 = (uint *)0x0;
    puVar18 = (uint *)0x0;
  }
  else {
    puVar14 = auStack_e0 + lVar16;
    puVar20 = (uint *)(sVar15 + (long)local_80[0]);
    puVar18 = (uint *)0x0;
    lVar16 = lVar16 + 1;
    puVar6 = (uint *)((long)local_80 + (sVar15 - 4));
    uVar17 = uVar1;
    do {
      __src = local_a0;
      uVar17 = uVar17 - 1;
      puVar20 = puVar20 + -1;
      uVar5 = puVar14[6];
      if (uVar5 == 0) {
        (**(code **)(param_1 + 0x28))
                  (param_1,
                   "third_party/tensorflow/lite/kernels/strided_slice.cc stride value has to be non-zero"
                  );
        uVar3 = 1;
        goto LAB_0037d440;
      }
      puVar4 = puVar20;
      if ((int)uVar1 < 6) {
        puVar4 = puVar6;
      }
      uVar7 = *puVar4;
      uVar11 = 1 << (ulong)(uVar17 & 0x1f);
      if (uVar7 == 0) {
        uVar9 = 0;
        uVar11 = uVar11 & (int)local_a8;
      }
      else {
        if ((uVar11 & (int)local_b0) == 0) {
          uVar12 = puVar14[-6];
          if ((int)uVar12 < 0) {
            uVar12 = uVar12 + uVar7;
            goto joined_r0x0037d2d0;
          }
          if (0 < (int)uVar5) goto LAB_0037d1a8;
LAB_0037d154:
          if ((int)uVar12 < (int)uVar7) {
            uVar9 = uVar12;
            if ((int)uVar12 < 0) {
              uVar9 = 0xffffffff;
            }
          }
          else {
LAB_0037d174:
            uVar9 = uVar7 - 1;
          }
        }
        else {
          if ((int)uVar5 < 1) goto LAB_0037d174;
          uVar12 = uVar7 | 0x80000000;
joined_r0x0037d2d0:
          if ((int)uVar5 < 1) goto LAB_0037d154;
LAB_0037d1a8:
          uVar9 = uVar7;
          if ((int)uVar12 <= (int)uVar7) {
            uVar9 = uVar12 & ((int)uVar12 >> 0x1f ^ 0xffffffffU);
          }
        }
        if ((uVar11 & (int)local_a8) == 0) {
          if ((uVar11 & (int)local_ac) == 0) {
            uVar12 = *puVar14;
            if (-1 < (int)uVar12) goto joined_r0x0037d2a8;
            uVar12 = uVar12 + uVar7;
            if (0 < (int)uVar5) goto LAB_0037d2ac;
LAB_0037d2e4:
            if ((int)uVar12 < (int)uVar7) {
              uVar11 = 0;
              if ((int)uVar12 < 0) {
                uVar12 = 0xffffffff;
              }
              uVar7 = uVar12;
            }
            else {
              uVar11 = 0;
              uVar7 = uVar7 - 1;
            }
          }
          else {
            if ((int)uVar5 < 1) {
              uVar12 = uVar7 | 0x80000000;
joined_r0x0037d2a8:
              if ((int)uVar5 < 1) goto LAB_0037d2e4;
            }
            else {
              uVar12 = 0x7fffffff;
            }
LAB_0037d2ac:
            if ((int)uVar7 < (int)uVar12) {
              uVar11 = 0;
            }
            else {
              uVar11 = 0;
              uVar7 = uVar12 & ((int)uVar12 >> 0x1f ^ 0xffffffffU);
            }
          }
        }
        else {
          uVar11 = 1;
          uVar7 = uVar9 + 1;
        }
      }
      if (uVar11 == 0) {
        uVar5 = (uint)((float)(int)(uVar7 - uVar9) / (float)(int)uVar5);
        uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
        if (puVar18 == local_90) {
          sVar15 = (long)puVar18 - (long)local_a0;
          uVar19 = (long)sVar15 >> 2;
          uVar8 = uVar19 + 1;
          if (uVar8 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00488a90(&local_a0);
          }
          if (uVar8 <= (ulong)((long)sVar15 >> 1)) {
            uVar8 = (long)sVar15 >> 1;
          }
          if (0x1ffffffffffffffe < uVar19) {
            uVar8 = 0x3fffffffffffffff;
          }
          if (uVar8 == 0) {
            puVar4 = (uint *)0x0;
            puVar18 = (uint *)(uVar19 * 4);
            *puVar18 = uVar5;
          }
          else {
            if (uVar8 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            puVar4 = (uint *)FUN_004855e0(uVar8 << 2);
            puVar18 = puVar4 + uVar19;
            *puVar18 = uVar5;
          }
          puVar18 = puVar18 + 1;
          if (0 < (long)sVar15) {
            memcpy(puVar4,__src,sVar15);
          }
          local_a0 = puVar4;
          local_98 = puVar18;
          local_90 = puVar4 + uVar8;
          if (__src != (uint *)0x0) {
            free(__src);
          }
        }
        else {
          *puVar18 = uVar5;
          local_98 = puVar18 + 1;
          puVar18 = puVar18 + 1;
        }
      }
      lVar16 = lVar16 + -1;
      puVar14 = puVar14 + -1;
      puVar6 = puVar6 + -1;
    } while (1 < lVar16);
    puVar14 = local_a0;
  }
  lVar16 = FUN_00443298((ulong)((long)puVar18 - (long)puVar14) >> 2);
  if ((long)puVar18 - (long)puVar14 != 0) {
    uVar8 = ((long)puVar18 - (long)puVar14) - 4;
    puVar6 = (uint *)(lVar16 + 4);
    if ((0xb < uVar8) &&
       ((uVar8 = uVar8 >> 2, puVar18 <= puVar6 ||
        ((uint *)(lVar16 + uVar8 * 4 + 8) <= puVar18 + ~uVar8)))) {
      uVar10 = uVar8 + 1 & 0x7ffffffffffffffc;
      puVar6 = puVar18 + -2;
      puVar18 = puVar18 + -uVar10;
      puVar13 = (undefined8 *)(lVar16 + 0xc);
      uVar19 = uVar10;
      do {
        puVar20 = puVar6 + -2;
        uVar21 = *(undefined8 *)puVar6;
        puVar6 = puVar6 + -4;
        uVar19 = uVar19 - 4;
        uVar21 = NEON_rev64(uVar21,4);
        uVar22 = NEON_rev64(*(undefined8 *)puVar20,4);
        puVar13[-1] = uVar21;
        *puVar13 = uVar22;
        puVar13 = puVar13 + 2;
      } while (uVar19 != 0);
      puVar6 = (uint *)(lVar16 + uVar10 * 4 + 4);
      if (uVar8 + 1 == uVar10) goto LAB_0037d42c;
    }
    do {
      puVar18 = puVar18 + -1;
      *puVar6 = *puVar18;
      puVar6 = puVar6 + 1;
    } while (puVar14 != puVar18);
  }
LAB_0037d42c:
  uVar3 = (**(code **)(param_1 + 0x20))(param_1,*(undefined8 *)(param_2 + 0x28));
LAB_0037d440:
  if ((5 < (int)uVar1) && (local_80[0] != (undefined8 *******)0x0)) {
    free(local_80[0]);
  }
  if (local_a0 != (uint *)0x0) {
    free(local_a0);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}

