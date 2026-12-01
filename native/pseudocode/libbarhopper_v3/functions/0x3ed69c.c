// rea decompile_all
// name: FUN_003ed69c
// address: 0x3ed69c
// body: available
// range: 0x3ed69c-0x3ed8c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003ed69c(float param_1,float param_2,ulong param_3,ulong param_4,ulong param_5,char param_6,
            char param_7,char param_8,char param_9,undefined4 param_10,undefined8 *param_11)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  void *__s;
  undefined8 uVar6;
  ulong uVar7;
  float fVar8;
  
  uVar6 = 4;
  if ((param_7 == -0x80) && (param_2 == 0.00390625)) {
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
           ((ABS(param_1) < INFINITY && (param_8 < param_9)))) {
          __s = (void *)(*DAT_004ae060)(DAT_004ae040,0x10,0x3a0);
          if (__s != (void *)0x0) {
            memset(__s,0,0x3a0);
            lVar3 = (*DAT_004ae060)(DAT_004ae040,0x10,0x100);
            *(long *)((long)__s + 0x140) = lVar3;
            if (lVar3 != 0) {
              uVar7 = 0xffffff80;
              do {
                fVar8 = (float)((int)uVar7 - (int)param_6) * param_1;
                if ((int)fVar8 < 0) {
                  fVar8 = expf(-fVar8);
                  fVar8 = 1.0 / (fVar8 + 1.0);
                }
                else {
                  fVar8 = expf(fVar8);
                  fVar8 = 1.0 - 1.0 / (fVar8 + 1.0);
                }
                lVar5 = (long)(float)(int)(fVar8 * 256.0) + -0x80;
                lVar2 = (long)param_8;
                if (param_8 <= lVar5) {
                  lVar2 = lVar5;
                }
                uVar4 = uVar7 & 0xff;
                uVar1 = (int)uVar7 + 1;
                uVar7 = (ulong)uVar1;
                lVar5 = (long)param_9;
                if (lVar2 <= param_9) {
                  lVar5 = lVar2;
                }
                *(char *)(lVar3 + uVar4) = (char)lVar5;
              } while (uVar1 != 0x80);
              *(undefined4 *)((long)__s + 0x1a0) = 0x45;
              *(ulong *)((long)__s + 0x50) = param_3;
              *(ulong *)((long)__s + 0x80) = param_4;
              *(ulong *)((long)__s + 0xb0) = param_5;
              *(undefined4 *)((long)__s + 0x158) = param_10;
              *(undefined4 *)((long)__s + 0x390) = 0;
              *param_11 = __s;
              return 0;
            }
          }
          uVar6 = 6;
        }
      }
    }
    FUN_003f2030(__s);
  }
  return uVar6;
}

