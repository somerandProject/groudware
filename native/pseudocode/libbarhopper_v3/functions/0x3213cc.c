// rea decompile_all
// name: FUN_003213cc
// address: 0x3213cc
// body: available
// range: 0x3213cc-0x3217d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3217cc to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3217d0 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_003213cc(long param_1,undefined8 param_2,float *param_3,undefined8 param_4,float *param_5,
                 int *param_6,long param_7)

{
  int *__src;
  int iVar1;
  long lVar2;
  uint *__ptr;
  uint *puVar3;
  long lVar4;
  long lVar5;
  float *pfVar6;
  float *pfVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  uint *puVar11;
  long lVar12;
  long *plVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  uint uVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  long local_e0;
  undefined1 auStack_d8 [16];
  int local_c8;
  int iStack_c4;
  int local_c0;
  int iStack_bc;
  undefined1 auStack_b8 [16];
  int local_a8;
  int iStack_a4;
  int local_a0;
  int local_9c;
  int local_98;
  uint local_90 [2];
  undefined8 uStack_88;
  long alStack_80 [2];
  
  lVar2 = tpidr_el0;
  alStack_80[1] = *(long *)(lVar2 + 0x28);
  iVar1 = *param_6;
  if (4 < iVar1) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  fVar28 = *(float *)(param_1 + 0x34);
  fVar29 = *(float *)(param_1 + 0x38);
  uVar21 = 4 - iVar1;
  local_98 = 4;
  if (0 < (int)uVar21) {
    uVar8 = (ulong)uVar21;
    if (uVar21 < 8) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar8 & 0xfffffff8;
      plVar13 = alStack_80;
      uVar24 = uVar10;
      do {
        plVar13[-1] = 0x100000001;
        plVar13[-2] = 0x100000001;
        plVar13[1] = 0x100000001;
        *plVar13 = 0x100000001;
        uVar24 = uVar24 - 8;
        plVar13 = plVar13 + 4;
      } while (uVar24 != 0);
      if (uVar10 == uVar8) goto LAB_00321490;
    }
    lVar9 = uVar8 - uVar10;
    puVar11 = local_90 + uVar10;
    do {
      lVar9 = lVar9 + -1;
      *puVar11 = 1;
      puVar11 = puVar11 + 1;
    } while (lVar9 != 0);
  }
LAB_00321490:
  __src = *(int **)(param_6 + 2);
  if (iVar1 < 6) {
    __src = param_6 + 2;
  }
  memcpy(local_90 + (int)uVar21,__src,(long)iVar1 << 2);
  FUN_002658b4(param_2,param_4,auStack_b8,auStack_d8);
  __ptr = (uint *)CONCAT44(local_90[1],local_90[0]);
  lVar9 = (long)(int)(uint)uStack_88;
  lVar4 = (long)(int)uStack_88._4_4_;
  puVar11 = __ptr + 2;
  puVar3 = __ptr;
  if (local_98 < 6) {
    puVar11 = (uint *)&uStack_88;
    puVar3 = local_90;
  }
  puVar3 = puVar3 + 1;
  local_e0 = param_7;
  if (local_98 < 6) {
    if (0 < (int)local_90[0]) {
      uVar8 = 0;
      do {
        uVar21 = *puVar3;
        if (0 < (int)uVar21) {
          uVar18 = *puVar11;
          lVar12 = 0;
          pfVar7 = param_3;
          pfVar14 = param_5;
          lVar5 = local_e0;
          do {
            if (0 < (int)uVar18) {
              uVar24 = (ulong)uStack_88._4_4_;
              lVar23 = 0;
              pfVar6 = pfVar7;
              pfVar17 = pfVar14;
              lVar22 = lVar5;
              do {
                if (0 < (int)uVar24) {
                  lVar20 = 0;
                  pfVar15 = pfVar17;
                  pfVar16 = pfVar6;
                  do {
                    fVar25 = *pfVar16;
                    fVar27 = *pfVar15;
                    pfVar15 = pfVar15 + iStack_bc;
                    pfVar16 = pfVar16 + local_9c;
                    fVar26 = fVar28;
                    if (fVar28 <= fVar25 * fVar27) {
                      fVar26 = fVar25 * fVar27;
                    }
                    fVar25 = fVar29;
                    if (fVar26 <= fVar29) {
                      fVar25 = fVar26;
                    }
                    *(float *)(lVar22 + lVar20 * 4) = fVar25;
                    uVar24 = (ulong)(int)uStack_88._4_4_;
                    lVar20 = lVar20 + 1;
                  } while (lVar20 < (long)uVar24);
                  uVar18 = *puVar11;
                }
                lVar23 = lVar23 + 1;
                lVar22 = lVar22 + lVar4 * 4;
                pfVar17 = pfVar17 + local_c0;
                pfVar6 = pfVar6 + local_a0;
              } while (lVar23 < (int)uVar18);
              uVar21 = *puVar3;
            }
            lVar12 = lVar12 + 1;
            lVar5 = lVar5 + lVar9 * lVar4 * 4;
            pfVar14 = pfVar14 + iStack_c4;
            pfVar7 = pfVar7 + iStack_a4;
          } while (lVar12 < (int)uVar21);
        }
        uVar8 = uVar8 + 1;
        param_5 = param_5 + local_c8;
        local_e0 = local_e0 + (int)local_90[1] * lVar9 * lVar4 * 4;
        param_3 = param_3 + local_a8;
      } while (uVar8 != (local_90[0] & ((int)local_90[0] >> 0x1f ^ 0xffffffffU)));
    }
  }
  else {
    if (0 < (int)*__ptr) {
      lVar12 = 0;
      do {
        uVar21 = *puVar3;
        if (0 < (int)uVar21) {
          uVar18 = *puVar11;
          lVar5 = 0;
          pfVar14 = param_5;
          pfVar7 = param_3;
          lVar23 = local_e0;
          do {
            if (0 < (int)uVar18) {
              uVar8 = (ulong)__ptr[3];
              lVar22 = 0;
              pfVar6 = pfVar7;
              pfVar17 = pfVar14;
              lVar20 = lVar23;
              do {
                if (0 < (int)uVar8) {
                  lVar19 = 0;
                  pfVar16 = pfVar6;
                  pfVar15 = pfVar17;
                  do {
                    fVar25 = *pfVar16;
                    fVar27 = *pfVar15;
                    pfVar15 = pfVar15 + iStack_bc;
                    pfVar16 = pfVar16 + local_9c;
                    fVar26 = fVar28;
                    if (fVar28 <= fVar25 * fVar27) {
                      fVar26 = fVar25 * fVar27;
                    }
                    fVar25 = fVar29;
                    if (fVar26 <= fVar29) {
                      fVar25 = fVar26;
                    }
                    *(float *)(lVar20 + lVar19 * 4) = fVar25;
                    uVar8 = (ulong)(int)__ptr[3];
                    lVar19 = lVar19 + 1;
                  } while (lVar19 < (long)uVar8);
                  uVar18 = *puVar11;
                }
                lVar22 = lVar22 + 1;
                lVar20 = lVar20 + lVar4 * 4;
                pfVar17 = pfVar17 + local_c0;
                pfVar6 = pfVar6 + local_a0;
              } while (lVar22 < (int)uVar18);
              uVar21 = *puVar3;
            }
            lVar5 = lVar5 + 1;
            lVar23 = lVar23 + lVar9 * lVar4 * 4;
            pfVar14 = pfVar14 + iStack_c4;
            pfVar7 = pfVar7 + iStack_a4;
          } while (lVar5 < (int)uVar21);
        }
        lVar12 = lVar12 + 1;
        param_5 = param_5 + local_c8;
        local_e0 = local_e0 + (int)local_90[1] * lVar9 * lVar4 * 4;
        param_3 = param_3 + local_a8;
      } while (lVar12 < (int)*__ptr);
    }
    free(__ptr);
  }
  if (*(long *)(lVar2 + 0x28) != alStack_80[1]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

