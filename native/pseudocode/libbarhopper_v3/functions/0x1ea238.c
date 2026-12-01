// rea decompile_all
// name: FUN_001ea238
// address: 0x1ea238
// body: available
// range: 0x1ea238-0x1ea327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ea238(byte *param_1,undefined8 param_2,byte *param_3,uint param_4)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  byte *pbVar66;
  byte *pbVar65;
  byte *pbVar64;
  byte *pbVar63;
  byte *pbVar62;
  byte *pbVar61;
  byte *pbVar60;
  byte *pbVar59;
  byte *pbVar58;
  byte *pbVar57;
  byte *pbVar56;
  byte *pbVar55;
  byte *pbVar54;
  byte *pbVar53;
  byte *pbVar52;
  byte *pbVar51;
  byte *pbVar50;
  byte *pbVar49;
  byte *pbVar48;
  byte *pbVar47;
  byte *pbVar46;
  byte *pbVar45;
  byte *pbVar44;
  byte *pbVar43;
  byte *pbVar42;
  byte *pbVar41;
  byte *pbVar40;
  byte *pbVar39;
  byte *pbVar38;
  byte *pbVar37;
  byte *pbVar36;
  byte *pbVar35;
  byte *pbVar34;
  byte *pbVar33;
  byte *pbVar32;
  byte *pbVar31;
  byte *pbVar30;
  byte *pbVar29;
  byte *pbVar28;
  byte *pbVar27;
  byte *pbVar26;
  byte *pbVar25;
  byte *pbVar24;
  byte *pbVar23;
  byte *pbVar22;
  byte *pbVar21;
  byte *pbVar20;
  byte *pbVar19;
  byte *pbVar18;
  byte *pbVar17;
  byte *pbVar16;
  byte *pbVar15;
  byte *pbVar14;
  byte *pbVar13;
  byte *pbVar12;
  byte *pbVar11;
  byte *pbVar10;
  byte *pbVar9;
  byte *pbVar8;
  byte *pbVar7;
  byte *pbVar6;
  byte *pbVar5;
  byte *pbVar4;
  byte *pbVar67;
  byte *pbVar68;
  int iVar69;
  ulong uVar70;
  ulong uVar71;
  byte bVar72;
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  
  pbVar67 = param_3;
  pbVar68 = param_1;
  if (1 < (int)param_4) {
    if ((param_4 - 2 < 0x1e) ||
       ((uVar1 = param_4 - 2 >> 1, param_3 < param_1 + (ulong)uVar1 * 4 + 4 &&
        (param_1 < param_3 + (ulong)uVar1 * 2 + 2)))) {
      iVar69 = 0;
    }
    else {
      uVar70 = (ulong)(uVar1 + 1) & 0xfffffff0;
      iVar69 = (int)uVar70 << 1;
      pbVar68 = param_1 + uVar70 * 4;
      pbVar67 = param_3 + uVar70 * 2;
      uVar71 = uVar70;
      do {
        bVar72 = *param_1;
        pbVar4 = param_1 + 1;
        pbVar5 = param_1 + 2;
        pbVar6 = param_1 + 3;
        pbVar7 = param_1 + 4;
        pbVar8 = param_1 + 5;
        pbVar9 = param_1 + 6;
        pbVar10 = param_1 + 7;
        pbVar11 = param_1 + 8;
        pbVar12 = param_1 + 9;
        pbVar13 = param_1 + 10;
        pbVar14 = param_1 + 0xb;
        pbVar15 = param_1 + 0xc;
        pbVar16 = param_1 + 0xd;
        pbVar17 = param_1 + 0xe;
        pbVar18 = param_1 + 0xf;
        pbVar19 = param_1 + 0x10;
        pbVar20 = param_1 + 0x11;
        pbVar21 = param_1 + 0x12;
        pbVar22 = param_1 + 0x13;
        pbVar23 = param_1 + 0x14;
        pbVar24 = param_1 + 0x15;
        pbVar25 = param_1 + 0x16;
        pbVar26 = param_1 + 0x17;
        pbVar27 = param_1 + 0x18;
        pbVar28 = param_1 + 0x19;
        pbVar29 = param_1 + 0x1a;
        pbVar30 = param_1 + 0x1b;
        pbVar31 = param_1 + 0x1c;
        pbVar32 = param_1 + 0x1d;
        pbVar33 = param_1 + 0x1e;
        pbVar34 = param_1 + 0x1f;
        pbVar35 = param_1 + 0x20;
        pbVar36 = param_1 + 0x21;
        pbVar37 = param_1 + 0x22;
        pbVar38 = param_1 + 0x23;
        pbVar39 = param_1 + 0x24;
        pbVar40 = param_1 + 0x25;
        pbVar41 = param_1 + 0x26;
        pbVar42 = param_1 + 0x27;
        pbVar43 = param_1 + 0x28;
        pbVar44 = param_1 + 0x29;
        pbVar45 = param_1 + 0x2a;
        pbVar46 = param_1 + 0x2b;
        pbVar47 = param_1 + 0x2c;
        pbVar48 = param_1 + 0x2d;
        pbVar49 = param_1 + 0x2e;
        pbVar50 = param_1 + 0x2f;
        pbVar51 = param_1 + 0x30;
        pbVar52 = param_1 + 0x31;
        pbVar53 = param_1 + 0x32;
        pbVar54 = param_1 + 0x33;
        pbVar55 = param_1 + 0x34;
        pbVar56 = param_1 + 0x35;
        pbVar57 = param_1 + 0x36;
        pbVar58 = param_1 + 0x37;
        pbVar59 = param_1 + 0x38;
        pbVar60 = param_1 + 0x39;
        pbVar61 = param_1 + 0x3a;
        pbVar62 = param_1 + 0x3b;
        pbVar63 = param_1 + 0x3c;
        pbVar64 = param_1 + 0x3d;
        pbVar65 = param_1 + 0x3e;
        pbVar66 = param_1 + 0x3f;
        param_1 = param_1 + 0x40;
        uVar71 = uVar71 - 0x10;
        auVar73[1] = *pbVar7;
        auVar73[0] = bVar72;
        auVar73[2] = *pbVar11;
        auVar73[3] = *pbVar15;
        auVar73[4] = *pbVar19;
        auVar73[5] = *pbVar23;
        auVar73[6] = *pbVar27;
        auVar73[7] = *pbVar31;
        auVar73[8] = *pbVar35;
        auVar73[9] = *pbVar39;
        auVar73[10] = *pbVar43;
        auVar73[0xb] = *pbVar47;
        auVar73[0xc] = *pbVar51;
        auVar73[0xd] = *pbVar55;
        auVar73[0xe] = *pbVar59;
        auVar73[0xf] = *pbVar63;
        auVar74[1] = *pbVar8;
        auVar74[0] = *pbVar4;
        auVar74[2] = *pbVar12;
        auVar74[3] = *pbVar16;
        auVar74[4] = *pbVar20;
        auVar74[5] = *pbVar24;
        auVar74[6] = *pbVar28;
        auVar74[7] = *pbVar32;
        auVar74[8] = *pbVar36;
        auVar74[9] = *pbVar40;
        auVar74[10] = *pbVar44;
        auVar74[0xb] = *pbVar48;
        auVar74[0xc] = *pbVar52;
        auVar74[0xd] = *pbVar56;
        auVar74[0xe] = *pbVar60;
        auVar74[0xf] = *pbVar64;
        auVar73 = NEON_urhadd(auVar73,auVar74,1);
        auVar2[1] = *pbVar9;
        auVar2[0] = *pbVar5;
        auVar2[2] = *pbVar13;
        auVar2[3] = *pbVar17;
        auVar2[4] = *pbVar21;
        auVar2[5] = *pbVar25;
        auVar2[6] = *pbVar29;
        auVar2[7] = *pbVar33;
        auVar2[8] = *pbVar37;
        auVar2[9] = *pbVar41;
        auVar2[10] = *pbVar45;
        auVar2[0xb] = *pbVar49;
        auVar2[0xc] = *pbVar53;
        auVar2[0xd] = *pbVar57;
        auVar2[0xe] = *pbVar61;
        auVar2[0xf] = *pbVar65;
        auVar3[1] = *pbVar10;
        auVar3[0] = *pbVar6;
        auVar3[2] = *pbVar14;
        auVar3[3] = *pbVar18;
        auVar3[4] = *pbVar22;
        auVar3[5] = *pbVar26;
        auVar3[6] = *pbVar30;
        auVar3[7] = *pbVar34;
        auVar3[8] = *pbVar38;
        auVar3[9] = *pbVar42;
        auVar3[10] = *pbVar46;
        auVar3[0xb] = *pbVar50;
        auVar3[0xc] = *pbVar54;
        auVar3[0xd] = *pbVar58;
        auVar3[0xe] = *pbVar62;
        auVar3[0xf] = *pbVar66;
        auVar74 = NEON_urhadd(auVar2,auVar3,1);
        *param_3 = auVar73[0];
        param_3[1] = auVar74[0];
        param_3[2] = auVar73[1];
        param_3[3] = auVar74[1];
        param_3[4] = auVar73[2];
        param_3[5] = auVar74[2];
        param_3[6] = auVar73[3];
        param_3[7] = auVar74[3];
        param_3[8] = auVar73[4];
        param_3[9] = auVar74[4];
        param_3[10] = auVar73[5];
        param_3[0xb] = auVar74[5];
        param_3[0xc] = auVar73[6];
        param_3[0xd] = auVar74[6];
        param_3[0xe] = auVar73[7];
        param_3[0xf] = auVar74[7];
        param_3[0x10] = auVar73[8];
        param_3[0x11] = auVar74[8];
        param_3[0x12] = auVar73[9];
        param_3[0x13] = auVar74[9];
        param_3[0x14] = auVar73[10];
        param_3[0x15] = auVar74[10];
        param_3[0x16] = auVar73[0xb];
        param_3[0x17] = auVar74[0xb];
        param_3[0x18] = auVar73[0xc];
        param_3[0x19] = auVar74[0xc];
        param_3[0x1a] = auVar73[0xd];
        param_3[0x1b] = auVar74[0xd];
        param_3[0x1c] = auVar73[0xe];
        param_3[0x1d] = auVar74[0xe];
        param_3[0x1e] = auVar73[0xf];
        param_3[0x1f] = auVar74[0xf];
        param_3 = param_3 + 0x20;
      } while (uVar71 != 0);
      if (uVar70 == uVar1 + 1) goto LAB_001ea2cc;
    }
    do {
      iVar69 = iVar69 + 2;
      *pbVar67 = (byte)((uint)*pbVar68 + (uint)pbVar68[1] + 1 >> 1);
      pbVar50 = pbVar68 + 2;
      pbVar36 = pbVar68 + 3;
      pbVar68 = pbVar68 + 4;
      pbVar67[1] = (byte)((uint)*pbVar50 + (uint)*pbVar36 + 1 >> 1);
      pbVar67 = pbVar67 + 2;
    } while (iVar69 < (int)(param_4 - 1));
  }
LAB_001ea2cc:
  if ((param_4 & 1) != 0) {
    *pbVar67 = (byte)((uint)*pbVar68 + (uint)pbVar68[1] + 1 >> 1);
  }
  return;
}

