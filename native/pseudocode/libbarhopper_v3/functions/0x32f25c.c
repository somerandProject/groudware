// rea decompile_all
// name: FUN_0032f25c
// address: 0x32f25c
// body: available
// range: 0x32f25c-0x32f717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x32f70c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x32f710 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x32f714 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0032f6bc) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff60 : 0x0032f4c8 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0032f25c(char *param_1,int *param_2,void *param_3,byte *param_4,int *param_5,void *param_6)

{
  size_t __n;
  size_t __n_00;
  long lVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  long lVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 *__ptr;
  int iVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  int *piVar17;
  long *plVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  void *__dest;
  uint uVar22;
  int iVar23;
  int iVar24;
  size_t __n_01;
  long lVar25;
  int local_a0 [2];
  int iStack_98;
  int iStack_94;
  undefined8 uStack_90;
  int local_88 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  long alStack_70 [2];
  
  lVar5 = tpidr_el0;
  alStack_70[1] = *(long *)(lVar5 + 0x28);
  iVar13 = *param_2;
  if (4 < iVar13) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar22 = 4 - iVar13;
  local_88[0] = 4;
  if (0 < (int)uVar22) {
    uVar14 = (ulong)uVar22;
    if (uVar22 < 8) {
      uVar16 = 0;
    }
    else {
      uVar16 = uVar14 & 0xfffffff8;
      plVar18 = alStack_70;
      uVar19 = uVar16;
      do {
        plVar18[-1] = 0x100000001;
        plVar18[-2] = 0x100000001;
        plVar18[1] = 0x100000001;
        *plVar18 = 0x100000001;
        uVar19 = uVar19 - 8;
        plVar18 = plVar18 + 4;
      } while (uVar19 != 0);
      if (uVar16 == uVar14) goto LAB_0032f318;
    }
    lVar15 = uVar14 - uVar16;
    piVar17 = local_88 + uVar16 + 2;
    do {
      lVar15 = lVar15 + -1;
      *piVar17 = 1;
      piVar17 = piVar17 + 1;
    } while (lVar15 != 0);
  }
LAB_0032f318:
  piVar17 = *(int **)(param_2 + 2);
  if (iVar13 < 6) {
    piVar17 = param_2 + 2;
  }
  memcpy((int *)((long)&local_80 + (long)(int)uVar22 * 4),piVar17,(long)iVar13 << 2);
  iVar13 = *param_5;
  if (4 < iVar13) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar22 = 4 - iVar13;
  if (0 < (int)uVar22) {
    uVar14 = (ulong)uVar22;
    if (uVar22 < 8) {
      uVar16 = 0;
    }
    else {
      uVar16 = uVar14 & 0xfffffff8;
      puVar10 = &uStack_90;
      uVar19 = uVar16;
      do {
        puVar10[-1] = 0x100000001;
        puVar10[-2] = 0x100000001;
        puVar10[1] = 0x100000001;
        *puVar10 = 0x100000001;
        uVar19 = uVar19 - 8;
        puVar10 = puVar10 + 4;
      } while (uVar19 != 0);
      if (uVar16 == uVar14) goto LAB_0032f3b8;
    }
    lVar15 = uVar14 - uVar16;
    piVar17 = local_88 + (uVar16 - 6);
    do {
      lVar15 = lVar15 + -1;
      *piVar17 = 1;
      piVar17 = piVar17 + 1;
    } while (lVar15 != 0);
  }
LAB_0032f3b8:
  piVar17 = *(int **)(param_5 + 2);
  if (iVar13 < 6) {
    piVar17 = param_5 + 2;
  }
  memcpy(local_88 + (long)(int)uVar22 + -6,piVar17,(long)iVar13 << 2);
  puVar10 = (undefined8 *)FUN_004855e0(0x10);
  *puVar10 = 0;
  puVar10[1] = 0;
  cVar4 = *param_1;
  if ('\0' < cVar4) {
    memcpy((void *)((long)puVar10 + (long)-(int)cVar4 * 4 + 0x10),param_1 + 4,
           (ulong)(uint)(int)cVar4 << 2);
  }
  __ptr = (undefined8 *)FUN_004855e0(0x10);
  *__ptr = 0;
  __ptr[1] = 0;
  cVar4 = param_1[0x18];
  if (cVar4 < '\x01') {
    iVar11 = 0;
    iVar13 = 0;
  }
  else {
    memcpy((void *)((long)__ptr + (long)-(int)cVar4 * 4 + 0x10),param_1 + 0x1c,
           (ulong)(uint)(int)cVar4 << 2);
    iVar13 = *(int *)((long)__ptr + 4);
    iVar11 = *(int *)(__ptr + 1);
  }
  iVar9 = local_88[0];
  piVar17 = local_80 + 3;
  piVar6 = local_80;
  piVar7 = local_80 + 2;
  piVar8 = local_80 + 1;
  if (local_88[0] < 6) {
    piVar17 = (int *)((long)&uStack_78 + 4);
    piVar6 = (int *)&local_80;
    piVar7 = (int *)&uStack_78;
    piVar8 = (int *)((long)&local_80 + 4);
  }
  if (*piVar6 <= local_a0[0]) {
    local_a0[0] = *piVar6;
  }
  bVar3 = *param_4;
  iVar2 = *piVar8;
  if (*piVar17 <= iStack_94) {
    iStack_94 = *piVar17;
  }
  iVar23 = iStack_94 * iStack_98 * *(int *)((long)puVar10 + 4);
  iVar13 = iStack_94 * iStack_98 * iVar13;
  uVar22 = (uint)bVar3;
  if (iVar2 == 0) {
    memset(param_6,uVar22,(long)iVar13 + (long)iVar23);
  }
  else if (0 < local_a0[0]) {
    iVar11 = iVar11 * iStack_94;
    lVar15 = (long)*(int *)(puVar10 + 1) * (long)iStack_94;
    __n = (long)iVar11 + (long)iVar13;
    __n_00 = iVar23 + lVar15;
    __n_01 = (long)iStack_94 * (long)*piVar7;
    lVar21 = (long)(iVar23 + (int)lVar15);
    if (iVar2 + -1 == 0 || iVar2 < 1) {
      do {
        memset(param_6,uVar22,__n_00);
        memcpy((void *)((long)param_6 + lVar21),param_3,__n_01);
        param_3 = (void *)((long)param_3 + __n_01);
        memset((void *)((long)param_6 + __n_01 + lVar21),uVar22,__n);
        local_a0[0] = local_a0[0] + -1;
        param_6 = (void *)((long)param_6 + lVar21 + (long)(iVar11 + iVar13) + __n_01);
      } while (local_a0[0] != 0);
    }
    else {
      lVar12 = (long)(iVar11 + (int)lVar15);
      iVar23 = 0;
      lVar1 = __n_01 + lVar12;
      do {
        memset(param_6,(uint)bVar3,__n_00);
        __dest = (void *)((long)param_6 + lVar21);
        memcpy(__dest,param_3,__n_01);
        lVar25 = -((long)param_6 + (iVar11 + iVar13) + lVar21);
        lVar20 = (long)param_6 + lVar12 + lVar21;
        iVar24 = iVar2 + -1;
        do {
          param_3 = (void *)((long)param_3 + __n_01);
          memset((void *)((long)__dest + __n_01),(uint)bVar3,iVar11 + lVar15);
          memcpy((void *)(lVar20 + __n_01),param_3,__n_01);
          lVar25 = lVar25 - lVar1;
          __dest = (void *)((long)__dest + lVar1);
          iVar24 = iVar24 + -1;
          lVar20 = lVar20 + lVar1;
        } while (iVar24 != 0);
        memset((void *)((long)__dest + __n_01),(uint)bVar3,__n);
        param_6 = (void *)(__n_01 - lVar25);
        iVar23 = iVar23 + 1;
        param_3 = (void *)((long)param_3 + __n_01);
      } while (iVar23 != local_a0[0]);
    }
  }
  free(__ptr);
  free(puVar10);
  if ((local_80 != (int *)0x0) && (5 < iVar9)) {
    free(local_80);
  }
  if (*(long *)(lVar5 + 0x28) != alStack_70[1]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

