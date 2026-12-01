// rea decompile_all
// name: FUN_002b1480
// address: 0x2b1480
// body: available
// range: 0x2b1480-0x2b1867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b17bc to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2b17f4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2b182c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2b1864 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b1480(long *param_1,long *param_2,long *param_3,int param_4,int param_5,int param_6,
                 int param_7,long *param_8,long *param_9)

{
  undefined4 uVar1;
  byte bVar2;
  long lVar3;
  byte bVar4;
  long lVar5;
  long lVar6;
  
  lVar5 = *param_1;
  lVar6 = param_1[3];
  lVar3 = param_1[2];
  param_9[0x3d] = 1;
  param_9[3] = lVar5 + (long)(int)lVar6 * (long)param_4;
  lVar5 = *param_2;
  lVar6 = param_2[3];
  *(undefined1 *)(param_9 + 0x10) = 0;
  param_9[6] = lVar5 + (long)(int)lVar6 * (long)param_5;
  *param_9 = (long)param_9 + 0x84;
  lVar6 = *param_3;
  if (lVar6 == 0) {
    lVar5 = param_1[1];
  }
  else {
    *param_9 = lVar6;
    *(undefined1 *)(param_9 + 0x10) = 1;
    lVar5 = param_1[1];
  }
  bVar4 = lVar6 != 0;
  if (lVar5 != 0) {
    bVar4 = bVar4 | 2;
    param_9[1] = lVar5;
    *(byte *)(param_9 + 0x10) = bVar4;
  }
  if (param_2[1] != 0) {
    bVar4 = bVar4 | 4;
    param_9[2] = param_2[1];
    *(byte *)(param_9 + 0x10) = bVar4;
  }
  if (*(char *)((long)param_3 + 0x26) == '\x01') {
    bVar4 = bVar4 | 0x20;
    *(byte *)(param_9 + 0x10) = bVar4;
  }
  *(int *)(param_9 + 10) = param_4;
  *(int *)((long)param_9 + 0x54) = param_5;
  *(int *)(param_9 + 0xb) = param_6 + -8;
  *(int *)((long)param_9 + 0x5c) = param_7 + -8;
  *(int *)(param_9 + 0xd) = (int)param_1[3];
  *(int *)((long)param_9 + 0x6c) = (int)param_2[3];
  *(int *)(param_9 + 0xe) = (int)param_8[2];
  *(int *)(param_9 + 8) = (int)param_1[4];
  *(int *)((long)param_9 + 0x44) = (int)param_2[4];
  bVar2 = *(byte *)(param_8 + 3);
  *(int *)((long)param_9 + 0x74) = (int)lVar3;
  *(uint *)(param_9 + 9) = (uint)bVar2;
  lVar6 = param_1[4];
  lVar5 = param_2[4];
  *(byte *)(param_9 + 0x10) = bVar4 | 0x10;
  *(int *)((long)param_9 + 0x4c) = (int)lVar6 * (int)lVar3 * (int)lVar5;
  if ((*(char *)((long)param_3 + 0x27) == '\0') || (param_3[1] == 0)) {
    param_9[4] = (long)param_9 + 0x1a4;
    param_9[5] = (long)param_9 + 0x1c4;
    uVar1 = (undefined4)param_3[2];
    if (*(char *)((long)param_3 + 0x27) != '\0') {
      uVar1 = 0;
    }
    *(undefined4 *)((long)param_9 + 0x1a4) = uVar1;
    uVar1 = (undefined4)param_3[4];
    if (*(char *)((long)param_3 + 0x27) != '\0') {
      uVar1 = 0;
    }
    *(undefined4 *)((long)param_9 + 0x1c4) = uVar1;
    uVar1 = (undefined4)param_3[2];
    if (*(char *)((long)param_3 + 0x27) != '\0') {
      uVar1 = 0;
    }
    *(undefined4 *)(param_9 + 0x35) = uVar1;
    uVar1 = (undefined4)param_3[4];
    if (*(char *)((long)param_3 + 0x27) != '\0') {
      uVar1 = 0;
    }
    *(undefined4 *)(param_9 + 0x39) = uVar1;
    uVar1 = (undefined4)param_3[2];
    if (*(char *)((long)param_3 + 0x27) != '\0') {
      uVar1 = 0;
    }
    *(undefined4 *)((long)param_9 + 0x1ac) = uVar1;
    uVar1 = (undefined4)param_3[4];
    if (*(char *)((long)param_3 + 0x27) != '\0') {
      uVar1 = 0;
    }
    *(undefined4 *)((long)param_9 + 0x1cc) = uVar1;
    uVar1 = (undefined4)param_3[2];
    if (*(char *)((long)param_3 + 0x27) != '\0') {
      uVar1 = 0;
    }
    *(undefined4 *)(param_9 + 0x36) = uVar1;
    uVar1 = (undefined4)param_3[4];
    if (*(char *)((long)param_3 + 0x27) != '\0') {
      uVar1 = 0;
    }
    *(undefined4 *)(param_9 + 0x3a) = uVar1;
    uVar1 = (undefined4)param_3[2];
    if (*(char *)((long)param_3 + 0x27) != '\0') {
      uVar1 = 0;
    }
    *(undefined4 *)((long)param_9 + 0x1b4) = uVar1;
    uVar1 = (undefined4)param_3[4];
    if (*(char *)((long)param_3 + 0x27) != '\0') {
      uVar1 = 0;
    }
    *(undefined4 *)((long)param_9 + 0x1d4) = uVar1;
    uVar1 = (undefined4)param_3[2];
    if (*(char *)((long)param_3 + 0x27) != '\0') {
      uVar1 = 0;
    }
    *(undefined4 *)(param_9 + 0x37) = uVar1;
    uVar1 = (undefined4)param_3[4];
    if (*(char *)((long)param_3 + 0x27) != '\0') {
      uVar1 = 0;
    }
    *(undefined4 *)(param_9 + 0x3b) = uVar1;
    uVar1 = (undefined4)param_3[2];
    if (*(char *)((long)param_3 + 0x27) != '\0') {
      uVar1 = 0;
    }
    *(undefined4 *)((long)param_9 + 0x1bc) = uVar1;
    uVar1 = (undefined4)param_3[4];
    if (*(char *)((long)param_3 + 0x27) != '\0') {
      uVar1 = 0;
    }
    *(undefined4 *)((long)param_9 + 0x1dc) = uVar1;
    uVar1 = (undefined4)param_3[2];
    if (*(char *)((long)param_3 + 0x27) != '\0') {
      uVar1 = 0;
    }
    *(undefined4 *)(param_9 + 0x38) = uVar1;
    uVar1 = (undefined4)param_3[4];
    lVar6 = param_9[4];
    if (*(char *)((long)param_3 + 0x27) != '\0') {
      uVar1 = 0;
    }
    *(undefined4 *)(param_9 + 0x3c) = uVar1;
  }
  else {
    if (param_3[3] == 0) {
      fprintf((FILE *)absl::leak_check_internal::DoIgnoreLeak,
              "%s:%d: %s condition not satisfied: %s\n","./third_party/ruy/ruy/kernel_common.h",0xb8
              ,"RUY_CHECK","mul_params.multiplier_exponent_perchannel()");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    *(byte *)(param_9 + 0x10) = bVar4 | 0x18;
    lVar6 = 0;
    if (*(char *)((long)param_3 + 0x27) != '\0') {
      lVar6 = param_3[1];
    }
    param_9[4] = lVar6;
    lVar3 = 0;
    if (*(char *)((long)param_3 + 0x27) != '\0') {
      lVar3 = param_3[3];
    }
    param_9[5] = lVar3;
  }
  *(uint *)(param_9 + 0xf) = (uint)*(byte *)((long)param_3 + 0x24);
  *(uint *)((long)param_9 + 0x7c) = (uint)*(byte *)((long)param_3 + 0x25);
  *(int *)(param_9 + 0xc) = (int)param_8[1];
  uVar1 = *(undefined4 *)((long)param_8 + 0xc);
  *(undefined1 *)((long)param_9 + 0x81) = 1;
  *(undefined4 *)((long)param_9 + 100) = uVar1;
  param_9[7] = *param_8 + (long)(int)param_8[2] * (long)param_5 + (long)param_4;
  if (lVar6 == 0) {
    fprintf((FILE *)absl::leak_check_internal::DoIgnoreLeak,
            "%s:%d: %s condition not satisfied: %s\n","./third_party/ruy/ruy/kernel_common.h",0xd2,
            "RUY_CHECK","params->multiplier_fixedpoint");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_9[5] == 0) {
    fprintf((FILE *)absl::leak_check_internal::DoIgnoreLeak,
            "%s:%d: %s condition not satisfied: %s\n","./third_party/ruy/ruy/kernel_common.h",0xd3,
            "RUY_CHECK","params->multiplier_exponent");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*param_9 == 0) {
    fprintf((FILE *)absl::leak_check_internal::DoIgnoreLeak,
            "%s:%d: %s condition not satisfied: %s\n","./third_party/ruy/ruy/kernel_common.h",0xd4,
            "RUY_CHECK","params->bias");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}

