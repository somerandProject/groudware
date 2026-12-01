// rea decompile_all
// name: FUN_0022eefc
// address: 0x22eefc
// body: available
// range: 0x22eefc-0x22f0ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0022eefc(int *param_1,long *param_2)

{
  ulong *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong uVar12;
  int iVar13;
  ulong local_68;
  
  iVar2 = param_1[1];
  iVar7 = FUN_0022e268();
  uVar3 = param_1[3];
  puVar11 = (ulong *)*param_2;
  puVar1 = (ulong *)param_2[1];
  iVar4 = *param_1;
  iVar13 = 1;
  lVar9 = (long)puVar1 - (long)puVar11;
  uVar10 = 0;
  for (; ((puVar1 != puVar11 && (local_68 = *puVar11, (uint)(local_68 >> 0x3d) < 6)) &&
         ((local_68 & -local_68 & 0x1555555555555555) != 0)); puVar11 = puVar11 + 1) {
    uVar12 = (local_68 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_68 & 0x5555555555555555) << 1;
    uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
    uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
    uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
    uVar12 = LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20);
    iVar6 = 0x1e - ((uint)uVar12 >> 1);
    if (iVar6 < iVar2 || iVar7 < iVar6) break;
    if (1 < (int)uVar3) {
      iVar8 = 0;
      if (uVar3 != 0) {
        iVar8 = (iVar6 - iVar2) / (int)uVar3;
      }
      if (iVar6 - iVar2 != iVar8 * uVar3) break;
    }
    if (uVar10 == 0) {
      iVar6 = iVar13;
    }
    else {
      if (((local_68 - (local_68 & -local_68)) + 1 <= (uVar10 + (uVar10 & -uVar10)) - 1) ||
         (((ulong)(long)iVar4 < (ulong)(lVar9 >> 3) &&
          (iVar8 = FUN_00231638(&local_68,uVar10), iVar2 <= iVar8)))) break;
      if (((int)(iVar6 - uVar3) < iVar2) ||
         (uVar5 = (uVar10 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar10 & 0x5555555555555555) << 1,
         uVar5 = (uVar5 & 0xcccccccccccccccc) >> 2 | (uVar5 & 0x3333333333333333) << 2,
         uVar5 = (uVar5 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f0f0f0f0f) << 4,
         uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8,
         uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10,
         (uint)(uVar12 >> 1) != (uint)LZCOUNT(uVar5 >> 0x20 | uVar5 << 0x20) >> 1)) {
        iVar6 = 1;
      }
      else {
        uVar12 = 1L << ((ulong)((iVar6 - uVar3) * -2 + 0x3c) & 0x3f);
        iVar6 = 1;
        if (((local_68 & -uVar12 | uVar12) == (uVar10 & -uVar12 | uVar12)) &&
           (iVar6 = iVar13 + 1, iVar13 + 1 == 1 << (ulong)((uVar3 & 0xf) << 1))) break;
      }
    }
    iVar13 = iVar6;
    uVar10 = local_68;
  }
  return puVar1 == puVar11;
}

