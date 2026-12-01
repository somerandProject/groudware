// rea decompile_all
// name: FUN_001ea328
// address: 0x1ea328
// body: available
// range: 0x1ea328-0x1ea4e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ea328(byte *param_1,long param_2,byte *param_3,uint param_4)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  byte bVar74;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  byte bVar81;
  byte bVar82;
  byte bVar83;
  byte bVar84;
  byte bVar85;
  byte bVar86;
  byte bVar87;
  byte bVar88;
  byte bVar89;
  byte bVar90;
  byte bVar91;
  byte bVar92;
  byte bVar93;
  byte bVar94;
  byte bVar95;
  byte bVar96;
  byte bVar97;
  byte bVar98;
  byte bVar99;
  byte bVar100;
  byte bVar101;
  byte bVar102;
  byte bVar103;
  byte bVar104;
  byte bVar105;
  byte bVar106;
  byte bVar107;
  byte bVar108;
  byte bVar109;
  byte bVar110;
  byte bVar111;
  byte bVar112;
  byte bVar113;
  byte bVar114;
  byte bVar115;
  byte bVar116;
  byte bVar117;
  byte bVar118;
  byte bVar119;
  byte bVar120;
  byte bVar121;
  byte bVar122;
  byte bVar123;
  byte bVar124;
  byte bVar125;
  byte bVar126;
  byte bVar127;
  byte bVar128;
  byte bVar129;
  byte bVar130;
  byte bVar131;
  byte bVar132;
  byte bVar133;
  byte bVar134;
  byte bVar135;
  
  pbVar4 = param_1 + param_2;
  pbVar6 = param_3;
  pbVar7 = param_1;
  if ((int)param_4 < 2) goto LAB_001ea4b4;
  if (param_4 - 2 < 0x1e) {
LAB_001ea440:
    iVar5 = 0;
  }
  else {
    uVar2 = param_4 - 2 >> 1;
    lVar8 = (ulong)uVar2 * 4;
    if ((param_3 < param_1 + lVar8 + param_2 + 4 && pbVar4 < param_3 + (ulong)uVar2 * 2 + 2) ||
       (param_3 < param_1 + lVar8 + 4 && param_1 < param_3 + (ulong)uVar2 * 2 + 2))
    goto LAB_001ea440;
    uVar9 = (ulong)(uVar2 + 1) & 0xfffffff0;
    iVar5 = (int)uVar9 << 1;
    pbVar6 = param_3 + uVar9 * 2;
    pbVar4 = pbVar4 + uVar9 * 4;
    pbVar7 = param_1 + uVar9 * 4;
    uVar10 = uVar9;
    do {
      pbVar1 = param_1 + param_2;
      bVar11 = *param_1;
      pbVar3 = param_1 + 1;
      bVar42 = param_1[2];
      bVar58 = param_1[3];
      bVar12 = param_1[4];
      bVar27 = param_1[5];
      bVar43 = param_1[6];
      bVar59 = param_1[7];
      bVar13 = param_1[8];
      bVar28 = param_1[9];
      bVar44 = param_1[10];
      bVar60 = param_1[0xb];
      bVar14 = param_1[0xc];
      bVar29 = param_1[0xd];
      bVar45 = param_1[0xe];
      bVar61 = param_1[0xf];
      bVar15 = param_1[0x10];
      bVar30 = param_1[0x11];
      bVar46 = param_1[0x12];
      bVar62 = param_1[0x13];
      bVar16 = param_1[0x14];
      bVar31 = param_1[0x15];
      bVar47 = param_1[0x16];
      bVar63 = param_1[0x17];
      bVar17 = param_1[0x18];
      bVar32 = param_1[0x19];
      bVar48 = param_1[0x1a];
      bVar64 = param_1[0x1b];
      bVar18 = param_1[0x1c];
      bVar33 = param_1[0x1d];
      bVar49 = param_1[0x1e];
      bVar65 = param_1[0x1f];
      bVar19 = param_1[0x20];
      bVar34 = param_1[0x21];
      bVar50 = param_1[0x22];
      bVar66 = param_1[0x23];
      bVar20 = param_1[0x24];
      bVar35 = param_1[0x25];
      bVar51 = param_1[0x26];
      bVar67 = param_1[0x27];
      bVar21 = param_1[0x28];
      bVar36 = param_1[0x29];
      bVar52 = param_1[0x2a];
      bVar68 = param_1[0x2b];
      bVar22 = param_1[0x2c];
      bVar37 = param_1[0x2d];
      bVar53 = param_1[0x2e];
      bVar69 = param_1[0x2f];
      bVar23 = param_1[0x30];
      bVar38 = param_1[0x31];
      bVar54 = param_1[0x32];
      bVar70 = param_1[0x33];
      bVar24 = param_1[0x34];
      bVar39 = param_1[0x35];
      bVar55 = param_1[0x36];
      bVar71 = param_1[0x37];
      bVar25 = param_1[0x38];
      bVar40 = param_1[0x39];
      bVar56 = param_1[0x3a];
      bVar72 = param_1[0x3b];
      bVar26 = param_1[0x3c];
      bVar41 = param_1[0x3d];
      bVar57 = param_1[0x3e];
      bVar73 = param_1[0x3f];
      param_1 = param_1 + 0x40;
      bVar104 = pbVar1[2];
      bVar120 = pbVar1[3];
      bVar74 = pbVar1[4];
      bVar89 = pbVar1[5];
      bVar105 = pbVar1[6];
      bVar121 = pbVar1[7];
      bVar75 = pbVar1[8];
      bVar90 = pbVar1[9];
      bVar106 = pbVar1[10];
      bVar122 = pbVar1[0xb];
      bVar76 = pbVar1[0xc];
      bVar91 = pbVar1[0xd];
      bVar107 = pbVar1[0xe];
      bVar123 = pbVar1[0xf];
      bVar77 = pbVar1[0x10];
      bVar92 = pbVar1[0x11];
      bVar108 = pbVar1[0x12];
      bVar124 = pbVar1[0x13];
      bVar78 = pbVar1[0x14];
      bVar93 = pbVar1[0x15];
      bVar109 = pbVar1[0x16];
      bVar125 = pbVar1[0x17];
      bVar79 = pbVar1[0x18];
      bVar94 = pbVar1[0x19];
      bVar110 = pbVar1[0x1a];
      bVar126 = pbVar1[0x1b];
      bVar80 = pbVar1[0x1c];
      bVar95 = pbVar1[0x1d];
      bVar111 = pbVar1[0x1e];
      bVar127 = pbVar1[0x1f];
      bVar81 = pbVar1[0x20];
      bVar96 = pbVar1[0x21];
      bVar112 = pbVar1[0x22];
      bVar128 = pbVar1[0x23];
      bVar82 = pbVar1[0x24];
      bVar97 = pbVar1[0x25];
      bVar113 = pbVar1[0x26];
      bVar129 = pbVar1[0x27];
      bVar83 = pbVar1[0x28];
      bVar98 = pbVar1[0x29];
      bVar114 = pbVar1[0x2a];
      bVar130 = pbVar1[0x2b];
      bVar84 = pbVar1[0x2c];
      bVar99 = pbVar1[0x2d];
      bVar115 = pbVar1[0x2e];
      bVar131 = pbVar1[0x2f];
      bVar85 = pbVar1[0x30];
      bVar100 = pbVar1[0x31];
      bVar116 = pbVar1[0x32];
      bVar132 = pbVar1[0x33];
      bVar86 = pbVar1[0x34];
      bVar101 = pbVar1[0x35];
      bVar117 = pbVar1[0x36];
      bVar133 = pbVar1[0x37];
      bVar87 = pbVar1[0x38];
      bVar102 = pbVar1[0x39];
      bVar118 = pbVar1[0x3a];
      bVar134 = pbVar1[0x3b];
      bVar88 = pbVar1[0x3c];
      bVar103 = pbVar1[0x3d];
      bVar119 = pbVar1[0x3e];
      bVar135 = pbVar1[0x3f];
      uVar10 = uVar10 - 0x10;
      *param_3 = (byte)((ushort)((ushort)bVar11 + (ushort)*pbVar3 + (ushort)*pbVar1 +
                                 (ushort)pbVar1[1] + 2) >> 2);
      param_3[1] = (byte)((ushort)((ushort)bVar42 + (ushort)bVar58 + (ushort)bVar104 +
                                   (ushort)bVar120 + 2) >> 2);
      param_3[2] = (byte)((ushort)((ushort)bVar12 + (ushort)bVar27 + (ushort)bVar74 + (ushort)bVar89
                                  + 2) >> 2);
      param_3[3] = (byte)((ushort)((ushort)bVar43 + (ushort)bVar59 + (ushort)bVar105 +
                                   (ushort)bVar121 + 2) >> 2);
      param_3[4] = (byte)((ushort)((ushort)bVar13 + (ushort)bVar28 + (ushort)bVar75 + (ushort)bVar90
                                  + 2) >> 2);
      param_3[5] = (byte)((ushort)((ushort)bVar44 + (ushort)bVar60 + (ushort)bVar106 +
                                   (ushort)bVar122 + 2) >> 2);
      param_3[6] = (byte)((ushort)((ushort)bVar14 + (ushort)bVar29 + (ushort)bVar76 + (ushort)bVar91
                                  + 2) >> 2);
      param_3[7] = (byte)((ushort)((ushort)bVar45 + (ushort)bVar61 + (ushort)bVar107 +
                                   (ushort)bVar123 + 2) >> 2);
      param_3[8] = (byte)((ushort)((ushort)bVar15 + (ushort)bVar30 + (ushort)bVar77 + (ushort)bVar92
                                  + 2) >> 2);
      param_3[9] = (byte)((ushort)((ushort)bVar46 + (ushort)bVar62 + (ushort)bVar108 +
                                   (ushort)bVar124 + 2) >> 2);
      param_3[10] = (byte)((ushort)((ushort)bVar16 + (ushort)bVar31 + (ushort)bVar78 +
                                    (ushort)bVar93 + 2) >> 2);
      param_3[0xb] = (byte)((ushort)((ushort)bVar47 + (ushort)bVar63 + (ushort)bVar109 +
                                     (ushort)bVar125 + 2) >> 2);
      param_3[0xc] = (byte)((ushort)((ushort)bVar17 + (ushort)bVar32 + (ushort)bVar79 +
                                     (ushort)bVar94 + 2) >> 2);
      param_3[0xd] = (byte)((ushort)((ushort)bVar48 + (ushort)bVar64 + (ushort)bVar110 +
                                     (ushort)bVar126 + 2) >> 2);
      param_3[0xe] = (byte)((ushort)((ushort)bVar18 + (ushort)bVar33 + (ushort)bVar80 +
                                     (ushort)bVar95 + 2) >> 2);
      param_3[0xf] = (byte)((ushort)((ushort)bVar49 + (ushort)bVar65 + (ushort)bVar111 +
                                     (ushort)bVar127 + 2) >> 2);
      param_3[0x10] =
           (byte)((ushort)((ushort)bVar19 + (ushort)bVar34 + (ushort)bVar81 + (ushort)bVar96 + 2) >>
                 2);
      param_3[0x11] =
           (byte)((ushort)((ushort)bVar50 + (ushort)bVar66 + (ushort)bVar112 + (ushort)bVar128 + 2)
                 >> 2);
      param_3[0x12] =
           (byte)((ushort)((ushort)bVar20 + (ushort)bVar35 + (ushort)bVar82 + (ushort)bVar97 + 2) >>
                 2);
      param_3[0x13] =
           (byte)((ushort)((ushort)bVar51 + (ushort)bVar67 + (ushort)bVar113 + (ushort)bVar129 + 2)
                 >> 2);
      param_3[0x14] =
           (byte)((ushort)((ushort)bVar21 + (ushort)bVar36 + (ushort)bVar83 + (ushort)bVar98 + 2) >>
                 2);
      param_3[0x15] =
           (byte)((ushort)((ushort)bVar52 + (ushort)bVar68 + (ushort)bVar114 + (ushort)bVar130 + 2)
                 >> 2);
      param_3[0x16] =
           (byte)((ushort)((ushort)bVar22 + (ushort)bVar37 + (ushort)bVar84 + (ushort)bVar99 + 2) >>
                 2);
      param_3[0x17] =
           (byte)((ushort)((ushort)bVar53 + (ushort)bVar69 + (ushort)bVar115 + (ushort)bVar131 + 2)
                 >> 2);
      param_3[0x18] =
           (byte)((ushort)((ushort)bVar23 + (ushort)bVar38 + (ushort)bVar85 + (ushort)bVar100 + 2)
                 >> 2);
      param_3[0x19] =
           (byte)((ushort)((ushort)bVar54 + (ushort)bVar70 + (ushort)bVar116 + (ushort)bVar132 + 2)
                 >> 2);
      param_3[0x1a] =
           (byte)((ushort)((ushort)bVar24 + (ushort)bVar39 + (ushort)bVar86 + (ushort)bVar101 + 2)
                 >> 2);
      param_3[0x1b] =
           (byte)((ushort)((ushort)bVar55 + (ushort)bVar71 + (ushort)bVar117 + (ushort)bVar133 + 2)
                 >> 2);
      param_3[0x1c] =
           (byte)((ushort)((ushort)bVar25 + (ushort)bVar40 + (ushort)bVar87 + (ushort)bVar102 + 2)
                 >> 2);
      param_3[0x1d] =
           (byte)((ushort)((ushort)bVar56 + (ushort)bVar72 + (ushort)bVar118 + (ushort)bVar134 + 2)
                 >> 2);
      param_3[0x1e] =
           (byte)((ushort)((ushort)bVar26 + (ushort)bVar41 + (ushort)bVar88 + (ushort)bVar103 + 2)
                 >> 2);
      param_3[0x1f] =
           (byte)((ushort)((ushort)bVar57 + (ushort)bVar73 + (ushort)bVar119 + (ushort)bVar135 + 2)
                 >> 2);
      param_3 = param_3 + 0x20;
    } while (uVar10 != 0);
    if (uVar9 == uVar2 + 1) goto LAB_001ea4b4;
  }
  do {
    iVar5 = iVar5 + 2;
    *pbVar6 = (byte)((uint)*pbVar7 + (uint)pbVar7[1] + (uint)*pbVar4 + (uint)pbVar4[1] + 2 >> 2);
    pbVar1 = pbVar7 + 2;
    pbVar3 = pbVar7 + 3;
    pbVar7 = pbVar7 + 4;
    pbVar6[1] = (byte)((uint)*pbVar1 + (uint)*pbVar3 + (uint)pbVar4[2] + (uint)pbVar4[3] + 2 >> 2);
    pbVar6 = pbVar6 + 2;
    pbVar4 = pbVar4 + 4;
  } while (iVar5 < (int)(param_4 - 1));
LAB_001ea4b4:
  if ((param_4 & 1) != 0) {
    *pbVar6 = (byte)((uint)*pbVar7 + (uint)pbVar7[1] + (uint)*pbVar4 + (uint)pbVar4[1] + 2 >> 2);
  }
  return;
}

