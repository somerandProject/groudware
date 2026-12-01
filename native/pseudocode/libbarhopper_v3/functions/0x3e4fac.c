// rea decompile_all
// name: FUN_003e4fac
// address: 0x3e4fac
// body: available
// range: 0x3e4fac-0x3e51d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003e4fac(undefined8 param_1,undefined8 param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8,int param_9,int param_10,ulong param_11,ulong param_12,
            ulong param_13,uint param_14,undefined8 *param_15)

{
  void *__s;
  undefined4 uVar1;
  void *__s_00;
  undefined8 uVar2;
  
  if ((DAT_004ae038 & 1) == 0) {
    __s_00 = (void *)0x0;
    uVar2 = 1;
    goto LAB_003e5000;
  }
  if (1 < (uint)(param_8 * param_7)) {
    __s_00 = (void *)0x0;
    uVar2 = 2;
    if ((((((float)param_2 <= (float)param_1) || (param_9 == 0)) || (param_10 == 0)) ||
        ((param_12 <= param_11 - 1 || (param_13 < param_11)))) ||
       (NAN((float)param_2) || NAN((float)param_1))) goto LAB_003e5000;
    if ((((param_4 == 0 && param_3 == 0) && param_5 == 0) && param_6 == 0) || ((param_14 & 4) == 0))
    {
      __s_00 = (void *)(*DAT_004ae060)(DAT_004ae040,0x10,0x3a0);
      if (__s_00 != (void *)0x0) {
        memset(__s_00,0,0x3a0);
        __s = (void *)(*DAT_004ae060)(DAT_004ae040,0x10);
        if (__s != (void *)0x0) {
          memset(__s,0,param_11 * 4 + 0x10);
          *(void **)((long)__s_00 + 0x138) = __s;
          *(int *)((long)__s_00 + 8) = param_3;
          *(int *)((long)__s_00 + 0xc) = param_4;
          *(ulong *)((long)__s_00 + 0x50) = param_11;
          *(int *)((long)__s_00 + 0x10) = param_5;
          *(int *)((long)__s_00 + 0x14) = param_6;
          *(int *)((long)__s_00 + 0x18) = param_7;
          *(int *)((long)__s_00 + 0x1c) = param_8;
          *(int *)((long)__s_00 + 0x20) = param_9;
          *(int *)((long)__s_00 + 0x24) = param_10;
          *(ulong *)((long)__s_00 + 0x80) = param_12;
          *(undefined8 *)((long)__s_00 + 0x28) = 0x100000001;
          *(ulong *)((long)__s_00 + 0xb0) = param_13;
          *(undefined4 *)((long)__s_00 + 0x1a0) = 7;
          (*DAT_004aed70)(1.0 / (float)(uint)(param_8 * param_7),param_1,param_2,
                          (long)__s_00 + 0x168);
          if ((param_14 & 4) == 0 &&
              (((param_4 == 0 && param_3 == 0) && param_5 == 0) && param_6 == 0)) {
            uVar1 = 1;
          }
          else {
            FUN_003f916c(param_1,param_2,(long)__s_00 + 0x160);
            uVar1 = 6;
          }
          *(undefined4 *)((long)__s_00 + 0x1a8) = uVar1;
          *(uint *)((long)__s_00 + 0x158) = param_14;
          *param_15 = __s_00;
          return 0;
        }
      }
      uVar2 = 6;
      goto LAB_003e5000;
    }
  }
  __s_00 = (void *)0x0;
  uVar2 = 2;
LAB_003e5000:
  FUN_003f2030(__s_00);
  return uVar2;
}

