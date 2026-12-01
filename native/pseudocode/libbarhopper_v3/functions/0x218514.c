// rea decompile_all
// name: FUN_00218514
// address: 0x218514
// body: available
// range: 0x218514-0x21862f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00218514(ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined1 auVar11 [16];
  ulong *local_70;
  ulong *puStack_68;
  
  uVar4 = *param_1;
  Hint_Prefetch(uVar4,0,2,0);
  uVar9 = param_1[3];
  lVar10 = 0;
  uVar1 = *param_2 >> 0x20;
  uVar6 = uVar1 | *param_2 << 0x20;
  uVar5 = uVar6 >> 7 ^ uVar4 >> 0xc;
  while( true ) {
    uVar5 = uVar5 & uVar9;
    uVar8 = *(ulong *)(uVar4 + uVar5);
    uVar4 = uVar8 ^ (uVar1 & 0x7f) * 0x101010101010101;
    for (uVar4 = uVar4 + 0xfefefefefefefeff & (uVar4 ^ 0xffffffffffffffff) & 0x8080808080808080;
        uVar4 != 0; uVar4 = uVar4 - 1 & uVar4) {
      uVar2 = (uVar4 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar4 >> 7 & 0xff00ff00ff00ff) << 8;
      uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
      uVar7 = uVar5 + ((ulong)LZCOUNT(uVar2 >> 0x20 | uVar2 << 0x20) >> 3) & uVar9;
      local_70 = param_2;
      puStack_68 = param_1 + 4;
      uVar2 = FUN_002183d4(&local_70,param_1[1] + uVar7 * 0xc);
      if ((uVar2 & 1) != 0) {
        uVar3 = 0;
        goto LAB_002185f4;
      }
    }
    if ((uVar8 & ~uVar8 << 6 & 0x8080808080808080) != 0) break;
    uVar4 = *param_1;
    lVar10 = lVar10 + 8;
    uVar5 = lVar10 + uVar5;
  }
  uVar7 = FUN_00218630(param_1,uVar6);
  uVar3 = 1;
LAB_002185f4:
  auVar11._8_8_ = uVar3;
  auVar11._0_8_ = uVar7;
  return auVar11;
}

