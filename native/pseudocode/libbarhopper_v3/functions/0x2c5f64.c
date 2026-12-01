// rea decompile_all
// name: FUN_002c5f64
// address: 0x2c5f64
// body: available
// range: 0x2c5f64-0x2c62c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2c62b8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2c62bc to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2c62c0 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002c6260) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff60 : 0x002c6118 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002c5f64(int *param_1,int *param_2,void *param_3,int *param_4,void *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  undefined8 *puVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  long *plVar13;
  undefined8 *puVar14;
  void *pvVar15;
  ulong uVar16;
  void *__src;
  void *pvVar17;
  int iVar18;
  uint local_a0 [2];
  undefined8 uStack_98;
  undefined8 uStack_90;
  int local_88 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  long alStack_70 [2];
  
  lVar6 = tpidr_el0;
  alStack_70[1] = *(long *)(lVar6 + 0x28);
  iVar3 = *param_2;
  if (4 < iVar3) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar5 = 4 - iVar3;
  local_88[0] = 4;
  if (0 < (int)uVar5) {
    uVar9 = (ulong)uVar5;
    if (uVar5 < 8) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar9 & 0xfffffff8;
      plVar13 = alStack_70;
      uVar16 = uVar11;
      do {
        plVar13[-1] = 0x100000001;
        plVar13[-2] = 0x100000001;
        plVar13[1] = 0x100000001;
        *plVar13 = 0x100000001;
        uVar16 = uVar16 - 8;
        plVar13 = plVar13 + 4;
      } while (uVar16 != 0);
      if (uVar11 == uVar9) goto LAB_002c601c;
    }
    lVar10 = uVar9 - uVar11;
    piVar12 = local_88 + uVar11 + 2;
    do {
      lVar10 = lVar10 + -1;
      *piVar12 = 1;
      piVar12 = piVar12 + 1;
    } while (lVar10 != 0);
  }
LAB_002c601c:
  piVar12 = *(int **)(param_2 + 2);
  if (iVar3 < 6) {
    piVar12 = param_2 + 2;
  }
  memcpy(local_88 + (long)(int)uVar5 + 2,piVar12,(long)iVar3 << 2);
  iVar3 = *param_4;
  if (4 < iVar3) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar5 = 4 - iVar3;
  if (0 < (int)uVar5) {
    uVar9 = (ulong)uVar5;
    if (uVar5 < 8) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar9 & 0xfffffff8;
      puVar14 = &uStack_90;
      uVar16 = uVar11;
      do {
        puVar14[-1] = 0x100000001;
        puVar14[-2] = 0x100000001;
        puVar14[1] = 0x100000001;
        *puVar14 = 0x100000001;
        uVar16 = uVar16 - 8;
        puVar14 = puVar14 + 4;
      } while (uVar16 != 0);
      if (uVar11 == uVar9) goto LAB_002c60c0;
    }
    lVar10 = uVar9 - uVar11;
    piVar12 = local_88 + (uVar11 - 6);
    do {
      lVar10 = lVar10 + -1;
      *piVar12 = 1;
      piVar12 = piVar12 + 1;
    } while (lVar10 != 0);
  }
LAB_002c60c0:
  piVar12 = *(int **)(param_4 + 2);
  if (iVar3 < 6) {
    piVar12 = param_4 + 2;
  }
  memcpy(local_88 + (long)(int)uVar5 + -6,piVar12,(long)iVar3 << 2);
  iVar3 = local_88[0];
  puVar14 = (undefined8 *)CONCAT44(local_80._4_4_,(undefined4)local_80);
  piVar12 = (int *)(puVar14 + 1);
  puVar7 = puVar14;
  if (local_88[0] < 6) {
    piVar12 = (int *)&uStack_78;
    puVar7 = &local_80;
  }
  if (0 < (int)local_a0[0]) {
    uVar5 = *(uint *)((long)puVar7 + 4);
    piVar1 = (int *)((long)puVar14 + 0xc);
    if (local_88[0] < 6) {
      piVar1 = (int *)((long)&uStack_78 + 4);
    }
    if (0 < (int)uVar5) {
      iVar2 = *piVar12;
      iVar8 = *param_1;
      iVar4 = *piVar1;
      uVar16 = -(ulong)((uint)(iVar8 * uStack_98._4_4_) >> 0x1f) & 0xfffffff800000000 |
               (ulong)(uint)(iVar8 * uStack_98._4_4_) << 3;
      uVar9 = 0;
      do {
        if (0 < iVar2) {
          uVar11 = 0;
          pvVar17 = param_3;
          do {
            if (0 < iVar8) {
              iVar18 = 0;
              pvVar15 = pvVar17;
              do {
                __src = pvVar15;
                iVar8 = iVar2;
                do {
                  memcpy(param_5,__src,uVar16);
                  iVar8 = iVar8 + -1;
                  __src = (void *)((long)__src + (long)iVar4 * 8);
                  param_5 = (void *)((long)param_5 + uVar16);
                } while (iVar8 != 0);
                iVar8 = *param_1;
                iVar18 = iVar18 + 1;
                pvVar15 = (void *)((long)pvVar15 + uVar16);
              } while (iVar18 < iVar8);
            }
            uVar11 = uVar11 + 1;
            pvVar17 = (void *)((long)pvVar17 + (long)(int)uStack_78 * (long)uStack_78._4_4_ * 8);
          } while (uVar11 != uVar5);
        }
        uVar9 = uVar9 + 1;
        param_3 = (void *)((long)param_3 +
                          (long)(int)uStack_78 * (long)uStack_78._4_4_ * (long)local_80._4_4_ * 8);
      } while (uVar9 != local_a0[0]);
    }
  }
  if ((puVar14 != (undefined8 *)0x0) && (5 < iVar3)) {
    free(puVar14);
  }
  if (*(long *)(lVar6 + 0x28) != alStack_70[1]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

