// rea decompile_all
// name: FUN_00359fb8
// address: 0x359fb8
// body: available
// range: 0x359fb8-0x35a48b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x35a480 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x35a484 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x35a488 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0035a428) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff30 : 0x0035a190 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00359fb8(char *param_1,int *param_2,long param_3,undefined8 param_4,int *param_5,
                 int *param_6,void *param_7)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  int *piVar15;
  int *piVar16;
  char cVar17;
  char cVar18;
  int iVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  int *piVar23;
  int iVar24;
  long *plVar25;
  undefined8 *puVar26;
  ulong uVar27;
  size_t __n;
  int iVar28;
  int iVar29;
  float fVar30;
  float fVar31;
  long local_f0;
  int local_d0 [2];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  int local_b8 [2];
  undefined8 local_b0;
  undefined8 uStack_a8;
  long alStack_a0 [2];
  
  lVar14 = tpidr_el0;
  alStack_a0[1] = *(long *)(lVar14 + 0x28);
  iVar8 = *param_2;
  if (4 < iVar8) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar13 = 4 - iVar8;
  local_b8[0] = 4;
  if (0 < (int)uVar13) {
    uVar20 = (ulong)uVar13;
    if (uVar13 < 8) {
      uVar22 = 0;
    }
    else {
      uVar22 = uVar20 & 0xfffffff8;
      plVar25 = alStack_a0;
      uVar27 = uVar22;
      do {
        plVar25[-1] = 0x100000001;
        plVar25[-2] = 0x100000001;
        plVar25[1] = 0x100000001;
        *plVar25 = 0x100000001;
        uVar27 = uVar27 - 8;
        plVar25 = plVar25 + 4;
      } while (uVar27 != 0);
      if (uVar22 == uVar20) goto LAB_0035a080;
    }
    lVar21 = uVar20 - uVar22;
    piVar23 = local_b8 + uVar22 + 2;
    do {
      lVar21 = lVar21 + -1;
      *piVar23 = 1;
      piVar23 = piVar23 + 1;
    } while (lVar21 != 0);
  }
LAB_0035a080:
  piVar23 = *(int **)(param_2 + 2);
  if (iVar8 < 6) {
    piVar23 = param_2 + 2;
  }
  memcpy((int *)((long)&local_b0 + (long)(int)uVar13 * 4),piVar23,(long)iVar8 << 2);
  iVar8 = *param_6;
  if (4 < iVar8) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar13 = 4 - iVar8;
  if (0 < (int)uVar13) {
    uVar20 = (ulong)uVar13;
    if (uVar13 < 8) {
      uVar22 = 0;
    }
    else {
      uVar22 = uVar20 & 0xfffffff8;
      puVar26 = &uStack_c0;
      uVar27 = uVar22;
      do {
        puVar26[-1] = 0x100000001;
        puVar26[-2] = 0x100000001;
        puVar26[1] = 0x100000001;
        *puVar26 = 0x100000001;
        uVar27 = uVar27 - 8;
        puVar26 = puVar26 + 4;
      } while (uVar27 != 0);
      if (uVar22 == uVar20) goto LAB_0035a120;
    }
    lVar21 = uVar20 - uVar22;
    piVar23 = local_b8 + (uVar22 - 6);
    do {
      lVar21 = lVar21 + -1;
      *piVar23 = 1;
      piVar23 = piVar23 + 1;
    } while (lVar21 != 0);
  }
LAB_0035a120:
  piVar23 = *(int **)(param_6 + 2);
  if (iVar8 < 6) {
    piVar23 = param_6 + 2;
  }
  memcpy(local_b8 + (long)(int)uVar13 + -6,piVar23,(long)iVar8 << 2);
  iVar8 = local_b8[0];
  piVar23 = local_b0 + 1;
  piVar1 = local_b0 + 3;
  piVar16 = local_b0;
  if (local_b8[0] < 6) {
    piVar1 = (int *)((long)&uStack_a8 + 4);
    piVar16 = (int *)&local_b0;
  }
  piVar2 = local_b0 + 2;
  piVar15 = piVar23;
  if (local_b8[0] < 6) {
    piVar2 = (int *)&uStack_a8;
    piVar15 = (int *)((long)&local_b0 + 4);
  }
  if (*piVar16 <= local_d0[0]) {
    local_d0[0] = *piVar16;
  }
  if (*piVar1 <= uStack_c8._4_4_) {
    uStack_c8._4_4_ = *piVar1;
  }
  if (local_b8[0] < 6) {
    iVar10 = (int)uStack_a8 * uStack_a8._4_4_;
    piVar23 = (int *)((long)&local_b0 + 4);
    iVar5 = uStack_a8._4_4_;
  }
  else {
    iVar5 = local_b0[3];
    iVar10 = local_b0[2] * iVar5;
  }
  if (0 < local_d0[0]) {
    iVar6 = *piVar15;
    iVar9 = *piVar23;
    iVar7 = *piVar2;
    iVar3 = *param_5;
    iVar4 = param_5[1];
    __n = (size_t)uStack_c8._4_4_;
    iVar11 = iVar7 + -1;
    iVar12 = iVar4 + -1;
    iVar24 = 0;
    local_f0 = param_3;
    do {
      if (0 < iVar3) {
        iVar28 = 0;
        do {
          cVar17 = *param_1;
          cVar18 = param_1[1];
          fVar30 = (float)(iVar6 + -1) / (float)(iVar3 + -1);
          if (cVar17 == '\0' || iVar3 < 2) {
            fVar30 = (float)iVar6 / (float)iVar3;
          }
          fVar31 = 0.0;
          if (cVar18 != '\0') {
            fVar31 = 0.5;
          }
          iVar19 = (int)(float)(int)((fVar31 + (float)iVar28) * fVar30);
          if (iVar6 <= iVar19) {
            iVar19 = iVar6 + -1;
          }
          if (iVar19 < 1 && cVar18 != '\0') {
            iVar19 = 0;
          }
          if (0 < iVar4) {
            iVar29 = 0;
            lVar21 = local_f0 + iVar19 * iVar10;
            if (iVar4 < 2) {
              while( true ) {
                fVar30 = 0.0;
                if (cVar18 != '\0') {
                  fVar30 = 0.5;
                }
                iVar19 = (int)(float)(int)((fVar30 + (float)iVar29) * ((float)iVar7 / (float)iVar4))
                ;
                if (iVar7 <= iVar19) {
                  iVar19 = iVar11;
                }
                if (iVar19 < 1 && cVar18 != '\0') {
                  iVar19 = 0;
                }
                memcpy(param_7,(void *)(lVar21 + (long)iVar19 * (long)iVar5),__n);
                param_7 = (void *)((long)param_7 + __n);
                if (iVar12 == iVar29) break;
                cVar18 = param_1[1];
                iVar29 = iVar29 + 1;
              }
            }
            else {
              while( true ) {
                fVar30 = 0.0;
                if (cVar18 != '\0') {
                  fVar30 = 0.5;
                }
                fVar31 = (float)iVar7 / (float)iVar4;
                if (cVar17 != '\0') {
                  fVar31 = (float)iVar11 / (float)iVar12;
                }
                iVar19 = (int)(float)(int)((fVar30 + (float)iVar29) * fVar31);
                if (iVar7 <= iVar19) {
                  iVar19 = iVar11;
                }
                if (iVar19 < 1 && cVar18 != '\0') {
                  iVar19 = 0;
                }
                memcpy(param_7,(void *)(lVar21 + (long)iVar19 * (long)iVar5),__n);
                param_7 = (void *)((long)param_7 + __n);
                if (iVar12 == iVar29) break;
                cVar17 = *param_1;
                cVar18 = param_1[1];
                iVar29 = iVar29 + 1;
              }
            }
          }
          iVar28 = iVar28 + 1;
        } while (iVar28 != iVar3);
      }
      iVar24 = iVar24 + 1;
      local_f0 = local_f0 + (long)iVar9 * (long)iVar10;
    } while (iVar24 != local_d0[0]);
  }
  if ((local_b0 != (int *)0x0) && (5 < iVar8)) {
    free(local_b0);
  }
  if (*(long *)(lVar14 + 0x28) != alStack_a0[1]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

