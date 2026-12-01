// rea decompile_all
// name: FUN_003ed438
// address: 0x3ed438
// body: available
// range: 0x3ed438-0x3ed66f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003ed438(float param_1,float param_2,ulong param_3,ulong param_4,ulong param_5,int param_6,
            uint param_7,long param_8,long param_9,long param_10,undefined4 param_11,code *param_12,
            undefined8 param_13,undefined4 param_14,undefined8 *param_15)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  void *__s;
  undefined8 uVar6;
  float fVar7;
  
  if ((DAT_004ae038 & 1) == 0) {
    __s = (void *)0x0;
    uVar6 = 1;
  }
  else {
    __s = (void *)0x0;
    uVar6 = 2;
    if (((param_3 - 1 < param_4) && (param_3 <= param_5)) && (0.0 < param_1)) {
      __s = (void *)0x0;
      uVar6 = 2;
      if (((1.1754944e-38 <= ABS(param_1)) && (!NAN(param_1))) &&
         ((ABS(param_1) < INFINITY && (0.0 < param_2)))) {
        __s = (void *)0x0;
        uVar6 = 2;
        if (((param_9 < param_10) && (1.1754944e-38 <= ABS(param_2))) &&
           ((!NAN(param_2) && (ABS(param_2) < INFINITY)))) {
          __s = (void *)(*DAT_004ae060)(DAT_004ae040,0x10,0x3a0);
          if (__s != (void *)0x0) {
            memset(__s,0,0x3a0);
            lVar5 = (*DAT_004ae060)(DAT_004ae040,0x10,0x100);
            *(long *)((long)__s + 0x140) = lVar5;
            if (lVar5 != 0) {
              uVar4 = param_7;
              do {
                fVar7 = (float)(*param_12)((float)(int)(uVar4 - param_6) * param_1,param_13);
                lVar2 = (long)(float)(int)((1.0 / param_2) * fVar7) + param_8;
                lVar3 = param_9;
                if (param_9 <= lVar2) {
                  lVar3 = lVar2;
                }
                lVar2 = param_10;
                if (lVar3 <= param_10) {
                  lVar2 = lVar3;
                }
                *(char *)(lVar5 + ((ulong)uVar4 & 0xff)) = (char)lVar2;
                bVar1 = (int)uVar4 < (int)(param_7 + 0xff);
                uVar4 = uVar4 + 1;
              } while (bVar1);
              *(ulong *)((long)__s + 0x50) = param_3;
              *(undefined4 *)((long)__s + 0x390) = 0;
              *(ulong *)((long)__s + 0x80) = param_4;
              *(ulong *)((long)__s + 0xb0) = param_5;
              *(undefined4 *)((long)__s + 0x1a0) = param_14;
              *(undefined4 *)((long)__s + 0x158) = param_11;
              *param_15 = __s;
              return 0;
            }
          }
          uVar6 = 6;
        }
      }
    }
  }
  FUN_003f2030(__s);
  return uVar6;
}

