// rea decompile_all
// name: FUN_0036f870
// address: 0x36f870
// body: available
// range: 0x36f870-0x36fe33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x36fe2c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x36fe30 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0036f958) */
/* WARNING: Removing unreachable block (ram,0x0036f9b8) */
/* WARNING: Removing unreachable block (ram,0x0036f960) */
/* WARNING: Removing unreachable block (ram,0x0036f96c) */
/* WARNING: Removing unreachable block (ram,0x0036f9c8) */
/* WARNING: Removing unreachable block (ram,0x0036f9fc) */
/* WARNING: Removing unreachable block (ram,0x0036f9d8) */
/* WARNING: Removing unreachable block (ram,0x0036f9e4) */
/* WARNING: Removing unreachable block (ram,0x0036f9f8) */
/* WARNING: Removing unreachable block (ram,0x0036fa08) */
/* WARNING: Removing unreachable block (ram,0x0036fa14) */
/* WARNING: Removing unreachable block (ram,0x0036fa50) */
/* WARNING: Removing unreachable block (ram,0x0036fa24) */
/* WARNING: Removing unreachable block (ram,0x0036fa60) */
/* WARNING: Removing unreachable block (ram,0x0036fa38) */
/* WARNING: Removing unreachable block (ram,0x0036fa4c) */
/* WARNING: Removing unreachable block (ram,0x0036fa6c) */
/* WARNING: Removing unreachable block (ram,0x0036faa8) */
/* WARNING: Removing unreachable block (ram,0x0036fa7c) */
/* WARNING: Removing unreachable block (ram,0x0036fab8) */
/* WARNING: Removing unreachable block (ram,0x0036fa90) */
/* WARNING: Removing unreachable block (ram,0x0036faa4) */
/* WARNING: Removing unreachable block (ram,0x0036fac4) */
/* WARNING: Removing unreachable block (ram,0x0036faf8) */
/* WARNING: Removing unreachable block (ram,0x0036fad4) */
/* WARNING: Removing unreachable block (ram,0x0036fb08) */
/* WARNING: Removing unreachable block (ram,0x0036fae8) */
/* WARNING: Removing unreachable block (ram,0x0036fb14) */
/* WARNING: Removing unreachable block (ram,0x0036faf4) */
/* WARNING: Removing unreachable block (ram,0x0036fb24) */
/* WARNING: Removing unreachable block (ram,0x0036fb30) */
/* WARNING: Removing unreachable block (ram,0x0036fdf4) */

void FUN_0036f870(char *param_1,int *param_2,undefined8 param_3,long *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char cVar10;
  char cVar11;
  uint uVar12;
  long lVar13;
  void *__dest;
  int iVar14;
  int iVar15;
  ulong uVar16;
  long lVar17;
  int iVar18;
  ulong uVar19;
  int *piVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  int local_80 [2];
  undefined8 uStack_78;
  int local_70 [2];
  long local_68;
  
  lVar13 = tpidr_el0;
  local_68 = *(long *)(lVar13 + 0x28);
  iVar14 = *param_2;
  if (5 < iVar14) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar12 = 5 - iVar14;
  if (0 < (int)uVar12) {
    uVar16 = (ulong)uVar12;
    if (uVar12 < 8) {
      uVar19 = 0;
    }
    else {
      uVar19 = uVar16 & 0xfffffff8;
      piVar20 = local_70;
      uVar22 = uVar19;
      do {
        piVar20[-2] = 1;
        piVar20[-1] = 1;
        piVar20[-4] = 1;
        piVar20[-3] = 1;
        piVar20[2] = 1;
        piVar20[3] = 1;
        piVar20[0] = 1;
        piVar20[1] = 1;
        uVar22 = uVar22 - 8;
        piVar20 = piVar20 + 8;
      } while (uVar22 != 0);
      if (uVar19 == uVar16) goto LAB_0036f920;
    }
    lVar17 = uVar16 - uVar19;
    piVar20 = local_80 + uVar19;
    do {
      lVar17 = lVar17 + -1;
      *piVar20 = 1;
      piVar20 = piVar20 + 1;
    } while (lVar17 != 0);
  }
LAB_0036f920:
  memcpy(local_80 + (int)uVar12,param_2 + 2,(long)iVar14 << 2);
  cVar10 = *param_1;
  lVar21 = (long)cVar10;
  cVar11 = param_1[0x18];
  lVar17 = (long)cVar11;
  if (cVar10 < '\x05') {
    iVar14 = 0;
    if (cVar11 < '\x05') goto LAB_0036fb44;
LAB_0036f984:
    if (*(int *)(param_1 + lVar17 * 4 + 8) != -1) {
      local_80[0] = *(int *)(param_1 + lVar17 * 4 + 8) + iVar14;
    }
    if (cVar10 < '\x04') goto LAB_0036fb50;
LAB_0036f9a0:
    iVar7 = *(int *)(param_1 + lVar21 * 4 + -0xc);
    if (cVar11 < '\x04') goto LAB_0036fb98;
LAB_0036fb5c:
    if (*(int *)(param_1 + lVar17 * 4 + 0xc) == -1) goto LAB_0036fb98;
    iVar1 = *(int *)(param_1 + lVar17 * 4 + 0xc) + iVar7;
    if ('\x02' < cVar10) goto LAB_0036fb80;
LAB_0036fba8:
    iVar8 = 0;
    if (cVar11 < '\x03') goto LAB_0036fbf0;
LAB_0036fbb4:
    if (*(int *)(param_1 + lVar17 * 4 + 0x10) == -1) goto LAB_0036fbf0;
    iVar2 = *(int *)(param_1 + lVar17 * 4 + 0x10) + iVar8;
    if (cVar10 < '\x02') goto LAB_0036fc00;
LAB_0036fbd8:
    iVar9 = *(int *)(param_1 + lVar21 * 4 + -4);
    if (cVar11 < '\x02') goto LAB_0036fc40;
LAB_0036fc0c:
    if (*(int *)(param_1 + lVar17 * 4 + 0x14) == -1) goto LAB_0036fc40;
    iVar3 = *(int *)(param_1 + lVar17 * 4 + 0x14) + iVar9;
    if ('\0' < cVar10) goto LAB_0036fc50;
LAB_0036fc30:
    iVar18 = 0;
    if (cVar11 < '\x01') goto LAB_0036fc7c;
LAB_0036fc5c:
    if (*(int *)(param_1 + lVar17 * 4 + 0x18) == -1) goto LAB_0036fc7c;
    iVar15 = *(int *)(param_1 + lVar17 * 4 + 0x18) + iVar18;
    if (local_80[0] <= iVar14) goto LAB_0036fde0;
  }
  else {
    iVar14 = *(int *)(param_1 + lVar21 * 4 + -0x10);
    if ('\x04' < cVar11) goto LAB_0036f984;
LAB_0036fb44:
    if ('\x03' < cVar10) goto LAB_0036f9a0;
LAB_0036fb50:
    iVar7 = 0;
    if ('\x03' < cVar11) goto LAB_0036fb5c;
LAB_0036fb98:
    iVar1 = local_80[1];
    if (cVar10 < '\x03') goto LAB_0036fba8;
LAB_0036fb80:
    iVar8 = *(int *)(param_1 + lVar21 * 4 + -8);
    if ('\x02' < cVar11) goto LAB_0036fbb4;
LAB_0036fbf0:
    iVar2 = (int)uStack_78;
    if ('\x01' < cVar10) goto LAB_0036fbd8;
LAB_0036fc00:
    iVar9 = 0;
    if ('\x01' < cVar11) goto LAB_0036fc0c;
LAB_0036fc40:
    iVar3 = uStack_78._4_4_;
    if (cVar10 < '\x01') goto LAB_0036fc30;
LAB_0036fc50:
    iVar18 = *(int *)(param_1 + lVar21 * 4);
    if ('\0' < cVar11) goto LAB_0036fc5c;
LAB_0036fc7c:
    iVar15 = local_70[0];
    if (local_80[0] <= iVar14) goto LAB_0036fde0;
  }
  uVar12 = iVar15 - iVar18;
  lVar5 = (long)(int)uStack_78;
  lVar4 = (long)uStack_78._4_4_;
  lVar6 = (long)local_70[0];
  lVar21 = (long)iVar14;
  lVar17 = ((long)iVar9 + ((long)iVar8 + ((long)iVar7 + lVar21 * local_80[1]) * lVar5) * lVar4) *
           lVar6 + (long)iVar18;
  do {
    lVar23 = lVar17;
    lVar28 = (long)iVar7;
    if (iVar7 < iVar1) {
      do {
        if ((iVar8 < iVar2) && (iVar9 < iVar3)) {
          lVar24 = (long)iVar8;
          lVar27 = lVar23;
          do {
            if (0 < (int)uVar12) {
              __dest = (void *)param_4[1];
              lVar25 = (long)iVar9;
              lVar26 = lVar27;
              do {
                memcpy(__dest,(void *)(*param_4 + lVar26),(ulong)uVar12);
                lVar25 = lVar25 + 1;
                lVar26 = lVar26 + lVar6;
                __dest = (void *)(param_4[1] + (ulong)uVar12);
                param_4[1] = (long)__dest;
              } while (lVar25 < iVar3);
            }
            lVar24 = lVar24 + 1;
            lVar27 = lVar27 + lVar4 * lVar6;
          } while (lVar24 < iVar2);
        }
        lVar28 = lVar28 + 1;
        lVar23 = lVar23 + lVar5 * lVar4 * lVar6;
      } while (lVar28 < iVar1);
    }
    lVar21 = lVar21 + 1;
    lVar17 = lVar17 + local_80[1] * lVar5 * lVar4 * lVar6;
  } while (lVar21 < local_80[0]);
LAB_0036fde0:
  if (*(long *)(lVar13 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

