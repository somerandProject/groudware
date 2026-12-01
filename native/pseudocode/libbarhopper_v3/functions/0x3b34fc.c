// rea decompile_all
// name: FUN_003b34fc
// address: 0x3b34fc
// body: available
// range: 0x3b34fc-0x3b374b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_003b34fc(long *param_1,void *param_2,long *param_3,void *param_4,long *param_5,long param_6)

{
  long lVar1;
  size_t __n;
  void *pvVar2;
  void *__src;
  void *pvVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined1 auVar11 [16];
  
  if (param_4 != param_2) {
    lVar10 = (((long)param_4 - *param_3 >> 3) + ((long)param_3 - (long)param_1) * 0x40) -
             ((long)param_2 - *param_1 >> 3);
    while (0 < lVar10) {
      pvVar3 = (void *)*param_3;
      if (param_4 == pvVar3) {
        param_3 = param_3 + -1;
        pvVar3 = (void *)*param_3;
        param_4 = (void *)((long)pvVar3 + 0x1000);
      }
      lVar6 = (long)param_4 - (long)pvVar3 >> 3;
      lVar1 = lVar10;
      pvVar2 = (void *)((long)param_4 + lVar10 * -8);
      if (lVar6 <= lVar10) {
        lVar1 = lVar6;
        pvVar2 = pvVar3;
      }
      if (param_4 != pvVar2) {
        pvVar3 = param_4;
        do {
          lVar6 = param_6 - *param_5 >> 3;
          if (param_6 - *param_5 < 9) {
            uVar5 = 0x200 - lVar6;
            uVar4 = 0x3ff - lVar6;
            if (-1 < (long)uVar5) {
              uVar4 = uVar5;
            }
            lVar7 = param_5[-((long)uVar4 >> 9)];
            lVar6 = lVar7 + ((uVar4 & 0x1ffffffffffffe00) - uVar5) * 8 + 0xff8;
          }
          else {
            lVar7 = *(long *)((long)param_5 + (lVar6 - 1U >> 6 & 0x3fffffffffffff8));
            lVar6 = lVar7 + (lVar6 - 1U & 0x1ff) * 8;
          }
          lVar7 = (lVar6 + 8) - lVar7;
          lVar8 = (long)pvVar3 - (long)pvVar2 >> 3;
          lVar9 = lVar7 >> 3;
          __src = (void *)((long)pvVar3 - lVar7);
          if (lVar8 <= lVar9) {
            lVar9 = lVar8;
            __src = pvVar2;
          }
          __n = (long)pvVar3 - (long)__src;
          if (__n != 0) {
            memmove((void *)((lVar6 + 8) - __n),__src,__n);
          }
          if (lVar9 != 0) {
            uVar4 = (param_6 - *param_5 >> 3) - lVar9;
            if ((long)uVar4 < 1) {
              uVar5 = 0x1ff - uVar4;
              uVar4 = 0x3fe - uVar4;
              if (-1 < (long)uVar5) {
                uVar4 = uVar5;
              }
              param_5 = param_5 + -((long)uVar4 >> 9);
              param_6 = *param_5 + ((uVar4 & 0x1ffffffffffffe00) - uVar5) * 8 + 0xff8;
            }
            else {
              param_5 = (long *)((long)param_5 + (uVar4 >> 6 & 0x3fffffffffffff8));
              param_6 = *param_5 + (uVar4 & 0x1ff) * 8;
            }
          }
          pvVar3 = __src;
        } while (__src != pvVar2);
      }
      param_4 = (void *)((long)param_4 + -8);
      lVar10 = lVar10 - lVar1;
      if (lVar1 + -1 != 0) {
        uVar4 = ((long)param_4 - *param_3 >> 3) - (lVar1 + -1);
        if ((long)uVar4 < 1) {
          uVar5 = 0x1ff - uVar4;
          uVar4 = 0x3fe - uVar4;
          if (-1 < (long)uVar5) {
            uVar4 = uVar5;
          }
          param_3 = param_3 + -((long)uVar4 >> 9);
          param_4 = (void *)(*param_3 + ((uVar4 & 0x1ffffffffffffe00) - uVar5) * 8 + 0xff8);
        }
        else {
          param_3 = (long *)((long)param_3 + (uVar4 >> 6 & 0x3fffffffffffff8));
          param_4 = (void *)(*param_3 + (uVar4 & 0x1ff) * 8);
        }
      }
    }
  }
  auVar11._8_8_ = param_6;
  auVar11._0_8_ = param_5;
  return auVar11;
}

