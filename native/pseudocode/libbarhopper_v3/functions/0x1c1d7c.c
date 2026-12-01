// rea decompile_all
// name: FUN_001c1d7c
// address: 0x1c1d7c
// body: available
// range: 0x1c1d7c-0x1c1ecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c1d7c(long *param_1,long *param_2,long *param_3,long *param_4)

{
  uint uVar1;
  long lVar2;
  ulong *__src;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  __src = (ulong *)*param_2;
  uVar1 = *(uint *)(param_2 + 1);
  uVar8 = ((ulong)*(uint *)(param_3 + 1) + (*param_3 - (long)__src) * 8) - (ulong)uVar1;
  if (0 < (long)uVar8) {
    if (uVar1 != 0) {
      uVar7 = (ulong)(0x40 - uVar1);
      uVar6 = uVar8;
      if ((long)uVar7 <= (long)uVar8) {
        uVar6 = uVar7;
      }
      uVar7 = 0xffffffffffffffffU >> (uVar7 - uVar6 & 0x3f) & -1L << ((ulong)uVar1 & 0x3f);
      uVar5 = *__src;
      *(ulong *)*param_4 = *(ulong *)*param_4 & (uVar7 ^ 0xffffffffffffffff);
      uVar8 = uVar8 - uVar6;
      *(ulong *)*param_4 = *(ulong *)*param_4 | uVar5 & uVar7;
      lVar2 = (long)(uVar6 + *(uint *)(param_4 + 1)) / 0x40;
      *param_4 = *param_4 + lVar2 * 8;
      *(int *)(param_4 + 1) = (int)(uVar6 + *(uint *)(param_4 + 1)) + (int)lVar2 * -0x40;
      __src = (ulong *)(*param_2 + 8);
      *param_2 = (long)__src;
    }
    lVar2 = (long)uVar8 / 0x40;
    memmove((void *)*param_4,__src,lVar2 << 3);
    lVar3 = (long)uVar8 % 0x40;
    *param_4 = *param_4 + lVar2 * 8;
    if (0 < lVar3) {
      lVar4 = *param_2;
      uVar6 = 0xffffffffffffffff >> (-lVar3 & 0x3fU);
      *param_2 = lVar4 + lVar2 * 8;
      uVar8 = *(ulong *)(lVar4 + lVar2 * 8);
      *(ulong *)*param_4 = *(ulong *)*param_4 & (uVar6 ^ 0xffffffffffffffff);
      *(ulong *)*param_4 = *(ulong *)*param_4 | uVar8 & uVar6;
      *(int *)(param_4 + 1) = (int)lVar3;
    }
  }
  *param_1 = *param_4;
  *(int *)(param_1 + 1) = (int)param_4[1];
  return;
}

