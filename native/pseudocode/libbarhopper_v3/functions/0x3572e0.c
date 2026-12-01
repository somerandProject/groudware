// rea decompile_all
// name: FUN_003572e0
// address: 0x3572e0
// body: available
// range: 0x3572e0-0x35760f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x357604 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x357608 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x35760c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x003575b0) */
/* WARNING: Removing unreachable block (ram,0x003575b8) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff60 : 0x003574ac */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_003572e0(char *param_1,int *param_2,undefined8 param_3,undefined8 param_4,int *param_5,
                 int *param_6)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  int *piVar11;
  int *piVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  int *piVar16;
  long *plVar17;
  undefined8 *puVar18;
  ulong uVar19;
  int local_a0 [2];
  undefined8 uStack_98;
  undefined8 uStack_90;
  int local_88 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  long alStack_70 [2];
  
  lVar10 = tpidr_el0;
  alStack_70[1] = *(long *)(lVar10 + 0x28);
  iVar7 = *param_2;
  if (4 < iVar7) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  cVar5 = param_1[1];
  uVar9 = 4 - iVar7;
  local_88[0] = 4;
  if (0 < (int)uVar9) {
    uVar13 = (ulong)uVar9;
    if (uVar9 < 8) {
      uVar15 = 0;
    }
    else {
      uVar15 = uVar13 & 0xfffffff8;
      plVar17 = alStack_70;
      uVar19 = uVar15;
      do {
        plVar17[-1] = 0x100000001;
        plVar17[-2] = 0x100000001;
        plVar17[1] = 0x100000001;
        *plVar17 = 0x100000001;
        uVar19 = uVar19 - 8;
        plVar17 = plVar17 + 4;
      } while (uVar19 != 0);
      if (uVar15 == uVar13) goto LAB_003573a0;
    }
    lVar14 = uVar13 - uVar15;
    piVar16 = local_88 + uVar15 + 2;
    do {
      lVar14 = lVar14 + -1;
      *piVar16 = 1;
      piVar16 = piVar16 + 1;
    } while (lVar14 != 0);
  }
LAB_003573a0:
  piVar16 = *(int **)(param_2 + 2);
  if (iVar7 < 6) {
    piVar16 = param_2 + 2;
  }
  memcpy((int *)((long)&local_80 + (long)(int)uVar9 * 4),piVar16,(long)iVar7 << 2);
  iVar7 = *param_6;
  if (4 < iVar7) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar9 = 4 - iVar7;
  if (0 < (int)uVar9) {
    uVar13 = (ulong)uVar9;
    if (uVar9 < 8) {
      uVar15 = 0;
    }
    else {
      uVar15 = uVar13 & 0xfffffff8;
      puVar18 = &uStack_90;
      uVar19 = uVar15;
      do {
        puVar18[-1] = 0x100000001;
        puVar18[-2] = 0x100000001;
        puVar18[1] = 0x100000001;
        *puVar18 = 0x100000001;
        uVar19 = uVar19 - 8;
        puVar18 = puVar18 + 4;
      } while (uVar19 != 0);
      if (uVar15 == uVar13) goto LAB_00357440;
    }
    lVar14 = uVar13 - uVar15;
    piVar16 = local_a0 + uVar15;
    do {
      lVar14 = lVar14 + -1;
      *piVar16 = 1;
      piVar16 = piVar16 + 1;
    } while (lVar14 != 0);
  }
LAB_00357440:
  piVar16 = *(int **)(param_6 + 2);
  if (iVar7 < 6) {
    piVar16 = param_6 + 2;
  }
  memcpy(local_a0 + (int)uVar9,piVar16,(long)iVar7 << 2);
  puVar2 = (uint *)(local_80 + 3);
  piVar16 = local_80 + 2;
  piVar11 = local_80;
  piVar12 = local_80 + 1;
  if (local_88[0] < 6) {
    puVar2 = (uint *)((long)&uStack_78 + 4);
    piVar16 = (int *)&uStack_78;
    piVar11 = (int *)&local_80;
    piVar12 = (int *)((long)&local_80 + 4);
  }
  iVar7 = *param_5;
  iVar3 = param_5[1];
  iVar4 = *piVar12;
  cVar6 = *param_1;
  if (*piVar11 <= local_a0[0]) {
    local_a0[0] = *piVar11;
  }
  if ((int)*puVar2 <= (int)uStack_98._4_4_) {
    uStack_98._4_4_ = *puVar2;
  }
  if (((((uStack_98._4_4_ & 7) == 0) && (cVar5 != '\0')) && (cVar6 == '\0')) &&
     ((7 < iVar7 && (7 < iVar3)))) {
    iVar8 = 0;
    if (iVar4 != 0) {
      iVar8 = iVar7 / iVar4;
    }
    if (((iVar8 * iVar4 == iVar7) && (iVar8 == 8)) && (*piVar16 * 8 == iVar3)) {
      FUN_003583d4();
      goto LAB_003575bc;
    }
  }
  uVar9 = (uint)(1 < iVar7 && cVar6 != '\0');
  uVar1 = (uint)(1 < iVar3 && cVar6 != '\0');
  FUN_00358c18((float)(int)(iVar4 - uVar9) / (float)(int)(iVar7 - uVar9),
               (float)(int)(*piVar16 - uVar1) / (float)(int)(iVar3 - uVar1),local_a0[0]);
LAB_003575bc:
  if ((5 < local_88[0]) && (local_80 != (int *)0x0)) {
    free(local_80);
  }
  if (*(long *)(lVar10 + 0x28) != alStack_70[1]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

