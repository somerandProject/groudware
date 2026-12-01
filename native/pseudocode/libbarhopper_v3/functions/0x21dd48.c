// rea decompile_all
// name: FUN_0021dd48
// address: 0x21dd48
// body: available
// range: 0x21dd48-0x21de93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0021dd48(long *param_1,long param_2,void *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  void *__dest;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined1 auStack_58 [40];
  
  lVar4 = *param_1;
  __dest = (void *)(lVar4 + ((param_2 - lVar4) / 0x18) * 0x18);
  if (0 < (long)param_4 - (long)param_3) {
    puVar1 = (undefined8 *)param_1[1];
    lVar2 = ((long)param_4 - (long)param_3) / 0x18;
    if ((param_1[2] - (long)puVar1) / 0x18 < lVar2) {
      uVar3 = FUN_001bcb84(param_1,((long)puVar1 - lVar4) / 0x18 + lVar2);
      FUN_001bcbd4(auStack_58,uVar3,((long)__dest - *param_1) / 0x18,param_1 + 2);
      FUN_00222f38(auStack_58,param_3,param_4);
      __dest = (void *)FUN_00222f78(param_1,auStack_58,__dest);
      FUN_001bf350(auStack_58);
    }
    else {
      lVar4 = ((long)puVar1 - (long)__dest) / 0x18;
      puVar7 = param_4;
      if (lVar4 < lVar2) {
        puVar7 = (undefined8 *)((long)param_3 + lVar4 * 0x18);
        puVar5 = puVar1;
        for (puVar6 = puVar7; param_4 != puVar6; puVar6 = puVar6 + 3) {
          uVar8 = puVar6[1];
          uVar3 = *puVar6;
          puVar5[2] = puVar6[2];
          puVar5[1] = uVar8;
          *puVar5 = uVar3;
          puVar5 = puVar5 + 3;
        }
        param_1[1] = (long)puVar5;
        if ((long)puVar1 - (long)__dest < 1) {
          return __dest;
        }
      }
      FUN_00222ee0(param_1,__dest,puVar1,(void *)((long)__dest + lVar2 * 0x18));
      if ((long)puVar7 - (long)param_3 != 0) {
        memmove(__dest,param_3,(long)puVar7 - (long)param_3);
      }
    }
  }
  return __dest;
}

