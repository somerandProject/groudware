// rea decompile_all
// name: FUN_001c2be8
// address: 0x1c2be8
// body: available
// range: 0x1c2be8-0x1c2e6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c2be8(long *param_1,ulong *param_2,ulong param_3,long param_4,ulong param_5,
                 long *param_6)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  
  uVar4 = ((param_5 & 0xffffffff) - (param_3 & 0xffffffff)) + (param_4 - (long)param_2) * 8;
  if (0 < (long)uVar4) {
    uVar3 = (uint)param_3;
    if (uVar3 == 0) {
      uVar7 = (ulong)*(uint *)(param_6 + 1);
    }
    else {
      uVar7 = (ulong)(0x40 - uVar3);
      uVar8 = uVar4;
      if ((long)uVar7 <= (long)uVar4) {
        uVar8 = uVar7;
      }
      uVar10 = (ulong)(0x40 - *(uint *)(param_6 + 1));
      uVar5 = uVar10;
      if (uVar8 <= uVar10) {
        uVar5 = uVar8;
      }
      uVar11 = *param_2;
      *(ulong *)*param_6 =
           *(ulong *)*param_6 &
           (0xffffffffffffffffU >> (uVar10 - uVar5 & 0x3f) &
            -1L << ((ulong)*(uint *)(param_6 + 1) & 0x3f) ^ 0xffffffffffffffff);
      uVar2 = *(uint *)(param_6 + 1);
      uVar11 = 0xffffffffffffffffU >> (uVar7 - uVar8 & 0x3f) & -1L << (param_3 & 0x3f) & uVar11;
      uVar7 = uVar11 << ((ulong)(uVar2 - uVar3) & 0x3f);
      if (uVar2 < uVar3 || uVar2 - uVar3 == 0) {
        uVar7 = uVar11 >> ((ulong)(uVar3 - uVar2) & 0x3f);
      }
      *(ulong *)*param_6 = *(ulong *)*param_6 | uVar7;
      uVar4 = uVar4 - uVar8;
      uVar8 = uVar8 - uVar5;
      uVar3 = *(uint *)(param_6 + 1) + (int)uVar5 & 0x3f;
      uVar7 = (ulong)uVar3;
      puVar1 = (ulong *)(*param_6 + (uVar5 + *(uint *)(param_6 + 1) >> 3 & 0x1ffffffffffffff8));
      *param_6 = (long)puVar1;
      *(uint *)(param_6 + 1) = uVar3;
      if (0 < (long)uVar8) {
        *puVar1 = *puVar1 & (0xffffffffffffffffU >> (-uVar8 & 0x3f) ^ 0xffffffffffffffff);
        uVar7 = uVar8 & 0xffffffff;
        *(ulong *)*param_6 = *(ulong *)*param_6 | uVar11 >> (uVar5 + (param_3 & 0xffffffff) & 0x3f);
        *(int *)(param_6 + 1) = (int)uVar8;
      }
      param_2 = param_2 + 1;
    }
    uVar8 = -1L << (uVar7 & 0x3f);
    uVar7 = (ulong)(0x40 - (int)uVar7);
    lVar6 = -uVar4;
    while( true ) {
      lVar6 = lVar6 + 0x40;
      if ((long)uVar4 < 0x40) break;
      uVar5 = *param_2;
      *(ulong *)*param_6 = *(ulong *)*param_6 & ~uVar8;
      *(ulong *)*param_6 = *(ulong *)*param_6 | uVar5 << ((ulong)*(uint *)(param_6 + 1) & 0x3f);
      lVar9 = *param_6;
      *param_6 = lVar9 + 8;
      *(ulong *)(lVar9 + 8) = *(ulong *)(lVar9 + 8) & uVar8;
      *(ulong *)*param_6 = *(ulong *)*param_6 | uVar5 >> (uVar7 & 0x3f);
      param_2 = param_2 + 1;
      uVar4 = uVar4 - 0x40;
    }
    if (0 < (long)uVar4) {
      uVar5 = *param_2;
      uVar8 = uVar7;
      if ((long)uVar4 <= (long)uVar7) {
        uVar8 = uVar4;
      }
      *(ulong *)*param_6 =
           *(ulong *)*param_6 &
           (-1L << ((ulong)*(uint *)(param_6 + 1) & 0x3f) &
            0xffffffffffffffffU >> (uVar7 - uVar8 & 0x3f) ^ 0xffffffffffffffff);
      uVar5 = uVar5 & 0xffffffffffffffffU >> (-uVar4 & 0x3f);
      uVar10 = uVar4;
      if ((long)uVar7 <= (long)uVar4) {
        uVar10 = uVar7;
      }
      *(ulong *)*param_6 = *(ulong *)*param_6 | uVar5 << ((ulong)*(uint *)(param_6 + 1) & 0x3f);
      puVar1 = (ulong *)(*param_6 + (uVar8 + *(uint *)(param_6 + 1) >> 3 & 0x1ffffffffffffff8));
      *param_6 = (long)puVar1;
      *(uint *)(param_6 + 1) = *(uint *)(param_6 + 1) + (int)uVar8 & 0x3f;
      if (0 < (long)(uVar4 - uVar10)) {
        uVar10 = uVar4;
        if ((long)uVar7 <= (long)uVar4) {
          uVar10 = uVar7;
        }
        *puVar1 = *puVar1 & (0xffffffffffffffffU >> (uVar10 + lVar6 & 0x3f) ^ 0xffffffffffffffff);
        *(ulong *)*param_6 = *(ulong *)*param_6 | uVar5 >> (uVar8 & 0x3f);
        *(int *)(param_6 + 1) = (int)uVar4 - (int)uVar10;
      }
    }
  }
  *param_1 = *param_6;
  *(int *)(param_1 + 1) = (int)param_6[1];
  return;
}

