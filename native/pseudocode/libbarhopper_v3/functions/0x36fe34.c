// rea decompile_all
// name: FUN_0036fe34
// address: 0x36fe34
// body: available
// range: 0x36fe34-0x37041b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x370414 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x370418 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0036ff1c) */
/* WARNING: Removing unreachable block (ram,0x0036ff7c) */
/* WARNING: Removing unreachable block (ram,0x0036ff24) */
/* WARNING: Removing unreachable block (ram,0x0036ff30) */
/* WARNING: Removing unreachable block (ram,0x0036ff8c) */
/* WARNING: Removing unreachable block (ram,0x0036ffc0) */
/* WARNING: Removing unreachable block (ram,0x0036ff9c) */
/* WARNING: Removing unreachable block (ram,0x0036ffa8) */
/* WARNING: Removing unreachable block (ram,0x0036ffbc) */
/* WARNING: Removing unreachable block (ram,0x0036ffcc) */
/* WARNING: Removing unreachable block (ram,0x0036ffd8) */
/* WARNING: Removing unreachable block (ram,0x00370014) */
/* WARNING: Removing unreachable block (ram,0x0036ffe8) */
/* WARNING: Removing unreachable block (ram,0x00370024) */
/* WARNING: Removing unreachable block (ram,0x0036fffc) */
/* WARNING: Removing unreachable block (ram,0x00370010) */
/* WARNING: Removing unreachable block (ram,0x00370030) */
/* WARNING: Removing unreachable block (ram,0x0037006c) */
/* WARNING: Removing unreachable block (ram,0x00370040) */
/* WARNING: Removing unreachable block (ram,0x0037007c) */
/* WARNING: Removing unreachable block (ram,0x00370054) */
/* WARNING: Removing unreachable block (ram,0x00370068) */
/* WARNING: Removing unreachable block (ram,0x00370088) */
/* WARNING: Removing unreachable block (ram,0x003700bc) */
/* WARNING: Removing unreachable block (ram,0x00370098) */
/* WARNING: Removing unreachable block (ram,0x003700cc) */
/* WARNING: Removing unreachable block (ram,0x003700ac) */
/* WARNING: Removing unreachable block (ram,0x003700d8) */
/* WARNING: Removing unreachable block (ram,0x003700b8) */
/* WARNING: Removing unreachable block (ram,0x003700e8) */
/* WARNING: Removing unreachable block (ram,0x003700f4) */
/* WARNING: Removing unreachable block (ram,0x003703dc) */

void FUN_0036fe34(char *param_1,int *param_2,undefined8 param_3,long *param_4)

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
  long local_a0;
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
      if (uVar19 == uVar16) goto LAB_0036fee4;
    }
    lVar17 = uVar16 - uVar19;
    piVar20 = local_80 + uVar19;
    do {
      lVar17 = lVar17 + -1;
      *piVar20 = 1;
      piVar20 = piVar20 + 1;
    } while (lVar17 != 0);
  }
LAB_0036fee4:
  memcpy(local_80 + (int)uVar12,param_2 + 2,(long)iVar14 << 2);
  cVar10 = *param_1;
  lVar21 = (long)cVar10;
  cVar11 = param_1[0x18];
  lVar17 = (long)cVar11;
  if (cVar10 < '\x05') {
    iVar14 = 0;
    if (cVar11 < '\x05') goto LAB_00370108;
LAB_0036ff48:
    if (*(int *)(param_1 + lVar17 * 4 + 8) != -1) {
      local_80[0] = *(int *)(param_1 + lVar17 * 4 + 8) + iVar14;
    }
    if (cVar10 < '\x04') goto LAB_00370114;
LAB_0036ff64:
    iVar7 = *(int *)(param_1 + lVar21 * 4 + -0xc);
    if (cVar11 < '\x04') goto LAB_0037015c;
LAB_00370120:
    if (*(int *)(param_1 + lVar17 * 4 + 0xc) == -1) goto LAB_0037015c;
    iVar1 = *(int *)(param_1 + lVar17 * 4 + 0xc) + iVar7;
    if ('\x02' < cVar10) goto LAB_00370144;
LAB_0037016c:
    iVar8 = 0;
    if (cVar11 < '\x03') goto LAB_003701b4;
LAB_00370178:
    if (*(int *)(param_1 + lVar17 * 4 + 0x10) == -1) goto LAB_003701b4;
    iVar2 = *(int *)(param_1 + lVar17 * 4 + 0x10) + iVar8;
    if (cVar10 < '\x02') goto LAB_003701c4;
LAB_0037019c:
    iVar9 = *(int *)(param_1 + lVar21 * 4 + -4);
    if (cVar11 < '\x02') goto LAB_00370204;
LAB_003701d0:
    if (*(int *)(param_1 + lVar17 * 4 + 0x14) == -1) goto LAB_00370204;
    iVar3 = *(int *)(param_1 + lVar17 * 4 + 0x14) + iVar9;
    if ('\0' < cVar10) goto LAB_00370214;
LAB_003701f4:
    iVar18 = 0;
    if (cVar11 < '\x01') goto LAB_00370240;
LAB_00370220:
    if (*(int *)(param_1 + lVar17 * 4 + 0x18) == -1) goto LAB_00370240;
    iVar15 = *(int *)(param_1 + lVar17 * 4 + 0x18) + iVar18;
    if (local_80[0] <= iVar14) goto LAB_003703c8;
  }
  else {
    iVar14 = *(int *)(param_1 + lVar21 * 4 + -0x10);
    if ('\x04' < cVar11) goto LAB_0036ff48;
LAB_00370108:
    if ('\x03' < cVar10) goto LAB_0036ff64;
LAB_00370114:
    iVar7 = 0;
    if ('\x03' < cVar11) goto LAB_00370120;
LAB_0037015c:
    iVar1 = local_80[1];
    if (cVar10 < '\x03') goto LAB_0037016c;
LAB_00370144:
    iVar8 = *(int *)(param_1 + lVar21 * 4 + -8);
    if ('\x02' < cVar11) goto LAB_00370178;
LAB_003701b4:
    iVar2 = (int)uStack_78;
    if ('\x01' < cVar10) goto LAB_0037019c;
LAB_003701c4:
    iVar9 = 0;
    if ('\x01' < cVar11) goto LAB_003701d0;
LAB_00370204:
    iVar3 = uStack_78._4_4_;
    if (cVar10 < '\x01') goto LAB_003701f4;
LAB_00370214:
    iVar18 = *(int *)(param_1 + lVar21 * 4);
    if ('\0' < cVar11) goto LAB_00370220;
LAB_00370240:
    iVar15 = local_70[0];
    if (local_80[0] <= iVar14) goto LAB_003703c8;
  }
  uVar12 = iVar15 - iVar18;
  lVar5 = (long)(int)uStack_78;
  lVar4 = (long)uStack_78._4_4_;
  lVar6 = (long)local_70[0];
  lVar17 = (long)iVar14;
  lVar21 = (((long)iVar9 + ((long)iVar8 + ((long)iVar7 + lVar17 * local_80[1]) * lVar5) * lVar4) *
            lVar6 + (long)iVar18) * 2;
  do {
    lVar27 = (long)iVar7;
    local_a0 = lVar21;
    if (iVar7 < iVar1) {
      do {
        if ((iVar8 < iVar2) && (iVar9 < iVar3)) {
          lVar23 = (long)iVar8;
          lVar25 = local_a0;
          do {
            if (0 < (int)uVar12) {
              __dest = (void *)param_4[1];
              lVar24 = (long)iVar9;
              lVar26 = lVar25;
              do {
                memcpy(__dest,(void *)(*param_4 + lVar26),(ulong)uVar12 << 1);
                lVar24 = lVar24 + 1;
                lVar26 = lVar26 + lVar6 * 2;
                __dest = (void *)(param_4[1] + (ulong)uVar12 * 2);
                param_4[1] = (long)__dest;
              } while (lVar24 < iVar3);
            }
            lVar23 = lVar23 + 1;
            lVar25 = lVar25 + lVar4 * lVar6 * 2;
          } while (lVar23 < iVar2);
        }
        lVar27 = lVar27 + 1;
        local_a0 = local_a0 + lVar5 * lVar4 * lVar6 * 2;
      } while (lVar27 < iVar1);
    }
    lVar17 = lVar17 + 1;
    lVar21 = lVar21 + local_80[1] * lVar5 * lVar4 * lVar6 * 2;
  } while (lVar17 < local_80[0]);
LAB_003703c8:
  if (*(long *)(lVar13 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

