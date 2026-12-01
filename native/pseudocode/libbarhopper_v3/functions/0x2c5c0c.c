// rea decompile_all
// name: FUN_002c5c0c
// address: 0x2c5c0c
// body: available
// range: 0x2c5c0c-0x2c5f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2c5f58 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2c5f5c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2c5f60 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002c5f00) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff60 : 0x002c5dc0 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002c5c0c(int *param_1,int *param_2,long param_3,int *param_4,void *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  long *plVar12;
  undefined8 *puVar13;
  ulong uVar14;
  int iVar15;
  size_t __n;
  void *__src;
  void *pvVar16;
  ulong local_d0;
  uint local_a0 [2];
  undefined8 uStack_98;
  undefined8 uStack_90;
  int local_88 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  long alStack_70 [2];
  
  lVar5 = tpidr_el0;
  alStack_70[1] = *(long *)(lVar5 + 0x28);
  iVar2 = *param_2;
  if (4 < iVar2) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar4 = 4 - iVar2;
  local_88[0] = 4;
  if (0 < (int)uVar4) {
    uVar8 = (ulong)uVar4;
    if (uVar4 < 8) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar8 & 0xfffffff8;
      plVar12 = alStack_70;
      uVar14 = uVar10;
      do {
        plVar12[-1] = 0x100000001;
        plVar12[-2] = 0x100000001;
        plVar12[1] = 0x100000001;
        *plVar12 = 0x100000001;
        uVar14 = uVar14 - 8;
        plVar12 = plVar12 + 4;
      } while (uVar14 != 0);
      if (uVar10 == uVar8) goto LAB_002c5cc4;
    }
    lVar9 = uVar8 - uVar10;
    piVar11 = local_88 + uVar10 + 2;
    do {
      lVar9 = lVar9 + -1;
      *piVar11 = 1;
      piVar11 = piVar11 + 1;
    } while (lVar9 != 0);
  }
LAB_002c5cc4:
  piVar11 = *(int **)(param_2 + 2);
  if (iVar2 < 6) {
    piVar11 = param_2 + 2;
  }
  memcpy(local_88 + (long)(int)uVar4 + 2,piVar11,(long)iVar2 << 2);
  iVar2 = *param_4;
  if (4 < iVar2) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar4 = 4 - iVar2;
  if (0 < (int)uVar4) {
    uVar8 = (ulong)uVar4;
    if (uVar4 < 8) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar8 & 0xfffffff8;
      puVar13 = &uStack_90;
      uVar14 = uVar10;
      do {
        puVar13[-1] = 0x100000001;
        puVar13[-2] = 0x100000001;
        puVar13[1] = 0x100000001;
        *puVar13 = 0x100000001;
        uVar14 = uVar14 - 8;
        puVar13 = puVar13 + 4;
      } while (uVar14 != 0);
      if (uVar10 == uVar8) goto LAB_002c5d68;
    }
    lVar9 = uVar8 - uVar10;
    piVar11 = local_88 + (uVar10 - 6);
    do {
      lVar9 = lVar9 + -1;
      *piVar11 = 1;
      piVar11 = piVar11 + 1;
    } while (lVar9 != 0);
  }
LAB_002c5d68:
  piVar11 = *(int **)(param_4 + 2);
  if (iVar2 < 6) {
    piVar11 = param_4 + 2;
  }
  memcpy(local_88 + (long)(int)uVar4 + -6,piVar11,(long)iVar2 << 2);
  iVar2 = local_88[0];
  puVar13 = (undefined8 *)CONCAT44(local_80._4_4_,(undefined4)local_80);
  piVar11 = (int *)(puVar13 + 1);
  puVar6 = puVar13;
  if (local_88[0] < 6) {
    piVar11 = (int *)&uStack_78;
    puVar6 = &local_80;
  }
  if (0 < (int)local_a0[0]) {
    iVar1 = *piVar11;
    uVar4 = *(uint *)((long)puVar6 + 4);
    piVar11 = (int *)((long)puVar13 + 0xc);
    if (local_88[0] < 6) {
      piVar11 = (int *)((long)&uStack_78 + 4);
    }
    iVar7 = *param_1;
    iVar3 = *piVar11;
    local_d0 = 0;
    __n = (long)iVar7 * (long)uStack_98._4_4_;
    do {
      if ((0 < (int)uVar4) && (0 < iVar1)) {
        uVar8 = 0;
        do {
          if (0 < iVar7) {
            iVar15 = 0;
            pvVar16 = (void *)(param_3 +
                              (local_d0 * (long)local_80._4_4_ + uVar8) * (long)(int)uStack_78 *
                              (long)uStack_78._4_4_);
            do {
              __src = pvVar16;
              iVar7 = iVar1;
              do {
                memcpy(param_5,__src,__n);
                param_5 = (void *)((long)param_5 + __n);
                iVar7 = iVar7 + -1;
                __src = (void *)((long)__src + (long)iVar3);
              } while (iVar7 != 0);
              iVar7 = *param_1;
              iVar15 = iVar15 + 1;
              pvVar16 = (void *)((long)pvVar16 + __n);
            } while (iVar15 < iVar7);
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 != uVar4);
      }
      local_d0 = local_d0 + 1;
    } while (local_d0 != local_a0[0]);
  }
  if ((puVar13 != (undefined8 *)0x0) && (5 < iVar2)) {
    free(puVar13);
  }
  if (*(long *)(lVar5 + 0x28) != alStack_70[1]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

