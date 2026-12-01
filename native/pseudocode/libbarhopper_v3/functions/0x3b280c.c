// rea decompile_all
// name: FUN_003b280c
// address: 0x3b280c
// body: available
// range: 0x3b280c-0x3b29d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_003b280c(long *param_1,void *param_2,long *param_3,void *param_4,long *param_5,void *param_6)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  void *pvVar4;
  void *__src;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined1 auVar10 [16];
  
  if (param_4 != param_2) {
    lVar9 = (((long)param_4 - *param_3 >> 3) + ((long)param_3 - (long)param_1) * 0x40) -
            ((long)param_2 - *param_1 >> 3);
    while (0 < lVar9) {
      lVar7 = (*param_1 + 0x1000) - (long)param_2 >> 3;
      lVar2 = lVar9;
      pvVar3 = (void *)((long)param_2 + lVar9 * 8);
      if (lVar7 <= lVar9) {
        lVar2 = lVar7;
        pvVar3 = (void *)(*param_1 + 0x1000);
      }
      if (param_2 != pvVar3) {
        __src = param_2;
        do {
          lVar6 = (long)pvVar3 - (long)__src >> 3;
          lVar7 = (*param_5 - (long)param_6) + 0x1000;
          lVar8 = lVar7 >> 3;
          pvVar4 = (void *)((long)__src + lVar7);
          if (lVar6 <= lVar8) {
            lVar8 = lVar6;
            pvVar4 = pvVar3;
          }
          if ((long)pvVar4 - (long)__src != 0) {
            memmove(param_6,__src,(long)pvVar4 - (long)__src);
          }
          if (lVar8 != 0) {
            uVar1 = lVar8 + ((long)param_6 - *param_5 >> 3);
            if ((long)uVar1 < 1) {
              uVar5 = 0x1ff - uVar1;
              uVar1 = 0x3fe - uVar1;
              if (-1 < (long)uVar5) {
                uVar1 = uVar5;
              }
              param_5 = param_5 + -((long)uVar1 >> 9);
              param_6 = (void *)(*param_5 + ((uVar1 & 0x1ffffffffffffe00) - uVar5) * 8 + 0xff8);
            }
            else {
              param_5 = (long *)((long)param_5 + (uVar1 >> 6 & 0x3fffffffffffff8));
              param_6 = (void *)(*param_5 + (uVar1 & 0x1ff) * 8);
            }
          }
          __src = pvVar4;
        } while (pvVar4 != pvVar3);
      }
      lVar9 = lVar9 - lVar2;
      if (lVar2 != 0) {
        uVar1 = lVar2 + ((long)param_2 - *param_1 >> 3);
        if ((long)uVar1 < 1) {
          uVar5 = 0x1ff - uVar1;
          uVar1 = 0x3fe - uVar1;
          if (-1 < (long)uVar5) {
            uVar1 = uVar5;
          }
          param_1 = param_1 + -((long)uVar1 >> 9);
          param_2 = (void *)(*param_1 + ((uVar1 & 0x1ffffffffffffe00) - uVar5) * 8 + 0xff8);
        }
        else {
          param_1 = (long *)((long)param_1 + (uVar1 >> 6 & 0x3fffffffffffff8));
          param_2 = (void *)(*param_1 + (uVar1 & 0x1ff) * 8);
        }
      }
    }
  }
  auVar10._8_8_ = param_6;
  auVar10._0_8_ = param_5;
  return auVar10;
}

