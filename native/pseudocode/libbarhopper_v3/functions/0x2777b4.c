// rea decompile_all
// name: FUN_002777b4
// address: 0x2777b4
// body: available
// range: 0x2777b4-0x277943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_002777b4(long *param_1,void *param_2)

{
  ulong *puVar1;
  uint uVar2;
  byte bVar3;
  void *pvVar4;
  size_t __nmemb;
  __compar_fn_t __compar;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  void *__base;
  undefined1 auVar9 [16];
  
  bVar3 = *(byte *)(param_1 + 1);
  uVar5 = (ulong)bVar3;
  puVar1 = (ulong *)(*param_1 + uVar5 * -3);
  if (uVar5 < 4) {
    if (1 < bVar3) {
      uVar7 = (ulong)(ushort)*puVar1;
      uVar5 = (ulong)*(ushort *)((long)puVar1 + uVar5);
      goto LAB_00277810;
    }
    uVar7 = (ulong)(byte)*puVar1;
  }
  else {
    if (bVar3 < 8) {
      uVar7 = (ulong)(uint)*puVar1;
      uVar5 = (ulong)*(uint *)((long)puVar1 + uVar5);
      goto LAB_00277810;
    }
    uVar7 = *puVar1;
  }
  uVar5 = (ulong)*(byte *)((long)puVar1 + uVar5);
LAB_00277810:
  __base = (void *)((long)puVar1 - uVar7);
  uVar2 = (uint)uVar5 & 0xff;
  uVar7 = uVar5 & 0xff;
  lVar6 = -uVar7;
  if (uVar2 < 4) {
    if (uVar2 < 2) {
      __nmemb = (size_t)*(byte *)((long)__base + lVar6);
    }
    else {
      __nmemb = (size_t)*(ushort *)((long)__base + lVar6);
    }
  }
  else if (uVar2 < 8) {
    __nmemb = (size_t)*(uint *)((long)__base + lVar6);
  }
  else {
    __nmemb = *(size_t *)((long)__base + lVar6);
  }
  if (((uint)uVar5 - 1 & 0xff) < 8) {
    __compar = (__compar_fn_t)(&PTR_LAB_00495c88)[(char)((char)uVar5 + -1)];
  }
  else {
    __compar = (__compar_fn_t)0x0;
  }
  pvVar4 = bsearch(param_2,__base,__nmemb,uVar7,__compar);
  if (pvVar4 == (void *)0x0) {
    uVar7 = 0;
    uVar8 = 0x100;
    uVar5 = 1;
    lVar6 = 0;
  }
  else {
    uVar8 = 0;
    if (uVar7 != 0) {
      uVar8 = ((long)pvVar4 - (long)__base) / (long)uVar7;
    }
    uVar5 = 1;
    if (uVar8 < (ulong)param_1[2]) {
      uVar5 = (ulong)*(byte *)(param_1 + 1);
      bVar3 = *(byte *)(*param_1 + param_1[2] * uVar5 + uVar8);
      lVar6 = *param_1 + uVar8 * uVar5;
      uVar7 = (ulong)(bVar3 >> 2) << 0x20;
      uVar8 = ((ulong)(uint)(1 << ((ulong)bVar3 & 3)) & 0xff) << 8;
    }
    else {
      uVar7 = 0;
      lVar6 = 0;
      uVar8 = 0x100;
    }
  }
  auVar9._8_8_ = uVar8 | uVar5 | uVar7;
  auVar9._0_8_ = lVar6;
  return auVar9;
}

