// rea decompile_all
// name: FUN_003ecd3c
// address: 0x3ecd3c
// body: available
// range: 0x3ecd3c-0x3ecf5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_003ecd3c(float param_1,float param_2,ulong param_3,ulong param_4,ulong param_5,char param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
            undefined8 *param_11)

{
  void *__s;
  undefined8 uVar1;
  void *__s_00;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  if (param_1 <= 0.0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 2;
    if (((((0.0 < param_2) && (1.1754944e-38 <= ABS(param_1))) && (!NAN(param_1))) &&
        ((ABS(param_1) < INFINITY && (uVar1 = 2, (char)param_8 < (char)param_9)))) &&
       ((1.1754944e-38 <= ABS(param_2) && ((!NAN(param_2) && (ABS(param_2) < INFINITY)))))) {
      uVar1 = 4;
      if ((0.00390625 <= param_1 / param_2) && (param_1 / param_2 < 256.0)) {
        if (DAT_004ae360 != (code *)0x0) {
          (*DAT_004ae360)(0x3f800000,&local_80,0,param_7,param_8,param_9);
        }
        if ((_DAT_004ae038 & 1) == 0) {
          __s_00 = (void *)0x0;
          uVar1 = 1;
        }
        else {
          __s_00 = (void *)0x0;
          if ((_DAT_004ae038 >> 6 & 1) == 0) {
            uVar1 = 5;
          }
          else {
            uVar1 = 2;
            if ((param_3 - 1 < param_4) && (param_3 <= param_5)) {
              __s_00 = (void *)(*DAT_004ae060)(DAT_004ae040,0x10,0x3a0);
              if (__s_00 != (void *)0x0) {
                memset(__s_00,0,0x3a0);
                __s = (void *)(*DAT_004ae060)(DAT_004ae040,0x10,param_3 + 0x10);
                if (__s != (void *)0x0) {
                  memset(__s,0,param_3 + 0x10);
                  *(void **)((long)__s_00 + 0x138) = __s;
                  *(ulong *)((long)__s_00 + 0x50) = param_3;
                  *(ulong *)((long)__s_00 + 0x80) = param_4;
                  *(ulong *)((long)__s_00 + 0xb0) = param_5;
                  *(undefined4 *)((long)__s_00 + 0x1a0) = 0x2e;
                  *(undefined4 *)((long)__s_00 + 0x158) = param_10;
                  *(undefined4 *)((long)__s_00 + 0x390) = 0;
                  *(undefined8 *)((long)__s_00 + 0x188) = uStack_78;
                  *(undefined8 *)((long)__s_00 + 0x180) = local_80;
                  *(undefined8 *)((long)__s_00 + 0x198) = uStack_68;
                  *(undefined8 *)((long)__s_00 + 400) = uStack_70;
                  *param_11 = __s_00;
                  *(int *)((long)__s_00 + 0xf0) = (int)param_6;
                  *(float *)((long)__s_00 + 0xe8) = param_1;
                  *(float *)((long)__s_00 + 0xec) = param_2;
                  return 0;
                }
              }
              uVar1 = 6;
            }
          }
        }
        FUN_003f2030(__s_00);
      }
    }
  }
  return uVar1;
}

