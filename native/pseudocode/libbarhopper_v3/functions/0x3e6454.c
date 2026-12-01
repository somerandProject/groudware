// rea decompile_all
// name: FUN_003e6454
// address: 0x3e6454
// body: available
// range: 0x3e6454-0x3e66c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_003e6454(float param_1,float param_2,float param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined8 *param_10)

{
  undefined8 uVar1;
  undefined8 uVar2;
  void *__s;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  if (param_1 <= 0.0) {
    uVar2 = 2;
  }
  else {
    uVar2 = 2;
    if ((((((0.0 < param_2) && (1.1754944e-38 <= ABS(param_1))) && (!NAN(param_1))) &&
         (((ABS(param_1) < INFINITY && (uVar2 = 2, 0.0 < param_3)) &&
          ((1.1754944e-38 <= ABS(param_2) && ((!NAN(param_2) && (ABS(param_2) < INFINITY)))))))) &&
        (uVar2 = 2, (char)param_7 < (char)param_8)) &&
       (((1.1754944e-38 <= ABS(param_3) && (!NAN(param_3))) && (ABS(param_3) < INFINITY)))) {
      param_1 = param_1 / param_3;
      uVar2 = 4;
      if ((0.0009765625 <= param_1) && (param_1 < 256.0)) {
        param_2 = param_2 / param_3;
        uVar2 = 4;
        if ((0.0009765625 <= param_2) && (param_2 < 256.0)) {
          if (DAT_004ae3a8 != (code *)0x0) {
            (*DAT_004ae3a8)(param_1,-param_2,&local_98,param_4,param_5,param_6,param_7,param_8);
            (*DAT_004ae3a8)(-param_2,param_1,(long)&uStack_80 + 4,param_5,param_4,param_6,param_7,
                            param_8);
          }
          if ((_DAT_004ae038 & 1) == 0) {
            uVar2 = 1;
          }
          else if ((_DAT_004ae038 >> 6 & 1) == 0) {
            uVar2 = 5;
          }
          else {
            __s = (void *)(*DAT_004ae060)(DAT_004ae040,0x10,0x3a0);
            if (__s == (void *)0x0) {
              uVar2 = 6;
            }
            else {
              memset(__s,0,0x3a0);
              *(undefined8 *)((long)__s + 400) = local_68;
              *(undefined8 *)((long)__s + 0x178) = uStack_80;
              *(undefined8 *)((long)__s + 0x170) = local_88;
              *(undefined8 *)((long)__s + 0x188) = uStack_70;
              *(undefined8 *)((long)__s + 0x180) = local_78;
              *(undefined8 *)((long)__s + 0x168) = uStack_90;
              *(undefined8 *)((long)__s + 0x160) = local_98;
              uVar2 = 0;
              *(undefined8 *)((long)__s + 0x1b0) = DAT_004ae378;
              *(undefined8 *)((long)__s + 0x1b8) = DAT_004ae380;
              uVar1 = DAT_004ae388;
              *(undefined4 *)((long)__s + 0x1a0) = 0x4d;
              *(undefined4 *)((long)__s + 0x158) = param_9;
              *(undefined4 *)((long)__s + 0x390) = 0;
              *(undefined8 *)((long)__s + 0x1c0) = uVar1;
              *param_10 = __s;
            }
          }
        }
      }
    }
  }
  return uVar2;
}

