// rea decompile_all
// name: FUN_0035a48c
// address: 0x35a48c
// body: available
// range: 0x35a48c-0x35a96b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x35a960 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x35a964 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x35a968 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0035a908) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff30 : 0x0035a664 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0035a48c(char *param_1,int *param_2,long param_3,undefined8 param_4,int *param_5,
                 int *param_6,void *param_7)

{
  uint *puVar1;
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
  uint uVar12;
  long lVar13;
  int *piVar14;
  int *piVar15;
  char cVar16;
  char cVar17;
  int iVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  int *piVar22;
  int iVar23;
  long *plVar24;
  undefined8 *puVar25;
  ulong uVar26;
  int iVar27;
  int iVar28;
  float fVar29;
  float fVar30;
  long local_f0;
  int local_d0 [2];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  int local_b8 [2];
  undefined8 local_b0;
  undefined8 uStack_a8;
  long alStack_a0 [2];
  
  lVar13 = tpidr_el0;
  alStack_a0[1] = *(long *)(lVar13 + 0x28);
  iVar8 = *param_2;
  if (4 < iVar8) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar12 = 4 - iVar8;
  local_b8[0] = 4;
  if (0 < (int)uVar12) {
    uVar19 = (ulong)uVar12;
    if (uVar12 < 8) {
      uVar21 = 0;
    }
    else {
      uVar21 = uVar19 & 0xfffffff8;
      plVar24 = alStack_a0;
      uVar26 = uVar21;
      do {
        plVar24[-1] = 0x100000001;
        plVar24[-2] = 0x100000001;
        plVar24[1] = 0x100000001;
        *plVar24 = 0x100000001;
        uVar26 = uVar26 - 8;
        plVar24 = plVar24 + 4;
      } while (uVar26 != 0);
      if (uVar21 == uVar19) goto LAB_0035a554;
    }
    lVar20 = uVar19 - uVar21;
    piVar22 = local_b8 + uVar21 + 2;
    do {
      lVar20 = lVar20 + -1;
      *piVar22 = 1;
      piVar22 = piVar22 + 1;
    } while (lVar20 != 0);
  }
LAB_0035a554:
  piVar22 = *(int **)(param_2 + 2);
  if (iVar8 < 6) {
    piVar22 = param_2 + 2;
  }
  memcpy((int *)((long)&local_b0 + (long)(int)uVar12 * 4),piVar22,(long)iVar8 << 2);
  iVar8 = *param_6;
  if (4 < iVar8) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar12 = 4 - iVar8;
  if (0 < (int)uVar12) {
    uVar19 = (ulong)uVar12;
    if (uVar12 < 8) {
      uVar21 = 0;
    }
    else {
      uVar21 = uVar19 & 0xfffffff8;
      puVar25 = &uStack_c0;
      uVar26 = uVar21;
      do {
        puVar25[-1] = 0x100000001;
        puVar25[-2] = 0x100000001;
        puVar25[1] = 0x100000001;
        *puVar25 = 0x100000001;
        uVar26 = uVar26 - 8;
        puVar25 = puVar25 + 4;
      } while (uVar26 != 0);
      if (uVar21 == uVar19) goto LAB_0035a5f4;
    }
    lVar20 = uVar19 - uVar21;
    piVar22 = local_b8 + (uVar21 - 6);
    do {
      lVar20 = lVar20 + -1;
      *piVar22 = 1;
      piVar22 = piVar22 + 1;
    } while (lVar20 != 0);
  }
LAB_0035a5f4:
  piVar22 = *(int **)(param_6 + 2);
  if (iVar8 < 6) {
    piVar22 = param_6 + 2;
  }
  memcpy(local_b8 + (long)(int)uVar12 + -6,piVar22,(long)iVar8 << 2);
  iVar8 = local_b8[0];
  piVar22 = local_b0 + 1;
  puVar1 = (uint *)(local_b0 + 3);
  piVar15 = local_b0;
  if (local_b8[0] < 6) {
    puVar1 = (uint *)((long)&uStack_a8 + 4);
    piVar15 = (int *)&local_b0;
  }
  piVar2 = local_b0 + 2;
  piVar14 = piVar22;
  if (local_b8[0] < 6) {
    piVar2 = (int *)&uStack_a8;
    piVar14 = (int *)((long)&local_b0 + 4);
  }
  if (*piVar15 <= local_d0[0]) {
    local_d0[0] = *piVar15;
  }
  if ((int)*puVar1 <= (int)uStack_c8._4_4_) {
    uStack_c8._4_4_ = *puVar1;
  }
  if (local_b8[0] < 6) {
    iVar9 = (int)uStack_a8 * uStack_a8._4_4_;
    piVar22 = (int *)((long)&local_b0 + 4);
    uVar12 = uStack_a8._4_4_;
  }
  else {
    uVar12 = local_b0[3];
    iVar9 = local_b0[2] * uVar12;
  }
  if (0 < local_d0[0]) {
    iVar5 = *piVar14;
    iVar6 = *piVar22;
    iVar3 = *param_5;
    iVar4 = param_5[1];
    uVar19 = -(ulong)(uStack_c8._4_4_ >> 0x1f) & 0xfffffffe00000000 | (ulong)uStack_c8._4_4_ << 1;
    iVar7 = *piVar2;
    iVar10 = iVar7 + -1;
    iVar11 = iVar4 + -1;
    iVar23 = 0;
    local_f0 = param_3;
    do {
      if (0 < iVar3) {
        iVar27 = 0;
        do {
          cVar16 = *param_1;
          cVar17 = param_1[1];
          fVar29 = (float)(iVar5 + -1) / (float)(iVar3 + -1);
          if (cVar16 == '\0' || iVar3 < 2) {
            fVar29 = (float)iVar5 / (float)iVar3;
          }
          fVar30 = 0.0;
          if (cVar17 != '\0') {
            fVar30 = 0.5;
          }
          iVar18 = (int)(float)(int)((fVar30 + (float)iVar27) * fVar29);
          if (iVar5 <= iVar18) {
            iVar18 = iVar5 + -1;
          }
          if (iVar18 < 1 && cVar17 != '\0') {
            iVar18 = 0;
          }
          if (0 < iVar4) {
            iVar28 = 0;
            lVar20 = local_f0 + (long)(iVar18 * iVar9) * 2;
            if (iVar4 < 2) {
              while( true ) {
                fVar29 = 0.0;
                if (cVar17 != '\0') {
                  fVar29 = 0.5;
                }
                iVar18 = (int)(float)(int)((fVar29 + (float)iVar28) * ((float)iVar7 / (float)iVar4))
                ;
                if (iVar7 <= iVar18) {
                  iVar18 = iVar10;
                }
                if (iVar18 < 1 && cVar17 != '\0') {
                  iVar18 = 0;
                }
                memcpy(param_7,(void *)(lVar20 + (long)(int)(iVar18 * uVar12) * 2),uVar19);
                if (iVar11 == iVar28) break;
                cVar17 = param_1[1];
                iVar28 = iVar28 + 1;
                param_7 = (void *)((long)param_7 + uVar19);
              }
            }
            else {
              while( true ) {
                fVar29 = 0.0;
                if (cVar17 != '\0') {
                  fVar29 = 0.5;
                }
                fVar30 = (float)iVar7 / (float)iVar4;
                if (cVar16 != '\0') {
                  fVar30 = (float)iVar10 / (float)iVar11;
                }
                iVar18 = (int)(float)(int)((fVar29 + (float)iVar28) * fVar30);
                if (iVar7 <= iVar18) {
                  iVar18 = iVar10;
                }
                if (iVar18 < 1 && cVar17 != '\0') {
                  iVar18 = 0;
                }
                memcpy(param_7,(void *)(lVar20 + (long)(int)(iVar18 * uVar12) * 2),uVar19);
                if (iVar11 == iVar28) break;
                cVar16 = *param_1;
                cVar17 = param_1[1];
                iVar28 = iVar28 + 1;
                param_7 = (void *)((long)param_7 + uVar19);
              }
            }
            param_7 = (void *)((long)param_7 + uVar19);
          }
          iVar27 = iVar27 + 1;
        } while (iVar27 != iVar3);
      }
      iVar23 = iVar23 + 1;
      local_f0 = local_f0 + (long)(iVar6 * iVar9) * 2;
    } while (iVar23 != local_d0[0]);
  }
  if ((local_b0 != (int *)0x0) && (5 < iVar8)) {
    free(local_b0);
  }
  if (*(long *)(lVar13 + 0x28) != alStack_a0[1]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

