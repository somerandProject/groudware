// rea decompile_all
// name: FUN_0042a944
// address: 0x42a944
// body: available
// range: 0x42a944-0x42ab1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042a944(uint param_1,long param_2)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  ulong uVar10;
  uint *puVar11;
  uint in_w12;
  uint in_w13;
  uint in_w14;
  ulong in_x16;
  
  if (param_1 != 0) {
    uVar10 = 0;
    iVar9 = 0;
    bVar8 = false;
    bVar5 = false;
    bVar4 = false;
    bVar3 = false;
    bVar7 = false;
    bVar2 = false;
    puVar11 = (uint *)(param_2 + 0x34);
    do {
      uVar1 = *puVar11;
      if ((uVar1 & 0x1400) == 0x1000) {
        if (iVar9 == 0) {
LAB_0042aa60:
          puVar11[-5] = (uint)uVar10;
          *puVar11 = uVar1 | 0x400;
          if ((uVar1 >> 3 & 1) == 0) {
            bVar2 = false;
          }
          else {
LAB_0042aa80:
            in_w14 = puVar11[-2];
            bVar2 = true;
          }
          bVar7 = (uVar1 >> 2 & 1) != 0;
          if (bVar7) {
            in_w13 = puVar11[-3];
          }
          bVar3 = false;
          in_x16 = uVar10 & 0xffffffff;
          if ((uVar1 >> 0x11 & 1) == 0) {
            if ((uVar1 >> 0x12 & 1) == 0) goto LAB_0042aaa0;
LAB_0042aacc:
            bVar4 = true;
            in_w12 = in_w12 & 0xff000000 | in_w12 & 0xfffff | (puVar11[-10] >> 0x14 & 0xf) << 0x14;
            if ((uVar1 >> 0x13 & 1) != 0) goto LAB_0042aae0;
LAB_0042aaa4:
            bVar5 = false;
            bVar6 = false;
          }
          else {
            bVar3 = true;
            in_w12 = in_w12 & 0xffffff | (uint)*(byte *)((long)puVar11 + -0x25) << 0x18;
            if ((uVar1 >> 0x12 & 1) != 0) goto LAB_0042aacc;
LAB_0042aaa0:
            bVar4 = false;
            if ((uVar1 >> 0x13 & 1) == 0) goto LAB_0042aaa4;
LAB_0042aae0:
            bVar5 = true;
            bVar6 = true;
            in_w12 = in_w12 & 0xffff0000 | in_w12 & 0xf | (puVar11[-10] >> 4 & 0xfff) << 4;
          }
          bVar8 = (uVar1 >> 0x14 & 1) != 0;
          if (bVar8) {
            in_w12 = in_w12 & 0xfffffff0 | puVar11[-10] & 0xf;
            bVar5 = bVar6;
          }
          iVar9 = 1;
        }
        else {
          if ((uVar1 >> 3 & 1) != 0) {
            if (!bVar2) {
              bVar2 = true;
              in_w14 = puVar11[-2];
              goto LAB_0042a994;
            }
            if (in_w14 == puVar11[-2]) goto LAB_0042a994;
            puVar11[-5] = (uint)uVar10;
            *puVar11 = uVar1 | 0x400;
            goto LAB_0042aa80;
          }
LAB_0042a994:
          if ((uVar1 >> 2 & 1) != 0) {
            if (bVar7) {
              if (in_w13 != puVar11[-3]) goto LAB_0042aa60;
            }
            else {
              bVar7 = true;
              in_w13 = puVar11[-3];
            }
          }
          if ((uVar1 >> 0x11 & 1) != 0) {
            if (bVar3) {
              if ((puVar11[-10] ^ in_w12) >> 0x18 != 0) goto LAB_0042aa60;
            }
            else {
              in_w12 = puVar11[-10] & 0xff000000 | in_w12 & 0xffffff;
              bVar3 = true;
            }
          }
          if ((uVar1 >> 0x12 & 1) != 0) {
            if (bVar4) {
              if (((puVar11[-10] ^ in_w12) & 0xf00000) != 0) goto LAB_0042aa60;
            }
            else {
              in_w12 = in_w12 & 0xff000000 | in_w12 & 0xfffff | (puVar11[-10] >> 0x14 & 0xf) << 0x14
              ;
              bVar4 = true;
            }
          }
          if ((uVar1 >> 0x13 & 1) != 0) {
            if (bVar5) {
              if (((puVar11[-10] ^ in_w12) & 0xfff0) != 0) goto LAB_0042aa60;
            }
            else {
              in_w12 = in_w12 & 0xffff0000 | in_w12 & 0xf | (puVar11[-10] >> 4 & 0xfff) << 4;
              bVar5 = true;
            }
          }
          if ((uVar1 >> 0x14 & 1) != 0) {
            if (bVar8) {
              if (((puVar11[-10] ^ in_w12) & 0xf) != 0) goto LAB_0042aa60;
            }
            else {
              in_w12 = in_w12 & 0xfffffff0 | puVar11[-10] & 0xf;
              bVar8 = true;
            }
          }
          iVar9 = iVar9 + 1;
          puVar11[-5] = (uint)in_x16;
          *puVar11 = uVar1 | 0x400;
        }
      }
      uVar10 = uVar10 + 1;
      puVar11 = puVar11 + 0xe;
    } while (param_1 != uVar10);
  }
  return;
}

