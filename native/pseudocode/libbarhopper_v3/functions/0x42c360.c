// rea decompile_all
// name: FUN_0042c360
// address: 0x42c360
// body: available
// range: 0x42c360-0x42c4bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0042c360(long param_1,uint param_2,uint *param_3,uint param_4,long param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  long lVar4;
  ulong uVar5;
  byte *pbVar6;
  long lVar7;
  ulong uVar8;
  uint *puVar9;
  long lVar10;
  
  if (param_2 < 4) {
    lVar4 = 0;
    do {
      if ((*(uint *)(param_1 + 8) == (uint)*(ushort *)((long)&DAT_001472b6 + lVar4)) &&
         (*(uint *)(param_1 + 4) == (uint)(byte)(&DAT_001472b5)[lVar4])) {
        puVar3 = (undefined4 *)(&UNK_001472bc + lVar4);
        if ((byte)(&UNK_001472b4)[lVar4] != param_4) {
          return 0;
        }
        if ((byte)(&UNK_001472b8)[lVar4] != param_2) {
          return 0;
        }
        if (param_2 == 0) {
          return 1;
        }
        pbVar6 = &UNK_001472b9 + lVar4;
        uVar5 = (ulong)param_2;
        uVar8 = uVar5;
        puVar9 = param_3;
        do {
          if (*(uint *)(param_5 + (ulong)*puVar9 * 0x38 + 0x24) != (uint)*pbVar6) {
            return 0;
          }
          puVar9 = puVar9 + 1;
          uVar8 = uVar8 - 1;
          pbVar6 = pbVar6 + 1;
        } while (uVar8 != 0);
        if ((param_6 & 1) != 0) {
          lVar7 = 0;
          do {
            lVar10 = param_5 + (ulong)*(uint *)((long)param_3 + lVar7) * 0x38;
            uVar2 = *(uint *)(lVar10 + 0x34);
            uVar1 = -(uVar2 >> 0x11 & 1) & 0xff000000;
            if ((uVar2 & 0x40000) != 0) {
              uVar1 = uVar1 | 0xf00000;
            }
            if ((uVar2 & 0x80000) != 0) {
              uVar1 = uVar1 | 0xfff0;
            }
            if ((uVar2 & 0x100000) != 0) {
              uVar1 = uVar1 | 0xf;
            }
            if ((uVar1 & (*(uint *)(&UNK_001472bc + lVar7 + lVar4) ^ *(uint *)(lVar10 + 0xc))) != 0)
            {
              return 0;
            }
            lVar7 = lVar7 + 4;
          } while (uVar5 * 4 != lVar7);
        }
        if (param_2 == 0) {
          return 1;
        }
        do {
          uVar5 = uVar5 - 1;
          lVar4 = param_5 + (ulong)*param_3 * 0x38;
          *(undefined4 *)(lVar4 + 0xc) = *puVar3;
          *(uint *)(lVar4 + 0x34) = *(uint *)(lVar4 + 0x34) | 0x3f0000;
          param_3 = param_3 + 1;
          puVar3 = puVar3 + 1;
        } while (uVar5 != 0);
        return 1;
      }
      lVar4 = lVar4 + 0x14;
    } while (lVar4 != 300);
  }
  return 0;
}

