// rea decompile_all
// name: FUN_00482054
// address: 0x482054
// body: available
// range: 0x482054-0x48228b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00482054(long param_1,byte *param_2,long *param_3,ulong param_4,undefined4 *param_5,
            ulong *param_6,ulong param_7,uint param_8)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  ulong uVar8;
  
  *param_3 = param_1;
  *param_6 = param_4;
  pbVar6 = (byte *)*param_3;
  if (((((param_8 >> 2 & 1) != 0) && (2 < (long)param_2 - (long)pbVar6)) && (*pbVar6 == 0xef)) &&
     ((pbVar6[1] == 0xbb && (pbVar6[2] == 0xbf)))) {
    pbVar6 = pbVar6 + 3;
    *param_3 = (long)pbVar6;
  }
  if (pbVar6 < param_2) {
    puVar7 = (undefined4 *)*param_6;
    do {
      if (param_5 <= puVar7) {
        return 1;
      }
      bVar4 = *pbVar6;
      uVar2 = (uint)bVar4;
      uVar8 = (ulong)uVar2;
      if ((char)bVar4 < '\0') {
        if (bVar4 < 0xc2) {
          return 2;
        }
        if (bVar4 < 0xe0) {
          if ((long)param_2 - (long)pbVar6 < 2) {
            return 1;
          }
          if ((pbVar6[1] & 0xc0) != 0x80) {
            return 2;
          }
          uVar8 = ((ulong)bVar4 & 0x1f) << 6 | (ulong)pbVar6[1] & 0x3f;
          lVar5 = 2;
          if (param_7 < uVar8) {
            return 2;
          }
        }
        else if (bVar4 < 0xf0) {
          if ((long)param_2 - (long)pbVar6 < 3) {
            return 1;
          }
          bVar3 = pbVar6[1];
          if (uVar2 == 0xed) {
            bVar1 = bVar3 & 0xe0;
joined_r0x004821cc:
            if (bVar1 != 0x80) {
              return 2;
            }
          }
          else {
            if (uVar2 != 0xe0) {
              bVar1 = bVar3 & 0xc0;
              goto joined_r0x004821cc;
            }
            if ((bVar3 & 0xe0) != 0xa0) {
              return 2;
            }
          }
          if (((pbVar6[2] & 0xc0) != 0x80) ||
             (uVar8 = ((ulong)bVar4 & 0xf) << 0xc | ((ulong)bVar3 & 0x3f) << 6 |
                      (ulong)pbVar6[2] & 0x3f, param_7 < uVar8)) {
            return 2;
          }
          lVar5 = 3;
        }
        else {
          if (0xf4 < bVar4) {
            return 2;
          }
          if ((long)param_2 - (long)pbVar6 < 4) {
            return 1;
          }
          bVar3 = pbVar6[1];
          if (bVar4 == 0xf4) {
            bVar1 = bVar3 & 0xf0;
joined_r0x00482218:
            if (bVar1 != 0x80) {
              return 2;
            }
          }
          else {
            if (bVar4 != 0xf0) {
              bVar1 = bVar3 & 0xc0;
              goto joined_r0x00482218;
            }
            if (0x2f < (byte)(bVar3 + 0x70)) {
              return 2;
            }
          }
          if ((pbVar6[2] & 0xc0) != 0x80) {
            return 2;
          }
          if ((pbVar6[3] & 0xc0) != 0x80) {
            return 2;
          }
          uVar8 = ((ulong)bVar4 & 7) << 0x12 | ((ulong)bVar3 & 0x3f) << 0xc |
                  ((ulong)pbVar6[2] & 0x3f) << 6 | (ulong)pbVar6[3] & 0x3f;
          if (param_7 < uVar8) {
            return 2;
          }
          lVar5 = 4;
        }
      }
      else {
        if (param_7 < bVar4) {
          return 2;
        }
        lVar5 = 1;
      }
      *puVar7 = (int)uVar8;
      *param_3 = (long)(pbVar6 + lVar5);
      puVar7 = (undefined4 *)(*param_6 + 4);
      *param_6 = (ulong)puVar7;
      pbVar6 = (byte *)*param_3;
    } while (pbVar6 < param_2);
  }
  return 0;
}

