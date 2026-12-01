// rea decompile_all
// name: FUN_001ea160
// address: 0x1ea160
// body: available
// range: 0x1ea160-0x1ea237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ea160(long param_1,undefined8 param_2,undefined1 *param_3,uint param_4)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  undefined1 *puVar5;
  long lVar6;
  undefined1 *puVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  undefined1 uVar35;
  undefined1 uVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined1 uVar42;
  undefined1 uVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  undefined1 uVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  undefined1 uVar62;
  undefined1 uVar63;
  undefined1 uVar64;
  undefined1 uVar65;
  undefined1 uVar66;
  undefined1 uVar67;
  undefined1 uVar68;
  undefined1 uVar69;
  undefined1 uVar70;
  
  if (1 < (int)param_4) {
    if ((param_4 - 2 < 0x40) ||
       ((uVar2 = param_4 - 2 >> 1, param_3 < (undefined1 *)(param_1 + (ulong)uVar2 * 4 + 4) &&
        ((undefined1 *)(param_1 + 1U) < param_3 + (ulong)uVar2 * 2 + 2)))) {
      iVar4 = 0;
      lVar3 = param_1;
    }
    else {
      uVar2 = uVar2 + 1;
      uVar1 = 0x20;
      if ((uVar2 & 0x1f) != 0) {
        uVar1 = (ulong)uVar2 & 0x1f;
      }
      lVar6 = uVar2 - uVar1;
      puVar5 = param_3 + 0x20;
      iVar4 = (int)lVar6 << 1;
      lVar3 = param_1 + lVar6 * 4;
      param_3 = param_3 + lVar6 * 2;
      puVar7 = (undefined1 *)(param_1 + 0x41);
      do {
        uVar8 = *puVar7;
        uVar24 = puVar7[2];
        uVar9 = puVar7[4];
        uVar25 = puVar7[6];
        uVar10 = puVar7[8];
        uVar26 = puVar7[10];
        uVar11 = puVar7[0xc];
        uVar27 = puVar7[0xe];
        uVar12 = puVar7[0x10];
        uVar28 = puVar7[0x12];
        uVar13 = puVar7[0x14];
        uVar29 = puVar7[0x16];
        uVar14 = puVar7[0x18];
        uVar30 = puVar7[0x1a];
        uVar15 = puVar7[0x1c];
        uVar31 = puVar7[0x1e];
        uVar16 = puVar7[0x20];
        uVar32 = puVar7[0x22];
        uVar17 = puVar7[0x24];
        uVar33 = puVar7[0x26];
        uVar18 = puVar7[0x28];
        uVar34 = puVar7[0x2a];
        uVar19 = puVar7[0x2c];
        uVar35 = puVar7[0x2e];
        uVar20 = puVar7[0x30];
        uVar36 = puVar7[0x32];
        uVar21 = puVar7[0x34];
        uVar37 = puVar7[0x36];
        uVar22 = puVar7[0x38];
        uVar38 = puVar7[0x3a];
        uVar23 = puVar7[0x3c];
        uVar39 = puVar7[0x3e];
        uVar55 = puVar7[-0x3e];
        uVar40 = puVar7[-0x3c];
        uVar56 = puVar7[-0x3a];
        uVar41 = puVar7[-0x38];
        uVar57 = puVar7[-0x36];
        uVar42 = puVar7[-0x34];
        uVar58 = puVar7[-0x32];
        uVar43 = puVar7[-0x30];
        uVar59 = puVar7[-0x2e];
        uVar44 = puVar7[-0x2c];
        uVar60 = puVar7[-0x2a];
        uVar45 = puVar7[-0x28];
        uVar61 = puVar7[-0x26];
        uVar46 = puVar7[-0x24];
        uVar62 = puVar7[-0x22];
        uVar47 = puVar7[-0x20];
        uVar63 = puVar7[-0x1e];
        uVar48 = puVar7[-0x1c];
        uVar64 = puVar7[-0x1a];
        uVar49 = puVar7[-0x18];
        uVar65 = puVar7[-0x16];
        uVar50 = puVar7[-0x14];
        uVar66 = puVar7[-0x12];
        uVar51 = puVar7[-0x10];
        uVar67 = puVar7[-0xe];
        uVar52 = puVar7[-0xc];
        uVar68 = puVar7[-10];
        uVar53 = puVar7[-8];
        uVar69 = puVar7[-6];
        uVar54 = puVar7[-4];
        uVar70 = puVar7[-2];
        lVar6 = lVar6 + -0x20;
        puVar5[-0x20] = puVar7[-0x40];
        puVar5[-0x1f] = uVar55;
        puVar5[-0x1e] = uVar40;
        puVar5[-0x1d] = uVar56;
        puVar5[-0x1c] = uVar41;
        puVar5[-0x1b] = uVar57;
        puVar5[-0x1a] = uVar42;
        puVar5[-0x19] = uVar58;
        puVar5[-0x18] = uVar43;
        puVar5[-0x17] = uVar59;
        puVar5[-0x16] = uVar44;
        puVar5[-0x15] = uVar60;
        puVar5[-0x14] = uVar45;
        puVar5[-0x13] = uVar61;
        puVar5[-0x12] = uVar46;
        puVar5[-0x11] = uVar62;
        puVar5[-0x10] = uVar47;
        puVar5[-0xf] = uVar63;
        puVar5[-0xe] = uVar48;
        puVar5[-0xd] = uVar64;
        puVar5[-0xc] = uVar49;
        puVar5[-0xb] = uVar65;
        puVar5[-10] = uVar50;
        puVar5[-9] = uVar66;
        puVar5[-8] = uVar51;
        puVar5[-7] = uVar67;
        puVar5[-6] = uVar52;
        puVar5[-5] = uVar68;
        puVar5[-4] = uVar53;
        puVar5[-3] = uVar69;
        puVar5[-2] = uVar54;
        puVar5[-1] = uVar70;
        *puVar5 = uVar8;
        puVar5[1] = uVar24;
        puVar5[2] = uVar9;
        puVar5[3] = uVar25;
        puVar5[4] = uVar10;
        puVar5[5] = uVar26;
        puVar5[6] = uVar11;
        puVar5[7] = uVar27;
        puVar5[8] = uVar12;
        puVar5[9] = uVar28;
        puVar5[10] = uVar13;
        puVar5[0xb] = uVar29;
        puVar5[0xc] = uVar14;
        puVar5[0xd] = uVar30;
        puVar5[0xe] = uVar15;
        puVar5[0xf] = uVar31;
        puVar5[0x10] = uVar16;
        puVar5[0x11] = uVar32;
        puVar5[0x12] = uVar17;
        puVar5[0x13] = uVar33;
        puVar5[0x14] = uVar18;
        puVar5[0x15] = uVar34;
        puVar5[0x16] = uVar19;
        puVar5[0x17] = uVar35;
        puVar5[0x18] = uVar20;
        puVar5[0x19] = uVar36;
        puVar5[0x1a] = uVar21;
        puVar5[0x1b] = uVar37;
        puVar5[0x1c] = uVar22;
        puVar5[0x1d] = uVar38;
        puVar5[0x1e] = uVar23;
        puVar5[0x1f] = uVar39;
        puVar5 = puVar5 + 0x40;
        puVar7 = puVar7 + 0x80;
      } while (lVar6 != 0);
    }
    param_1 = lVar3;
    do {
      iVar4 = iVar4 + 2;
      *param_3 = *(undefined1 *)(param_1 + 1);
      puVar5 = (undefined1 *)(param_1 + 3);
      param_1 = param_1 + 4;
      param_3[1] = *puVar5;
      param_3 = param_3 + 2;
    } while (iVar4 < (int)(param_4 - 1));
  }
  if ((param_4 & 1) != 0) {
    *param_3 = *(undefined1 *)(param_1 + 1);
  }
  return;
}

