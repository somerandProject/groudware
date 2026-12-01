// rea decompile_all
// name: FUN_0046cd5c
// address: 0x46cd5c
// body: available
// range: 0x46cd5c-0x46d1e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x46d1e4 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_0046cd5c(long *param_1,long *param_2,byte *param_3,byte *param_4,long *param_5,
                   uint *param_6,uint param_7)

{
  char *pcVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  char *__ptr;
  long *plVar7;
  long *plVar8;
  byte *pbVar9;
  ulong uVar10;
  byte *pbVar11;
  char *pcVar12;
  ulong uVar13;
  ulong __size;
  long local_e0;
  char acStack_cc [100];
  long local_68;
  
  lVar2 = tpidr_el0;
  __size = ((long)param_4 - (long)param_3 >> 3) * -0x5555555555555555;
  local_68 = *(long *)(lVar2 + 0x28);
  if (__size < 0x65) {
    __ptr = (char *)0x0;
    pcVar1 = acStack_cc;
  }
  else {
    __ptr = malloc(__size);
    pcVar1 = __ptr;
    if (__ptr == (char *)0x0) {
      FUN_004855a8();
      goto LAB_0046d1e4;
    }
  }
  if (param_3 == param_4) {
    local_e0 = 0;
  }
  else {
    local_e0 = 0;
    pbVar11 = param_3;
    pcVar12 = pcVar1;
    do {
      if ((*pbVar11 & 1) == 0) {
        if (*pbVar11 >> 1 == 0) goto LAB_0046cdf8;
LAB_0046ce30:
        *pcVar12 = '\x01';
      }
      else {
        if (*(long *)(pbVar11 + 8) != 0) goto LAB_0046ce30;
LAB_0046cdf8:
        __size = __size - 1;
        local_e0 = local_e0 + 1;
        *pcVar12 = '\x02';
      }
      pbVar11 = pbVar11 + 0x18;
      pcVar12 = pcVar12 + 1;
    } while (param_4 != pbVar11);
  }
  uVar13 = 0;
  do {
    plVar8 = param_2;
    do {
      plVar7 = (long *)*param_1;
      if (plVar7 == (long *)0x0) {
LAB_0046cec4:
        bVar3 = true;
        if (plVar8 == (long *)0x0) goto LAB_0046ceb0;
LAB_0046cecc:
        if ((int *)plVar8[3] == (int *)plVar8[4]) {
          iVar6 = (**(code **)(*plVar8 + 0x48))(plVar8);
        }
        else {
          iVar6 = *(int *)plVar8[3];
        }
        bVar4 = iVar6 == -1;
        param_2 = (long *)0x0;
        if (!bVar4) {
          param_2 = plVar8;
        }
        plVar7 = (long *)*param_1;
        plVar8 = param_2;
        if (__size != 0) goto LAB_0046cf04;
LAB_0046d0b0:
        if (plVar7 == (long *)0x0) {
joined_r0x0046d0d4:
          bVar3 = true;
          bVar4 = true;
          if (plVar8 == (long *)0x0) goto LAB_0046d1d4;
LAB_0046d100:
          if ((int *)plVar8[3] == (int *)plVar8[4]) {
            iVar6 = (**(code **)(*plVar8 + 0x48))(plVar8);
          }
          else {
            iVar6 = *(int *)plVar8[3];
          }
          if ((bool)(bVar4 ^ iVar6 == -1)) goto joined_r0x0046d14c;
        }
        else {
          if ((int *)plVar7[3] == (int *)plVar7[4]) {
                    /* try { // try from 0046d0e4 to 0046d123 has its CatchHandler @ 0046d1ec */
            iVar6 = (**(code **)(*plVar7 + 0x48))();
          }
          else {
            iVar6 = *(int *)plVar7[3];
          }
          if (iVar6 == -1) {
            *param_1 = 0;
            goto joined_r0x0046d0d4;
          }
          bVar3 = *param_1 == 0;
          bVar4 = bVar3;
          if (plVar8 != (long *)0x0) goto LAB_0046d100;
LAB_0046d1d4:
          if (!bVar3) goto joined_r0x0046d14c;
        }
        *param_6 = *param_6 | 2;
        goto joined_r0x0046d14c;
      }
      if ((int *)plVar7[3] == (int *)plVar7[4]) {
                    /* try { // try from 0046ce94 to 0046ceef has its CatchHandler @ 0046d1f4 */
        iVar6 = (**(code **)(*plVar7 + 0x48))();
      }
      else {
        iVar6 = *(int *)plVar7[3];
      }
      if (iVar6 == -1) {
        *param_1 = 0;
        goto LAB_0046cec4;
      }
      bVar3 = *param_1 == 0;
      if (plVar8 != (long *)0x0) goto LAB_0046cecc;
LAB_0046ceb0:
      bVar4 = true;
      plVar7 = (long *)*param_1;
      param_2 = plVar8;
      if (__size == 0) goto LAB_0046d0b0;
LAB_0046cf04:
      plVar8 = param_2;
      if (!(bool)(bVar3 ^ bVar4)) goto LAB_0046d0b0;
      if ((int *)plVar7[3] == (int *)plVar7[4]) {
                    /* try { // try from 0046cf30 to 0046cf53 has its CatchHandler @ 0046d1f8 */
        iVar6 = (**(code **)(*plVar7 + 0x48))();
      }
      else {
        iVar6 = *(int *)plVar7[3];
      }
      if ((param_7 & 1) == 0) {
        iVar6 = (**(code **)(*param_5 + 0x38))(param_5,iVar6);
      }
      uVar13 = uVar13 + 1;
    } while (param_3 == param_4);
    bVar3 = false;
    pcVar12 = pcVar1;
    pbVar11 = param_3;
    do {
      if (*pcVar12 == '\x01') {
        if ((*pbVar11 & 1) == 0) {
          pbVar9 = pbVar11 + 4;
        }
        else {
          pbVar9 = *(byte **)(pbVar11 + 0x10);
        }
        iVar5 = *(int *)(pbVar9 + uVar13 * 4 + -4);
        if ((param_7 & 1) == 0) {
                    /* try { // try from 0046cfbc to 0046cfc3 has its CatchHandler @ 0046d1f0 */
          iVar5 = (**(code **)(*param_5 + 0x38))();
        }
        if (iVar6 == iVar5) {
          if ((*pbVar11 & 1) == 0) {
            uVar10 = (ulong)(*pbVar11 >> 1);
          }
          else {
            uVar10 = *(ulong *)(pbVar11 + 8);
          }
          if (uVar10 == uVar13) {
            *pcVar12 = '\x02';
            __size = __size - 1;
            local_e0 = local_e0 + 1;
          }
          bVar3 = true;
        }
        else {
          __size = __size - 1;
          *pcVar12 = '\0';
        }
      }
      pbVar11 = pbVar11 + 0x18;
      pcVar12 = pcVar12 + 1;
    } while (param_4 != pbVar11);
    if (bVar3) {
      plVar8 = (long *)*param_1;
      if (plVar8[3] == plVar8[4]) {
                    /* try { // try from 0046d048 to 0046d04b has its CatchHandler @ 0046d1e8 */
        (**(code **)(*plVar8 + 0x50))();
      }
      else {
        plVar8[3] = plVar8[3] + 4;
      }
      pbVar11 = param_3;
      pcVar12 = pcVar1;
      if (1 < local_e0 + __size) {
        do {
          if (*pcVar12 == '\x02') {
            if ((*pbVar11 & 1) == 0) {
              uVar10 = (ulong)(*pbVar11 >> 1);
            }
            else {
              uVar10 = *(ulong *)(pbVar11 + 8);
            }
            if (uVar10 != uVar13) {
              local_e0 = local_e0 + -1;
              *pcVar12 = '\0';
            }
          }
          pbVar11 = pbVar11 + 0x18;
          pcVar12 = pcVar12 + 1;
        } while (param_4 != pbVar11);
      }
    }
  } while( true );
joined_r0x0046d14c:
  if (param_3 == param_4) goto LAB_0046d16c;
  if (*pcVar1 == '\x02') goto joined_r0x0046d178;
  param_3 = param_3 + 0x18;
  pcVar1 = pcVar1 + 1;
  goto joined_r0x0046d14c;
LAB_0046d16c:
  *param_6 = *param_6 | 4;
  param_3 = param_4;
joined_r0x0046d178:
  if (__ptr != (char *)0x0) {
    free(__ptr);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return param_3;
  }
LAB_0046d1e4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

