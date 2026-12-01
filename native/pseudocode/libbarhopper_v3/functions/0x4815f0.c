// rea decompile_all
// name: FUN_004815f0
// address: 0x4815f0
// body: available
// range: 0x4815f0-0x48180f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_004815f0(long param_1,ushort *param_2,long *param_3,undefined1 *param_4,long param_5,
            long *param_6,ulong param_7,uint param_8)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined1 *puVar4;
  ushort *puVar5;
  byte *pbVar6;
  byte bVar7;
  
  *param_3 = param_1;
  *param_6 = (long)param_4;
  if ((param_8 >> 1 & 1) != 0) {
    if (param_5 - (long)param_4 < 3) {
      return 1;
    }
    *param_6 = (long)(param_4 + 1);
    *param_4 = 0xef;
    puVar4 = (undefined1 *)*param_6;
    *param_6 = (long)(puVar4 + 1);
    *puVar4 = 0xbb;
    puVar4 = (undefined1 *)*param_6;
    *param_6 = (long)(puVar4 + 1);
    *puVar4 = 0xbf;
  }
  puVar5 = (ushort *)*param_3;
  do {
    if (param_2 <= puVar5) {
      return 0;
    }
    uVar2 = *puVar5;
    if (param_7 < uVar2) {
      return 2;
    }
    if (uVar2 < 0x80) {
      pbVar6 = (byte *)*param_6;
      if (param_5 - (long)pbVar6 < 1) {
        return 1;
      }
      *param_6 = (long)(pbVar6 + 1);
      *pbVar6 = (byte)uVar2;
    }
    else {
      if (uVar2 < 0x800) {
        pbVar6 = (byte *)*param_6;
        if (param_5 - (long)pbVar6 < 2) {
          return 1;
        }
        bVar7 = (byte)(uVar2 >> 6) | 0xc0;
      }
      else {
        if (0x1a < uVar2 >> 0xb) {
          if (uVar2 >> 10 < 0x37) {
            if ((long)param_2 - (long)puVar5 < 4) {
              return 1;
            }
            uVar3 = puVar5[1];
            if ((uVar3 & 0xfc00) != 0xdc00) {
              return 2;
            }
            if (param_5 - *param_6 < 4) {
              return 1;
            }
            if (param_7 < (((ulong)uVar2 & 0x3ff) << 10 | (ulong)uVar3 & 0x3ff) + 0x10000) {
              return 2;
            }
            *param_3 = (long)(puVar5 + 1);
            pbVar6 = (byte *)*param_6;
            uVar1 = (uVar2 >> 6 & 0xf) + 1;
            *param_6 = (long)(pbVar6 + 1);
            *pbVar6 = (byte)(uVar1 >> 2) | 0xf0;
            pbVar6 = (byte *)*param_6;
            *param_6 = (long)(pbVar6 + 1);
            *pbVar6 = (char)uVar1 * '\x10' & 0x30U | (byte)(uVar2 >> 2) & 0xf | 0x80;
            pbVar6 = (byte *)*param_6;
            *param_6 = (long)(pbVar6 + 1);
            *pbVar6 = (byte)((uVar2 & 3) << 4) | (byte)(uVar3 >> 6) & 0xf | 0x80;
            pbVar6 = (byte *)*param_6;
            *param_6 = (long)(pbVar6 + 1);
            *pbVar6 = (byte)uVar3 & 0x3f | 0x80;
            goto LAB_0048169c;
          }
          if (uVar2 < 0xe000) {
            return 2;
          }
        }
        pbVar6 = (byte *)*param_6;
        if (param_5 - (long)pbVar6 < 3) {
          return 1;
        }
        *param_6 = (long)(pbVar6 + 1);
        *pbVar6 = (byte)(uVar2 >> 0xc) | 0xe0;
        pbVar6 = (byte *)*param_6;
        bVar7 = (byte)(uVar2 >> 6) & 0x3f | 0x80;
      }
      *param_6 = (long)(pbVar6 + 1);
      *pbVar6 = bVar7;
      pbVar6 = (byte *)*param_6;
      *param_6 = (long)(pbVar6 + 1);
      *pbVar6 = (byte)uVar2 & 0x3f | 0x80;
    }
LAB_0048169c:
    puVar5 = (ushort *)(*param_3 + 2);
    *param_3 = (long)puVar5;
  } while( true );
}

