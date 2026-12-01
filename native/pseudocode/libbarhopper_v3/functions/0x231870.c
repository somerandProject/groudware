// rea decompile_all
// name: FUN_00231870
// address: 0x231870
// body: available
// range: 0x231870-0x2319f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00231870(ulong *param_1,int *param_2,int *param_3,uint *param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ulong uVar9;
  
  FUN_002317e4();
  uVar9 = *param_1;
  uVar1 = *(ushort *)(&DAT_004ad2da + (uVar9 >> 0x37 & 0x3c | uVar9 >> 0x3d & 1) * 2);
  uVar2 = *(ushort *)(&DAT_004ad2da + (uVar9 >> 0x2f & 0x3fc | (ulong)uVar1 & 3) * 2);
  uVar3 = *(ushort *)(&DAT_004ad2da + (uVar9 >> 0x27 & 0x3fc | (ulong)uVar2 & 3) * 2);
  uVar4 = *(ushort *)(&DAT_004ad2da + (uVar9 >> 0x1f & 0x3fc | (ulong)uVar3 & 3) * 2);
  uVar5 = *(ushort *)(&DAT_004ad2da + (uVar9 >> 0x17 & 0x3fc | (ulong)uVar4 & 3) * 2);
  uVar6 = *(ushort *)(&DAT_004ad2da + (uVar9 >> 0xf & 0x3fc | (ulong)uVar5 & 3) * 2);
  uVar7 = *(ushort *)(&DAT_004ad2da + (uVar9 >> 7 & 0x3fc | (ulong)uVar6 & 3) * 2);
  uVar8 = *(ushort *)
           (&DAT_004ad2da + ((ulong)(uint)((int)uVar9 << 1) & 0x3fc | (ulong)uVar7 & 3) * 2);
  *param_2 = (uVar2 & 0x3fc0) * 0x40000 + (uVar1 & 0x3c0) * 0x400000 + (uVar3 & 0xffc0) * 0x4000 +
             (uVar4 & 0xffc0) * 0x400 + (uVar5 & 0xffc0) * 0x40 + (uVar6 & 0xffc0) * 4 +
             (uVar7 >> 2 & 0x3ff0) + (uint)(uVar8 >> 6);
  *param_3 = ((uVar1 & 0x3c) << 0x1a | (uVar2 >> 2 & 0xf) << 0x18 | (uVar3 >> 2 & 0xf) << 0x14 |
              (uVar4 >> 2 & 0xf) << 0x10 | (uVar5 >> 2 & 0xf) << 0xc | (uVar6 >> 2 & 0xf) << 8 |
             (uVar7 >> 2 & 0xf) << 4) + (uVar8 >> 2 & 0xf);
  if (param_4 != (uint *)0x0) {
    *param_4 = uVar8 & 3 ^ (uint)((-*param_1 & *param_1 & 0x1111111111111110) != 0);
  }
  return uVar9 >> 0x3d;
}

