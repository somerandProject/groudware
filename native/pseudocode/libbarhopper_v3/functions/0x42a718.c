// rea decompile_all
// name: FUN_0042a718
// address: 0x42a718
// body: available
// range: 0x42a718-0x42a943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042a718(int param_1,uint param_2,long param_3,undefined8 param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  uint *puVar5;
  ulong uVar6;
  uint in_w14;
  uint in_w15;
  uint in_w16;
  uint in_w17;
  int local_10 [4];
  
  if (param_1 == 6) {
    iVar2 = 2;
    local_10[0] = 4;
  }
  else {
    if (param_1 != 8) {
      if (param_1 != 10) {
        return 0;
      }
      uVar3 = 2;
      local_10[0] = 4;
      local_10[1] = 4;
      iVar2 = 2;
      goto LAB_0042a764;
    }
    iVar2 = 4;
    local_10[0] = 4;
  }
  uVar3 = 1;
LAB_0042a764:
  local_10[uVar3] = iVar2;
  if (param_2 != 0) {
    uVar4 = 0;
    iVar2 = 0;
    uVar6 = 0;
    puVar5 = (uint *)(param_3 + 0x20);
    do {
      uVar1 = puVar5[5];
      if ((uVar1 >> 0xc & 1) != 0) {
        if (iVar2 == 0) {
          if ((uVar1 >> 10 & 1) == 0) {
            in_w16 = 0;
          }
          else if (uVar4 != *puVar5) {
            return 0;
          }
          iVar2 = local_10[uVar6];
          uVar6 = (ulong)((int)uVar6 + 1);
          param_5 = uVar1 >> 10 & 1;
          uVar3 = uVar4 & 0xffffffff;
        }
        else if ((param_5 & 1) == 0) {
          if ((uVar1 >> 10 & 1) != 0) {
            return 0;
          }
          if ((uVar1 >> 3 & 1) != 0) {
            if ((in_w16 >> 3 & 1) == 0) {
              in_w16 = in_w16 | 8;
              in_w14 = puVar5[3];
            }
            else if (in_w14 != puVar5[3]) {
              return 0;
            }
          }
          if ((uVar1 >> 2 & 1) != 0) {
            if ((in_w16 >> 2 & 1) == 0) {
              in_w16 = in_w16 | 4;
              in_w15 = puVar5[2];
            }
            else if (in_w15 != puVar5[2]) {
              return 0;
            }
          }
          if ((uVar1 >> 0x11 & 1) != 0) {
            if ((in_w16 >> 0x11 & 1) == 0) {
              in_w17 = puVar5[-5] & 0xff000000 | in_w17 & 0xffffff;
              in_w16 = in_w16 | 0x20000;
            }
            else if ((puVar5[-5] ^ in_w17) >> 0x18 != 0) {
              return 0;
            }
          }
          if ((uVar1 >> 0x12 & 1) != 0) {
            if ((in_w16 >> 0x12 & 1) == 0) {
              in_w17 = in_w17 & 0xff000000 | in_w17 & 0xfffff | (puVar5[-5] >> 0x14 & 0xf) << 0x14;
              in_w16 = in_w16 | 0x40000;
            }
            else if (((puVar5[-5] ^ in_w17) & 0xf00000) != 0) {
              return 0;
            }
          }
          if ((uVar1 >> 0x13 & 1) != 0) {
            if ((in_w16 >> 0x13 & 1) == 0) {
              in_w17 = in_w17 & 0xffff0000 | in_w17 & 0xf | (puVar5[-5] >> 4 & 0xfff) << 4;
              in_w16 = in_w16 | 0x80000;
            }
            else if (((puVar5[-5] ^ in_w17) & 0xfff0) != 0) {
              return 0;
            }
          }
          if ((uVar1 >> 0x14 & 1) == 0) {
            param_5 = 0;
          }
          else {
            param_5 = 0;
            if ((in_w16 >> 0x14 & 1) == 0) {
              in_w17 = in_w17 & 0xfffffff0 | puVar5[-5] & 0xf;
              in_w16 = in_w16 | 0x100000;
            }
            else if (((puVar5[-5] ^ in_w17) & 0xf) != 0) {
              return 0;
            }
          }
        }
        else {
          if ((uVar1 >> 10 & 1) == 0) {
            return 0;
          }
          if (*puVar5 != (uint)uVar3) {
            return 0;
          }
          param_5 = 1;
        }
        iVar2 = iVar2 + -1;
      }
      uVar4 = uVar4 + 1;
      puVar5 = puVar5 + 0xe;
    } while (param_2 != uVar4);
    if (param_2 != 0) {
      uVar4 = 0;
      iVar2 = 0;
      uVar6 = 0;
      puVar5 = (uint *)(param_3 + 0x34);
      do {
        if ((*puVar5 >> 0xc & 1) != 0) {
          if (iVar2 == 0) {
            iVar2 = local_10[uVar6];
            uVar6 = (ulong)((int)uVar6 + 1);
            uVar3 = uVar4 & 0xffffffff;
          }
          else {
            puVar5[-5] = (uint)uVar3;
            *puVar5 = *puVar5 | 0x400;
          }
          iVar2 = iVar2 + -1;
        }
        uVar4 = uVar4 + 1;
        puVar5 = puVar5 + 0xe;
      } while (param_2 != uVar4);
    }
  }
  return 1;
}

