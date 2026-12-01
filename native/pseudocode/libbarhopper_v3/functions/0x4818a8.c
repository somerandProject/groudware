// rea decompile_all
// name: FUN_004818a8
// address: 0x4818a8
// body: available
// range: 0x4818a8-0x481b23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_004818a8(long param_1,byte *param_2,long *param_3,long param_4,ushort *param_5,long *param_6,
            ulong param_7,uint param_8)

{
  ushort uVar1;
  ulong uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  ushort *puVar7;
  byte *pbVar8;
  ulong uVar9;
  ulong uVar10;
  ushort uVar11;
  
  *param_3 = param_1;
  *param_6 = param_4;
  pbVar8 = (byte *)*param_3;
  if (((((param_8 >> 2 & 1) != 0) && (2 < (long)param_2 - (long)pbVar8)) && (*pbVar8 == 0xef)) &&
     ((pbVar8[1] == 0xbb && (pbVar8[2] == 0xbf)))) {
    pbVar8 = pbVar8 + 3;
    *param_3 = (long)pbVar8;
  }
  if (pbVar8 < param_2) {
    puVar7 = (ushort *)*param_6;
    do {
      if (param_5 <= puVar7) {
        return 1;
      }
      bVar3 = *pbVar8;
      if (param_7 < bVar3) {
        return 2;
      }
      if ((char)bVar3 < '\0') {
        if (bVar3 < 0xc2) {
          return 2;
        }
        if (bVar3 < 0xe0) {
          if ((long)param_2 - (long)pbVar8 < 2) {
            return 1;
          }
          if ((pbVar8[1] & 0xc0) != 0x80) {
            return 2;
          }
          uVar9 = ((ulong)bVar3 & 0x1f) << 6 | (ulong)pbVar8[1] & 0x3f;
          if (param_7 < uVar9) {
            return 2;
          }
          *puVar7 = (ushort)uVar9;
          pbVar8 = pbVar8 + 2;
        }
        else if (bVar3 < 0xf0) {
          if ((long)param_2 - (long)pbVar8 < 3) {
            return 1;
          }
          bVar4 = pbVar8[1];
          if (bVar3 == 0xed) {
            bVar5 = bVar4 & 0xe0;
joined_r0x00481a20:
            if (bVar5 != 0x80) {
              return 2;
            }
          }
          else {
            if (bVar3 != 0xe0) {
              bVar5 = bVar4 & 0xc0;
              goto joined_r0x00481a20;
            }
            if ((bVar4 & 0xe0) != 0xa0) {
              return 2;
            }
          }
          if (((pbVar8[2] & 0xc0) != 0x80) ||
             (uVar10 = (ulong)bVar3 << 0xc, uVar9 = ((ulong)bVar4 & 0x3f) << 6,
             uVar2 = (ulong)pbVar8[2] & 0x3f, param_7 < (uVar10 & 0xffff | uVar9 | uVar2))) {
            return 2;
          }
          *puVar7 = (ushort)uVar10 | (ushort)uVar9 | (ushort)uVar2;
          pbVar8 = pbVar8 + 3;
        }
        else {
          if (0xf4 < bVar3) {
            return 2;
          }
          if ((long)param_2 - (long)pbVar8 < 4) {
            return 1;
          }
          bVar4 = pbVar8[1];
          bVar5 = pbVar8[2];
          bVar6 = pbVar8[3];
          uVar11 = (ushort)bVar4;
          if (bVar3 == 0xf4) {
            uVar1 = uVar11 & 0xf0;
joined_r0x00481a6c:
            if (uVar1 != 0x80) {
              return 2;
            }
          }
          else {
            if (bVar3 != 0xf0) {
              uVar1 = uVar11 & 0xc0;
              goto joined_r0x00481a6c;
            }
            if (0x2f < (uVar11 + 0x70 & 0xff)) {
              return 2;
            }
          }
          if ((bVar5 & 0xc0) != 0x80) {
            return 2;
          }
          if ((bVar6 & 0xc0) != 0x80) {
            return 2;
          }
          if ((long)param_5 - (long)puVar7 < 4) {
            return 1;
          }
          if (param_7 < (((ulong)bVar3 & 7) << 0x12 | ((ulong)bVar4 & 0x3f) << 0xc |
                         ((ulong)bVar5 & 0x3f) << 6 | (ulong)bVar6 & 0x3f)) {
            return 2;
          }
          *puVar7 = ((uVar11 & 0xf) << 2 | ((bVar3 & 7) << 2 | bVar4 >> 4 & 3) << 6 | bVar5 >> 4 & 3
                    ) + 0x3fc0 | 0xd800;
          *param_6 = (long)(puVar7 + 1);
          puVar7[1] = bVar6 & 0x3f | (bVar5 & 0xf) << 6 | 0xdc00;
          pbVar8 = (byte *)(*param_3 + 4);
        }
      }
      else {
        *puVar7 = (ushort)bVar3;
        pbVar8 = pbVar8 + 1;
      }
      *param_3 = (long)pbVar8;
      puVar7 = (ushort *)(*param_6 + 2);
      *param_6 = (long)puVar7;
      pbVar8 = (byte *)*param_3;
    } while (pbVar8 < param_2);
  }
  return 0;
}

