// rea decompile_all
// name: FUN_001c1ecc
// address: 0x1c1ecc
// body: available
// range: 0x1c1ecc-0x1c216b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c1ecc(long *param_1,long *param_2,long *param_3,long *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  
  puVar8 = (ulong *)*param_2;
  uVar1 = *(uint *)(param_2 + 1);
  uVar5 = ((ulong)*(uint *)(param_3 + 1) + (*param_3 - (long)puVar8) * 8) - (ulong)uVar1;
  if (0 < (long)uVar5) {
    if (uVar1 != 0) {
      uVar12 = (ulong)(0x40 - uVar1);
      uVar7 = uVar5;
      if ((long)uVar12 <= (long)uVar5) {
        uVar7 = uVar12;
      }
      uVar4 = (ulong)(0x40 - *(uint *)(param_4 + 1));
      uVar10 = uVar4;
      if (uVar7 <= uVar4) {
        uVar10 = uVar7;
      }
      uVar9 = *puVar8;
      *(ulong *)*param_4 =
           *(ulong *)*param_4 &
           (0xffffffffffffffffU >> (uVar4 - uVar10 & 0x3f) &
            -1L << ((ulong)*(uint *)(param_4 + 1) & 0x3f) ^ 0xffffffffffffffff);
      uVar2 = *(uint *)(param_4 + 1);
      uVar3 = *(uint *)(param_2 + 1);
      uVar9 = 0xffffffffffffffffU >> (uVar12 - uVar7 & 0x3f) & -1L << ((ulong)uVar1 & 0x3f) & uVar9;
      uVar12 = uVar9 << ((ulong)(uVar2 - uVar3) & 0x3f);
      if (uVar2 < uVar3 || uVar2 - uVar3 == 0) {
        uVar12 = uVar9 >> ((ulong)(uVar3 - uVar2) & 0x3f);
      }
      *(ulong *)*param_4 = *(ulong *)*param_4 | uVar12;
      uVar5 = uVar5 - uVar7;
      lVar11 = uVar7 - uVar10;
      puVar8 = (ulong *)(*param_4 + (uVar10 + *(uint *)(param_4 + 1) >> 3 & 0x1ffffffffffffff8));
      *param_4 = (long)puVar8;
      *(uint *)(param_4 + 1) = *(uint *)(param_4 + 1) + (int)uVar10 & 0x3f;
      if (0 < lVar11) {
        *puVar8 = *puVar8 & (0xffffffffffffffffU >> (-lVar11 & 0x3fU) ^ 0xffffffffffffffff);
        *(ulong *)*param_4 = uVar9 >> (uVar10 + *(uint *)(param_2 + 1) & 0x3f) | *(ulong *)*param_4;
        *(int *)(param_4 + 1) = (int)lVar11;
      }
      puVar8 = (ulong *)(*param_2 + 8);
      *param_2 = (long)puVar8;
    }
    uVar12 = -1L << ((ulong)*(uint *)(param_4 + 1) & 0x3f);
    uVar7 = (ulong)(0x40 - *(uint *)(param_4 + 1));
    lVar11 = -uVar5;
    while( true ) {
      lVar11 = lVar11 + 0x40;
      if ((long)uVar5 < 0x40) break;
      uVar10 = *puVar8;
      *(ulong *)*param_4 = *(ulong *)*param_4 & ~uVar12;
      *(ulong *)*param_4 = *(ulong *)*param_4 | uVar10 << ((ulong)*(uint *)(param_4 + 1) & 0x3f);
      lVar6 = *param_4;
      *param_4 = lVar6 + 8;
      *(ulong *)(lVar6 + 8) = *(ulong *)(lVar6 + 8) & uVar12;
      *(ulong *)*param_4 = *(ulong *)*param_4 | uVar10 >> (uVar7 & 0x3f);
      puVar8 = (ulong *)(*param_2 + 8);
      *param_2 = (long)puVar8;
      uVar5 = uVar5 - 0x40;
    }
    if (0 < (long)uVar5) {
      uVar10 = *puVar8;
      uVar12 = uVar7;
      if ((long)uVar5 <= (long)uVar7) {
        uVar12 = uVar5;
      }
      *(ulong *)*param_4 =
           *(ulong *)*param_4 &
           (-1L << ((ulong)*(uint *)(param_4 + 1) & 0x3f) &
            0xffffffffffffffffU >> (uVar7 - uVar12 & 0x3f) ^ 0xffffffffffffffff);
      uVar10 = uVar10 & 0xffffffffffffffffU >> (-uVar5 & 0x3f);
      uVar4 = uVar5;
      if ((long)uVar7 <= (long)uVar5) {
        uVar4 = uVar7;
      }
      *(ulong *)*param_4 = *(ulong *)*param_4 | uVar10 << ((ulong)*(uint *)(param_4 + 1) & 0x3f);
      puVar8 = (ulong *)(*param_4 + (uVar12 + *(uint *)(param_4 + 1) >> 3 & 0x1ffffffffffffff8));
      *param_4 = (long)puVar8;
      *(uint *)(param_4 + 1) = *(uint *)(param_4 + 1) + (int)uVar12 & 0x3f;
      if (0 < (long)(uVar5 - uVar4)) {
        uVar4 = uVar5;
        if ((long)uVar7 <= (long)uVar5) {
          uVar4 = uVar7;
        }
        *puVar8 = *puVar8 & (0xffffffffffffffffU >> (uVar4 + lVar11 & 0x3f) ^ 0xffffffffffffffff);
        *(ulong *)*param_4 = *(ulong *)*param_4 | uVar10 >> (uVar12 & 0x3f);
        *(int *)(param_4 + 1) = (int)uVar5 - (int)uVar4;
      }
    }
  }
  *param_1 = *param_4;
  *(int *)(param_1 + 1) = (int)param_4[1];
  return;
}

