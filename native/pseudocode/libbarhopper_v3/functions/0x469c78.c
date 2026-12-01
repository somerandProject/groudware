// rea decompile_all
// name: FUN_00469c78
// address: 0x469c78
// body: available
// range: 0x469c78-0x46a0cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x46a0cc to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_00469c78(long *param_1,long *param_2,byte *param_3,byte *param_4,long *param_5,
                   uint *param_6,uint param_7)

{
  char *pcVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *__ptr;
  byte *pbVar7;
  ulong uVar8;
  byte *pbVar9;
  char *pcVar10;
  ulong uVar11;
  ulong uVar12;
  ulong __size;
  long *plVar13;
  long *plVar14;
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
      goto LAB_0046a0cc;
    }
  }
  if (param_3 == param_4) {
    local_e0 = 0;
  }
  else {
    local_e0 = 0;
    pbVar9 = param_3;
    pcVar10 = pcVar1;
    do {
      if ((*pbVar9 & 1) == 0) {
        if (*pbVar9 >> 1 != 0) goto LAB_00469d4c;
LAB_00469d14:
        __size = __size - 1;
        local_e0 = local_e0 + 1;
        *pcVar10 = '\x02';
      }
      else {
        if (*(long *)(pbVar9 + 8) == 0) goto LAB_00469d14;
LAB_00469d4c:
        *pcVar10 = '\x01';
      }
      pbVar9 = pbVar9 + 0x18;
      pcVar10 = pcVar10 + 1;
    } while (param_4 != pbVar9);
  }
  uVar12 = 0;
  do {
    plVar14 = param_2;
    do {
      uVar11 = uVar12;
      plVar13 = (long *)*param_1;
      if ((plVar13 != (long *)0x0) && (plVar13[3] == plVar13[4])) {
                    /* try { // try from 00469da4 to 00469dd7 has its CatchHandler @ 0046a0dc */
        iVar4 = (**(code **)(*plVar13 + 0x48))(plVar13);
        if (iVar4 == -1) {
          plVar13 = (long *)0x0;
          *param_1 = 0;
        }
        else {
          plVar13 = (long *)*param_1;
        }
      }
      param_2 = plVar14;
      if ((plVar14 != (long *)0x0) && (plVar14[3] == plVar14[4])) {
        iVar4 = (**(code **)(*plVar14 + 0x48))(plVar14);
        param_2 = (long *)0x0;
        if (iVar4 != -1) {
          param_2 = plVar14;
        }
      }
      plVar14 = (long *)*param_1;
      if ((__size == 0) || ((plVar13 == (long *)0x0) == (param_2 == (long *)0x0))) {
        if ((plVar14 == (long *)0x0) || (plVar14[3] != plVar14[4])) {
joined_r0x00469ffc:
          if (param_2 == (long *)0x0) goto LAB_0046a0c0;
LAB_0046a000:
          if ((param_2[3] == param_2[4]) &&
             (iVar4 = (**(code **)(*param_2 + 0x48))(param_2), iVar4 == -1)) goto LAB_0046a0c0;
          if (plVar14 == (long *)0x0) goto joined_r0x0046a038;
        }
        else {
                    /* try { // try from 00469fdc to 0046a01b has its CatchHandler @ 0046a0d4 */
          iVar4 = (**(code **)(*plVar14 + 0x48))(plVar14);
          if (iVar4 == -1) {
            plVar14 = (long *)0x0;
            *param_1 = 0;
            goto joined_r0x00469ffc;
          }
          plVar14 = (long *)*param_1;
          if (param_2 != (long *)0x0) goto LAB_0046a000;
LAB_0046a0c0:
          if (plVar14 != (long *)0x0) goto joined_r0x0046a038;
        }
        *param_6 = *param_6 | 2;
        goto joined_r0x0046a038;
      }
      if ((byte *)plVar14[3] == (byte *)plVar14[4]) {
                    /* try { // try from 00469e24 to 00469e4b has its CatchHandler @ 0046a0e0 */
        uVar5 = (**(code **)(*plVar14 + 0x48))(plVar14);
      }
      else {
        uVar5 = (uint)*(byte *)plVar14[3];
      }
      if ((param_7 & 1) == 0) {
        uVar5 = (**(code **)(*param_5 + 0x18))(param_5,uVar5);
      }
      uVar12 = uVar11 + 1;
      plVar14 = param_2;
    } while (param_3 == param_4);
    bVar3 = false;
    pcVar10 = pcVar1;
    pbVar9 = param_3;
    do {
      if (*pcVar10 == '\x01') {
        if ((*pbVar9 & 1) == 0) {
          pbVar7 = pbVar9 + 1;
        }
        else {
          pbVar7 = *(byte **)(pbVar9 + 0x10);
        }
        uVar6 = (uint)pbVar7[uVar11];
        if ((param_7 & 1) == 0) {
                    /* try { // try from 00469ec8 to 00469ecf has its CatchHandler @ 0046a0d8 */
          uVar6 = (**(code **)(*param_5 + 0x18))();
        }
        if ((uVar5 & 0xff) == (uVar6 & 0xff)) {
          if ((*pbVar9 & 1) == 0) {
            uVar8 = (ulong)(*pbVar9 >> 1);
          }
          else {
            uVar8 = *(ulong *)(pbVar9 + 8);
          }
          if (uVar8 == uVar12) {
            *pcVar10 = '\x02';
            __size = __size - 1;
            local_e0 = local_e0 + 1;
          }
          bVar3 = true;
        }
        else {
          __size = __size - 1;
          *pcVar10 = '\0';
        }
      }
      pbVar9 = pbVar9 + 0x18;
      pcVar10 = pcVar10 + 1;
    } while (param_4 != pbVar9);
    if (bVar3) {
      plVar14 = (long *)*param_1;
      if (plVar14[3] == plVar14[4]) {
                    /* try { // try from 00469f58 to 00469f5b has its CatchHandler @ 0046a0d0 */
        (**(code **)(*plVar14 + 0x50))();
      }
      else {
        plVar14[3] = plVar14[3] + 1;
      }
      pbVar9 = param_3;
      pcVar10 = pcVar1;
      if (1 < local_e0 + __size) {
        do {
          if (*pcVar10 == '\x02') {
            if ((*pbVar9 & 1) == 0) {
              uVar11 = (ulong)(*pbVar9 >> 1);
            }
            else {
              uVar11 = *(ulong *)(pbVar9 + 8);
            }
            if (uVar11 != uVar12) {
              local_e0 = local_e0 + -1;
              *pcVar10 = '\0';
            }
          }
          pbVar9 = pbVar9 + 0x18;
          pcVar10 = pcVar10 + 1;
        } while (param_4 != pbVar9);
      }
    }
  } while( true );
joined_r0x0046a038:
  if (param_3 == param_4) goto LAB_0046a058;
  if (*pcVar1 == '\x02') goto joined_r0x0046a064;
  param_3 = param_3 + 0x18;
  pcVar1 = pcVar1 + 1;
  goto joined_r0x0046a038;
LAB_0046a058:
  *param_6 = *param_6 | 4;
  param_3 = param_4;
joined_r0x0046a064:
  if (__ptr != (char *)0x0) {
    free(__ptr);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return param_3;
  }
LAB_0046a0cc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

