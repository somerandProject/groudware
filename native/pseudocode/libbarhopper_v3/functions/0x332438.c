// rea decompile_all
// name: FUN_00332438
// address: 0x332438
// body: available
// range: 0x332438-0x3328f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3328e8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3328ec to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3328f0 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00332898) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff60 : 0x003326a0 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00332438(char *param_1,int *param_2,void *param_3,float *param_4,int *param_5,void *param_6
                 )

{
  size_t __n;
  size_t __n_00;
  long lVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  undefined8 *puVar15;
  undefined8 *__ptr;
  int iVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  int *piVar20;
  long *plVar21;
  ulong uVar22;
  void *__dest;
  int iVar23;
  ulong __n_01;
  int iVar24;
  int local_a0 [2];
  int iStack_98;
  int iStack_94;
  undefined8 uStack_90;
  int local_88 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  long alStack_70 [2];
  
  lVar11 = tpidr_el0;
  alStack_70[1] = *(long *)(lVar11 + 0x28);
  iVar23 = *param_2;
  if (4 < iVar23) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar10 = 4 - iVar23;
  local_88[0] = 4;
  if (0 < (int)uVar10) {
    uVar17 = (ulong)uVar10;
    if (uVar10 < 8) {
      uVar19 = 0;
    }
    else {
      uVar19 = uVar17 & 0xfffffff8;
      plVar21 = alStack_70;
      uVar22 = uVar19;
      do {
        plVar21[-1] = 0x100000001;
        plVar21[-2] = 0x100000001;
        plVar21[1] = 0x100000001;
        *plVar21 = 0x100000001;
        uVar22 = uVar22 - 8;
        plVar21 = plVar21 + 4;
      } while (uVar22 != 0);
      if (uVar19 == uVar17) goto LAB_003324f4;
    }
    lVar18 = uVar17 - uVar19;
    piVar20 = local_88 + uVar19 + 2;
    do {
      lVar18 = lVar18 + -1;
      *piVar20 = 1;
      piVar20 = piVar20 + 1;
    } while (lVar18 != 0);
  }
LAB_003324f4:
  piVar20 = *(int **)(param_2 + 2);
  if (iVar23 < 6) {
    piVar20 = param_2 + 2;
  }
  memcpy((int *)((long)&local_80 + (long)(int)uVar10 * 4),piVar20,(long)iVar23 << 2);
  iVar23 = *param_5;
  if (4 < iVar23) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar10 = 4 - iVar23;
  if (0 < (int)uVar10) {
    uVar17 = (ulong)uVar10;
    if (uVar10 < 8) {
      uVar19 = 0;
    }
    else {
      uVar19 = uVar17 & 0xfffffff8;
      puVar15 = &uStack_90;
      uVar22 = uVar19;
      do {
        puVar15[-1] = 0x100000001;
        puVar15[-2] = 0x100000001;
        puVar15[1] = 0x100000001;
        *puVar15 = 0x100000001;
        uVar22 = uVar22 - 8;
        puVar15 = puVar15 + 4;
      } while (uVar22 != 0);
      if (uVar19 == uVar17) goto LAB_00332594;
    }
    lVar18 = uVar17 - uVar19;
    piVar20 = local_88 + (uVar19 - 6);
    do {
      lVar18 = lVar18 + -1;
      *piVar20 = 1;
      piVar20 = piVar20 + 1;
    } while (lVar18 != 0);
  }
LAB_00332594:
  piVar20 = *(int **)(param_5 + 2);
  if (iVar23 < 6) {
    piVar20 = param_5 + 2;
  }
  memcpy(local_88 + (long)(int)uVar10 + -6,piVar20,(long)iVar23 << 2);
  puVar15 = (undefined8 *)FUN_004855e0(0x10);
  *puVar15 = 0;
  puVar15[1] = 0;
  cVar5 = *param_1;
  if ('\0' < cVar5) {
    memcpy((void *)((long)puVar15 + (long)-(int)cVar5 * 4 + 0x10),param_1 + 4,
           (ulong)(uint)(int)cVar5 << 2);
  }
  __ptr = (undefined8 *)FUN_004855e0(0x10);
  *__ptr = 0;
  __ptr[1] = 0;
  cVar5 = param_1[0x18];
  if (cVar5 < '\x01') {
    iVar16 = 0;
    iVar23 = 0;
  }
  else {
    memcpy((void *)((long)__ptr + (long)-(int)cVar5 * 4 + 0x10),param_1 + 0x1c,
           (ulong)(uint)(int)cVar5 << 2);
    iVar23 = *(int *)((long)__ptr + 4);
    iVar16 = *(int *)(__ptr + 1);
  }
  iVar14 = local_88[0];
  piVar20 = local_80;
  piVar12 = local_80 + 2;
  piVar13 = local_80 + 1;
  if (local_88[0] < 6) {
    piVar20 = (int *)&local_80;
    piVar12 = (int *)&uStack_78;
    piVar13 = (int *)((long)&local_80 + 4);
  }
  piVar3 = local_80 + 3;
  if (local_88[0] < 6) {
    piVar3 = (int *)((long)&uStack_78 + 4);
  }
  if (*piVar20 <= local_a0[0]) {
    local_a0[0] = *piVar20;
  }
  iVar4 = *piVar13;
  if (*piVar3 <= iStack_94) {
    iStack_94 = *piVar3;
  }
  uVar10 = iStack_94 * iStack_98 * *(int *)((long)puVar15 + 4);
  uVar6 = iStack_94 * iStack_98 * iVar23;
  uVar17 = -(ulong)(uVar10 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar10 << 2;
  uVar22 = -(ulong)(uVar6 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar6 << 2;
  if (iVar4 == 0) {
    memset(param_6,(int)*param_4,uVar22 + uVar17);
  }
  else if (0 < local_a0[0]) {
    uVar7 = iVar16 * iStack_94;
    uVar19 = -(ulong)(uVar7 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar7 << 2;
    __n = uVar19 + uVar22;
    uVar8 = *(int *)(puVar15 + 1) * iStack_94;
    uVar9 = iStack_94 * *piVar12;
    uVar22 = -(ulong)(uVar8 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar8 << 2;
    iVar23 = (int)*param_4;
    __n_01 = -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2;
    __n_00 = uVar17 + uVar22;
    lVar18 = (long)(int)(uVar10 + uVar8);
    if (iVar4 + -1 == 0 || iVar4 < 1) {
      lVar1 = __n_01 + lVar18 * 4;
      do {
        memset(param_6,iVar23,__n_00);
        memcpy((void *)((long)param_6 + lVar18 * 4),param_3,__n_01);
        memset((void *)((long)param_6 + lVar1),iVar23,__n);
        local_a0[0] = local_a0[0] + -1;
        param_3 = (void *)((long)param_3 + __n_01);
        param_6 = (void *)((long)param_6 + lVar1 + (long)(int)(uVar7 + uVar6) * 4);
      } while (local_a0[0] != 0);
    }
    else {
      iVar16 = 0;
      lVar1 = __n_01 + (long)(int)(uVar7 + uVar8) * 4;
      do {
        memset(param_6,iVar23,__n_00);
        __dest = (void *)((long)param_6 + lVar18 * 4);
        memcpy(__dest,param_3,__n_01);
        param_6 = (void *)((long)param_6 + ((int)(uVar7 + uVar8) + lVar18) * 4);
        iVar24 = iVar4 + -1;
        do {
          memset((void *)((long)__dest + __n_01),iVar23,uVar19 + uVar22);
          pvVar2 = (void *)((long)param_6 + __n_01);
          param_3 = (void *)((long)param_3 + __n_01);
          memcpy(pvVar2,param_3,__n_01);
          param_6 = (void *)((long)param_6 + lVar1);
          iVar24 = iVar24 + -1;
          __dest = (void *)((long)__dest + lVar1);
        } while (iVar24 != 0);
        pvVar2 = (void *)((long)pvVar2 + (long)(int)uVar9 * 4);
        memset(pvVar2,iVar23,__n);
        iVar16 = iVar16 + 1;
        param_6 = (void *)((long)pvVar2 + (long)(int)(uVar7 + uVar6) * 4);
        param_3 = (void *)((long)param_3 + __n_01);
      } while (iVar16 != local_a0[0]);
    }
  }
  free(__ptr);
  free(puVar15);
  if ((local_80 != (int *)0x0) && (5 < iVar14)) {
    free(local_80);
  }
  if (*(long *)(lVar11 + 0x28) != alStack_70[1]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

