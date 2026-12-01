// rea decompile_all
// name: FUN_0040a8d0
// address: 0x40a8d0
// body: available
// range: 0x40a8d0-0x40ae63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040a8d0(ulong param_1,long param_2,long *param_3,float *param_4,undefined8 *param_5,
                 long param_6,long param_7,long param_8,float *param_9,undefined4 *param_10)

{
  undefined4 uVar2;
  undefined4 uVar1;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ulong uVar6;
  undefined8 *puVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  float *pfVar24;
  float *pfVar25;
  float *pfVar26;
  float *pfVar27;
  ulong uVar28;
  undefined8 uVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  ulong uVar34;
  float fVar35;
  undefined8 uVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar42;
  undefined8 uVar41;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  float fVar96;
  float fVar97;
  float fVar98;
  float fVar99;
  float fVar100;
  float fVar101;
  float fVar102;
  float fVar103;
  float fVar104;
  float fVar105;
  float fVar106;
  float fVar107;
  float fVar108;
  float fVar109;
  float fVar110;
  float fVar111;
  float fVar112;
  float fVar113;
  float fVar114;
  float fVar115;
  float fVar116;
  float fVar117;
  float fVar118;
  float fVar119;
  float fVar120;
  float fVar121;
  float fVar122;
  float fVar123;
  float fVar124;
  float fVar125;
  float fVar126;
  float fVar127;
  float fVar128;
  float fVar129;
  float fVar130;
  float fVar131;
  float fVar132;
  float fVar133;
  float fVar134;
  float fVar135;
  float fVar136;
  float fVar137;
  float fVar138;
  float fVar139;
  float fVar140;
  
  uVar1 = *param_10;
  uVar2 = param_10[1];
  do {
    pfVar8 = param_9;
    if ((float *)*param_3 != param_9) {
      pfVar8 = (float *)(*param_3 + param_8);
    }
    pfVar10 = param_9;
    if ((float *)param_3[1] != param_9) {
      pfVar10 = (float *)(param_3[1] + param_8);
    }
    pfVar12 = param_9;
    if ((float *)param_3[2] != param_9) {
      pfVar12 = (float *)(param_3[2] + param_8);
    }
    pfVar14 = param_9;
    if ((float *)param_3[3] != param_9) {
      pfVar14 = (float *)(param_3[3] + param_8);
    }
    pfVar16 = param_9;
    if ((float *)param_3[4] != param_9) {
      pfVar16 = (float *)(param_3[4] + param_8);
    }
    pfVar18 = param_9;
    if ((float *)param_3[5] != param_9) {
      pfVar18 = (float *)(param_3[5] + param_8);
    }
    pfVar20 = param_9;
    if ((float *)param_3[6] != param_9) {
      pfVar20 = (float *)(param_3[6] + param_8);
    }
    pfVar22 = param_9;
    if ((float *)param_3[7] != param_9) {
      pfVar22 = (float *)(param_3[7] + param_8);
    }
    pfVar24 = param_9;
    if ((float *)param_3[8] != param_9) {
      pfVar24 = (float *)(param_3[8] + param_8);
    }
    param_3 = (long *)((long)param_3 + param_6);
    uVar28 = param_1 - 8;
    pfVar26 = param_4;
    if (7 < param_1) {
      fVar43 = pfVar14[4];
      fVar46 = pfVar14[5];
      fVar49 = param_4[0x38];
      fVar51 = param_4[0x39];
      fVar53 = pfVar14[6];
      fVar55 = pfVar14[7];
      fVar57 = param_4[0x3a];
      fVar59 = param_4[0x3b];
      fVar133 = pfVar16[4];
      fVar135 = pfVar16[5];
      fVar137 = param_4[0x3c];
      fVar139 = param_4[0x3d];
      fVar61 = pfVar16[6];
      fVar63 = pfVar16[7];
      fVar65 = param_4[0x3e];
      fVar67 = param_4[0x3f];
      fVar69 = pfVar18[4];
      fVar71 = pfVar18[5];
      fVar73 = param_4[0x40];
      fVar75 = param_4[0x41];
      fVar77 = pfVar18[6];
      fVar79 = pfVar18[7];
      fVar81 = param_4[0x42];
      fVar83 = param_4[0x43];
      fVar85 = pfVar20[4];
      fVar87 = pfVar20[5];
      uVar29 = NEON_fmax(CONCAT44((float)((ulong)*(undefined8 *)param_4 >> 0x20) +
                                  pfVar8[1] * param_4[5] + pfVar10[1] * param_4[9] +
                                  pfVar12[1] * param_4[0xd] + pfVar14[1] * param_4[0x11] +
                                  pfVar16[1] * param_4[0x15] + pfVar18[1] * param_4[0x19] +
                                  pfVar20[1] * param_4[0x1d] + pfVar22[1] * param_4[0x21] +
                                  pfVar24[1] * param_4[0x25],
                                  (float)*(undefined8 *)param_4 + *pfVar8 * param_4[4] +
                                  *pfVar10 * param_4[8] + *pfVar12 * param_4[0xc] +
                                  *pfVar14 * param_4[0x10] + *pfVar16 * param_4[0x14] +
                                  *pfVar18 * param_4[0x18] + *pfVar20 * param_4[0x1c] +
                                  *pfVar22 * param_4[0x20] + *pfVar24 * param_4[0x24]),
                         CONCAT44(uVar1,uVar1),4);
      fVar89 = param_4[0x44];
      fVar91 = param_4[0x45];
      fVar93 = pfVar20[6];
      fVar95 = pfVar20[7];
      uVar36 = NEON_fmax(CONCAT44(param_4[3] + pfVar8[3] * param_4[7] + pfVar10[3] * param_4[0xb] +
                                  pfVar12[3] * param_4[0xf] + pfVar14[3] * param_4[0x13] +
                                  pfVar16[3] * param_4[0x17] + pfVar18[3] * param_4[0x1b] +
                                  pfVar20[3] * param_4[0x1f] + pfVar22[3] * param_4[0x23] +
                                  pfVar24[3] * param_4[0x27],
                                  param_4[2] + pfVar8[2] * param_4[6] + pfVar10[2] * param_4[10] +
                                  pfVar12[2] * param_4[0xe] + pfVar14[2] * param_4[0x12] +
                                  pfVar16[2] * param_4[0x16] + pfVar18[2] * param_4[0x1a] +
                                  pfVar20[2] * param_4[0x1e] + pfVar22[2] * param_4[0x22] +
                                  pfVar24[2] * param_4[0x26]),CONCAT44(uVar1,uVar1),4);
      fVar97 = param_4[0x46];
      fVar99 = param_4[0x47];
      fVar101 = pfVar22[4];
      fVar103 = pfVar22[5];
      uVar29 = NEON_fmin(uVar29,CONCAT44(uVar2,uVar2),4);
      fVar105 = param_4[0x48];
      fVar107 = param_4[0x49];
      fVar109 = pfVar22[6];
      fVar111 = pfVar22[7];
      uVar36 = NEON_fmin(uVar36,CONCAT44(uVar2,uVar2),4);
      fVar113 = param_4[0x4a];
      fVar115 = param_4[0x4b];
      fVar38 = param_4[0x28] + pfVar8[4] * param_4[0x2c] + pfVar10[4] * param_4[0x30] +
               pfVar12[4] * param_4[0x34];
      fVar39 = param_4[0x29] + pfVar8[5] * param_4[0x2d] + pfVar10[5] * param_4[0x31] +
               pfVar12[5] * param_4[0x35];
      fVar117 = pfVar24[4];
      fVar119 = pfVar24[5];
      fVar121 = param_4[0x4c];
      fVar123 = param_4[0x4d];
      fVar40 = param_4[0x2a] + pfVar8[6] * param_4[0x2e] + pfVar10[6] * param_4[0x32] +
               pfVar12[6] * param_4[0x36];
      fVar42 = param_4[0x2b] + pfVar8[7] * param_4[0x2f] + pfVar10[7] * param_4[0x33] +
               pfVar12[7] * param_4[0x37];
      fVar125 = pfVar24[6];
      fVar127 = pfVar24[7];
      *param_5 = uVar29;
      param_5[1] = uVar36;
      fVar129 = param_4[0x4e];
      fVar131 = param_4[0x4f];
      puVar7 = param_5 + 2;
      uVar6 = param_1 - 0x10;
      pfVar9 = pfVar8;
      pfVar11 = pfVar10;
      pfVar13 = pfVar12;
      pfVar15 = pfVar14;
      pfVar17 = pfVar16;
      pfVar19 = pfVar18;
      pfVar21 = pfVar20;
      pfVar23 = pfVar22;
      pfVar25 = pfVar24;
      uVar34 = uVar28;
      pfVar27 = param_4;
      while( true ) {
        uVar28 = uVar6;
        pfVar26 = pfVar27 + 0x50;
        pfVar24 = pfVar25 + 8;
        pfVar22 = pfVar23 + 8;
        pfVar20 = pfVar21 + 8;
        pfVar18 = pfVar19 + 8;
        pfVar16 = pfVar17 + 8;
        pfVar14 = pfVar15 + 8;
        pfVar12 = pfVar13 + 8;
        pfVar10 = pfVar11 + 8;
        pfVar8 = pfVar9 + 8;
        if (uVar34 < 8) break;
        uVar29 = *(undefined8 *)pfVar26;
        fVar35 = pfVar27[0x52];
        fVar37 = pfVar27[0x53];
        fVar44 = *pfVar8;
        fVar47 = pfVar9[9];
        fVar50 = pfVar27[0x54];
        fVar52 = pfVar27[0x55];
        fVar54 = pfVar9[10];
        fVar56 = pfVar9[0xb];
        fVar58 = pfVar27[0x56];
        fVar60 = pfVar27[0x57];
        fVar134 = *pfVar10;
        fVar136 = pfVar11[9];
        fVar138 = pfVar27[0x58];
        fVar140 = pfVar27[0x59];
        fVar62 = pfVar11[10];
        fVar64 = pfVar11[0xb];
        fVar66 = pfVar27[0x5a];
        fVar68 = pfVar27[0x5b];
        fVar70 = *pfVar12;
        fVar72 = pfVar13[9];
        fVar74 = pfVar27[0x5c];
        fVar76 = pfVar27[0x5d];
        fVar78 = pfVar13[10];
        fVar80 = pfVar13[0xb];
        fVar82 = pfVar27[0x5e];
        fVar84 = pfVar27[0x5f];
        fVar86 = *pfVar14;
        fVar88 = pfVar15[9];
        fVar90 = pfVar27[0x60];
        fVar92 = pfVar27[0x61];
        fVar94 = pfVar15[10];
        fVar96 = pfVar15[0xb];
        fVar98 = pfVar27[0x62];
        fVar100 = pfVar27[99];
        fVar102 = *pfVar16;
        fVar104 = pfVar17[9];
        fVar106 = pfVar27[100];
        fVar108 = pfVar27[0x65];
        fVar110 = pfVar17[10];
        fVar112 = pfVar17[0xb];
        fVar114 = pfVar27[0x66];
        fVar116 = pfVar27[0x67];
        fVar118 = *pfVar18;
        fVar120 = pfVar19[9];
        fVar122 = pfVar27[0x68];
        fVar124 = pfVar27[0x69];
        fVar126 = pfVar19[10];
        fVar128 = pfVar19[0xb];
        fVar130 = pfVar27[0x6a];
        fVar132 = pfVar27[0x6b];
        fVar45 = *pfVar20;
        fVar48 = pfVar21[9];
        uVar36 = NEON_fmax(CONCAT44(fVar39 + fVar46 * fVar51 + fVar135 * fVar139 + fVar71 * fVar75 +
                                    fVar87 * fVar91 + fVar103 * fVar107 + fVar119 * fVar123,
                                    fVar38 + fVar43 * fVar49 + fVar133 * fVar137 + fVar69 * fVar73 +
                                    fVar85 * fVar89 + fVar101 * fVar105 + fVar117 * fVar121),
                           CONCAT44(uVar1,uVar1),4);
        fVar89 = pfVar27[0x6c];
        fVar91 = pfVar27[0x6d];
        fVar101 = pfVar21[10];
        fVar103 = pfVar21[0xb];
        uVar41 = NEON_fmax(CONCAT44(fVar42 + fVar55 * fVar59 + fVar63 * fVar67 + fVar79 * fVar83 +
                                    fVar95 * fVar99 + fVar111 * fVar115 + fVar127 * fVar131,
                                    fVar40 + fVar53 * fVar57 + fVar61 * fVar65 + fVar77 * fVar81 +
                                    fVar93 * fVar97 + fVar109 * fVar113 + fVar125 * fVar129),
                           CONCAT44(uVar1,uVar1),4);
        fVar97 = pfVar27[0x6e];
        fVar99 = pfVar27[0x6f];
        fVar117 = *pfVar22;
        fVar119 = pfVar23[9];
        uVar36 = NEON_fmin(uVar36,CONCAT44(uVar2,uVar2),4);
        fVar121 = pfVar27[0x70];
        fVar123 = pfVar27[0x71];
        fVar105 = pfVar23[10];
        fVar107 = pfVar23[0xb];
        uVar41 = NEON_fmin(uVar41,CONCAT44(uVar2,uVar2),4);
        fVar109 = pfVar27[0x72];
        fVar111 = pfVar27[0x73];
        fVar93 = *pfVar24;
        fVar95 = pfVar25[9];
        fVar113 = pfVar27[0x74];
        fVar115 = pfVar27[0x75];
        fVar38 = pfVar25[10];
        fVar39 = pfVar25[0xb];
        *puVar7 = uVar36;
        puVar7[1] = uVar41;
        fVar43 = pfVar15[0xc];
        fVar46 = pfVar15[0xd];
        fVar49 = pfVar27[0x88];
        fVar51 = pfVar27[0x89];
        fVar53 = pfVar15[0xe];
        fVar55 = pfVar15[0xf];
        fVar57 = pfVar27[0x8a];
        fVar59 = pfVar27[0x8b];
        fVar133 = pfVar17[0xc];
        fVar135 = pfVar17[0xd];
        fVar137 = pfVar27[0x8c];
        fVar139 = pfVar27[0x8d];
        fVar61 = pfVar17[0xe];
        fVar63 = pfVar17[0xf];
        fVar65 = pfVar27[0x8e];
        fVar67 = pfVar27[0x8f];
        fVar69 = pfVar19[0xc];
        fVar71 = pfVar19[0xd];
        fVar73 = pfVar27[0x90];
        fVar75 = pfVar27[0x91];
        fVar77 = pfVar19[0xe];
        fVar79 = pfVar19[0xf];
        fVar81 = pfVar27[0x92];
        fVar83 = pfVar27[0x93];
        fVar85 = pfVar21[0xc];
        fVar87 = pfVar21[0xd];
        uVar29 = NEON_fmax(CONCAT44((float)((ulong)uVar29 >> 0x20) + fVar47 * fVar52 +
                                    fVar136 * fVar140 + fVar72 * fVar76 + fVar88 * fVar92 +
                                    fVar104 * fVar108 + fVar120 * fVar124 + fVar48 * fVar91 +
                                    fVar119 * fVar123 + fVar95 * fVar115,
                                    (float)uVar29 + fVar44 * fVar50 + fVar134 * fVar138 +
                                    fVar70 * fVar74 + fVar86 * fVar90 + fVar102 * fVar106 +
                                    fVar118 * fVar122 + fVar45 * fVar89 + fVar117 * fVar121 +
                                    fVar93 * fVar113),CONCAT44(uVar1,uVar1),4);
        fVar89 = pfVar27[0x94];
        fVar91 = pfVar27[0x95];
        fVar93 = pfVar21[0xe];
        fVar95 = pfVar21[0xf];
        uVar36 = NEON_fmax(CONCAT44(fVar37 + fVar56 * fVar60 + fVar64 * fVar68 + fVar80 * fVar84 +
                                    fVar96 * fVar100 + fVar112 * fVar116 + fVar128 * fVar132 +
                                    fVar103 * fVar99 + fVar107 * fVar111 + fVar39 * pfVar27[0x77],
                                    fVar35 + fVar54 * fVar58 + fVar62 * fVar66 + fVar78 * fVar82 +
                                    fVar94 * fVar98 + fVar110 * fVar114 + fVar126 * fVar130 +
                                    fVar101 * fVar97 + fVar105 * fVar109 + fVar38 * pfVar27[0x76]),
                           CONCAT44(uVar1,uVar1),4);
        fVar97 = pfVar27[0x96];
        fVar99 = pfVar27[0x97];
        fVar101 = pfVar23[0xc];
        fVar103 = pfVar23[0xd];
        uVar29 = NEON_fmin(uVar29,CONCAT44(uVar2,uVar2),4);
        fVar105 = pfVar27[0x98];
        fVar107 = pfVar27[0x99];
        fVar109 = pfVar23[0xe];
        fVar111 = pfVar23[0xf];
        uVar36 = NEON_fmin(uVar36,CONCAT44(uVar2,uVar2),4);
        fVar113 = pfVar27[0x9a];
        fVar115 = pfVar27[0x9b];
        fVar38 = pfVar27[0x78] + pfVar9[0xc] * pfVar27[0x7c] + pfVar11[0xc] * pfVar27[0x80] +
                 pfVar13[0xc] * pfVar27[0x84];
        fVar39 = pfVar27[0x79] + pfVar9[0xd] * pfVar27[0x7d] + pfVar11[0xd] * pfVar27[0x81] +
                 pfVar13[0xd] * pfVar27[0x85];
        fVar117 = pfVar25[0xc];
        fVar119 = pfVar25[0xd];
        fVar121 = pfVar27[0x9c];
        fVar123 = pfVar27[0x9d];
        fVar40 = pfVar27[0x7a] + pfVar9[0xe] * pfVar27[0x7e] + pfVar11[0xe] * pfVar27[0x82] +
                 pfVar13[0xe] * pfVar27[0x86];
        fVar42 = pfVar27[0x7b] + pfVar9[0xf] * pfVar27[0x7f] + pfVar11[0xf] * pfVar27[0x83] +
                 pfVar13[0xf] * pfVar27[0x87];
        fVar125 = pfVar25[0xe];
        fVar127 = pfVar25[0xf];
        puVar7[2] = uVar29;
        puVar7[3] = uVar36;
        fVar129 = pfVar27[0x9e];
        fVar131 = pfVar27[0x9f];
        puVar7 = puVar7 + 4;
        uVar6 = uVar28 - 8;
        pfVar9 = pfVar8;
        pfVar11 = pfVar10;
        pfVar13 = pfVar12;
        pfVar15 = pfVar14;
        pfVar17 = pfVar16;
        pfVar19 = pfVar18;
        pfVar21 = pfVar20;
        pfVar23 = pfVar22;
        pfVar25 = pfVar24;
        uVar34 = uVar28;
        pfVar27 = pfVar26;
      }
      uVar29 = NEON_fmax(CONCAT44(fVar39 + fVar46 * fVar51 + fVar135 * fVar139 + fVar71 * fVar75 +
                                  fVar87 * fVar91 + fVar103 * fVar107 + fVar119 * fVar123,
                                  fVar38 + fVar43 * fVar49 + fVar133 * fVar137 + fVar69 * fVar73 +
                                  fVar85 * fVar89 + fVar101 * fVar105 + fVar117 * fVar121),
                         CONCAT44(uVar1,uVar1),4);
      uVar36 = NEON_fmax(CONCAT44(fVar42 + fVar55 * fVar59 + fVar63 * fVar67 + fVar79 * fVar83 +
                                  fVar95 * fVar99 + fVar111 * fVar115 + fVar127 * fVar131,
                                  fVar40 + fVar53 * fVar57 + fVar61 * fVar65 + fVar77 * fVar81 +
                                  fVar93 * fVar97 + fVar109 * fVar113 + fVar125 * fVar129),
                         CONCAT44(uVar1,uVar1),4);
      uVar29 = NEON_fmin(uVar29,CONCAT44(uVar2,uVar2),4);
      uVar36 = NEON_fmin(uVar36,CONCAT44(uVar2,uVar2),4);
      param_5 = puVar7 + 2;
      *puVar7 = uVar29;
      puVar7[1] = uVar36;
    }
    puVar7 = param_5;
    pfVar9 = pfVar8;
    pfVar11 = pfVar10;
    pfVar13 = pfVar12;
    pfVar15 = pfVar14;
    pfVar17 = pfVar16;
    pfVar19 = pfVar18;
    pfVar21 = pfVar20;
    pfVar23 = pfVar22;
    pfVar25 = pfVar24;
    pfVar27 = pfVar26;
    if (((uint)uVar28 >> 2 & 1) != 0) {
      pfVar9 = pfVar8 + 4;
      pfVar11 = pfVar10 + 4;
      pfVar13 = pfVar12 + 4;
      pfVar15 = pfVar14 + 4;
      pfVar17 = pfVar16 + 4;
      pfVar19 = pfVar18 + 4;
      pfVar21 = pfVar20 + 4;
      pfVar23 = pfVar22 + 4;
      pfVar25 = pfVar24 + 4;
      pfVar27 = pfVar26 + 0x28;
      auVar30._0_4_ =
           *pfVar26 + (float)*(undefined8 *)(pfVar26 + 4) * (float)*(undefined8 *)pfVar8 +
           (float)*(undefined8 *)(pfVar26 + 8) * (float)*(undefined8 *)pfVar10 +
           (float)*(undefined8 *)(pfVar26 + 0xc) * (float)*(undefined8 *)pfVar12 +
           (float)*(undefined8 *)(pfVar26 + 0x10) * (float)*(undefined8 *)pfVar14 +
           (float)*(undefined8 *)(pfVar26 + 0x14) * (float)*(undefined8 *)pfVar16 +
           (float)*(undefined8 *)(pfVar26 + 0x18) * (float)*(undefined8 *)pfVar18 +
           (float)*(undefined8 *)(pfVar26 + 0x1c) * (float)*(undefined8 *)pfVar20 +
           (float)*(undefined8 *)(pfVar26 + 0x20) * (float)*(undefined8 *)pfVar22 +
           (float)*(undefined8 *)(pfVar26 + 0x24) * (float)*(undefined8 *)pfVar24;
      auVar30._4_4_ =
           pfVar26[1] +
           (float)((ulong)*(undefined8 *)(pfVar26 + 4) >> 0x20) *
           (float)((ulong)*(undefined8 *)pfVar8 >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar26 + 8) >> 0x20) *
           (float)((ulong)*(undefined8 *)pfVar10 >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar26 + 0xc) >> 0x20) *
           (float)((ulong)*(undefined8 *)pfVar12 >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar26 + 0x10) >> 0x20) *
           (float)((ulong)*(undefined8 *)pfVar14 >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar26 + 0x14) >> 0x20) *
           (float)((ulong)*(undefined8 *)pfVar16 >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar26 + 0x18) >> 0x20) *
           (float)((ulong)*(undefined8 *)pfVar18 >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar26 + 0x1c) >> 0x20) *
           (float)((ulong)*(undefined8 *)pfVar20 >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar26 + 0x20) >> 0x20) *
           (float)((ulong)*(undefined8 *)pfVar22 >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar26 + 0x24) >> 0x20) *
           (float)((ulong)*(undefined8 *)pfVar24 >> 0x20);
      auVar30._8_4_ =
           pfVar26[2] + (float)*(undefined8 *)(pfVar26 + 6) * (float)*(undefined8 *)(pfVar8 + 2) +
           (float)*(undefined8 *)(pfVar26 + 10) * (float)*(undefined8 *)(pfVar10 + 2) +
           (float)*(undefined8 *)(pfVar26 + 0xe) * (float)*(undefined8 *)(pfVar12 + 2) +
           (float)*(undefined8 *)(pfVar26 + 0x12) * (float)*(undefined8 *)(pfVar14 + 2) +
           (float)*(undefined8 *)(pfVar26 + 0x16) * (float)*(undefined8 *)(pfVar16 + 2) +
           (float)*(undefined8 *)(pfVar26 + 0x1a) * (float)*(undefined8 *)(pfVar18 + 2) +
           (float)*(undefined8 *)(pfVar26 + 0x1e) * (float)*(undefined8 *)(pfVar20 + 2) +
           (float)*(undefined8 *)(pfVar26 + 0x22) * (float)*(undefined8 *)(pfVar22 + 2) +
           (float)*(undefined8 *)(pfVar26 + 0x26) * (float)*(undefined8 *)(pfVar24 + 2);
      auVar30._12_4_ =
           pfVar26[3] +
           (float)((ulong)*(undefined8 *)(pfVar26 + 6) >> 0x20) *
           (float)((ulong)*(undefined8 *)(pfVar8 + 2) >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar26 + 10) >> 0x20) *
           (float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar26 + 0xe) >> 0x20) *
           (float)((ulong)*(undefined8 *)(pfVar12 + 2) >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar26 + 0x12) >> 0x20) *
           (float)((ulong)*(undefined8 *)(pfVar14 + 2) >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar26 + 0x16) >> 0x20) *
           (float)((ulong)*(undefined8 *)(pfVar16 + 2) >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar26 + 0x1a) >> 0x20) *
           (float)((ulong)*(undefined8 *)(pfVar18 + 2) >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar26 + 0x1e) >> 0x20) *
           (float)((ulong)*(undefined8 *)(pfVar20 + 2) >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar26 + 0x22) >> 0x20) *
           (float)((ulong)*(undefined8 *)(pfVar22 + 2) >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar26 + 0x26) >> 0x20) *
           (float)((ulong)*(undefined8 *)(pfVar24 + 2) >> 0x20);
      auVar31._4_4_ = uVar1;
      auVar31._0_4_ = uVar1;
      auVar31._8_4_ = uVar1;
      auVar31._12_4_ = uVar1;
      auVar31 = NEON_fmax(auVar30,auVar31,4);
      auVar4._4_4_ = uVar2;
      auVar4._0_4_ = uVar2;
      auVar4._8_4_ = uVar2;
      auVar4._12_4_ = uVar2;
      auVar31 = NEON_fmin(auVar31,auVar4,4);
      puVar7 = param_5 + 2;
      param_5[1] = auVar31._8_8_;
      *param_5 = auVar31._0_8_;
    }
    param_5 = puVar7;
    if ((uVar28 & 3) != 0) {
      auVar32._0_4_ =
           *pfVar27 + (float)*(undefined8 *)(pfVar27 + 4) * (float)*(undefined8 *)pfVar9 +
           (float)*(undefined8 *)(pfVar27 + 8) * (float)*(undefined8 *)pfVar11 +
           (float)*(undefined8 *)(pfVar27 + 0xc) * (float)*(undefined8 *)pfVar13 +
           (float)*(undefined8 *)(pfVar27 + 0x10) * (float)*(undefined8 *)pfVar15 +
           (float)*(undefined8 *)(pfVar27 + 0x14) * (float)*(undefined8 *)pfVar17 +
           (float)*(undefined8 *)(pfVar27 + 0x18) * (float)*(undefined8 *)pfVar19 +
           (float)*(undefined8 *)(pfVar27 + 0x1c) * (float)*(undefined8 *)pfVar21 +
           (float)*(undefined8 *)(pfVar27 + 0x20) * (float)*(undefined8 *)pfVar23 +
           (float)*(undefined8 *)(pfVar27 + 0x24) * (float)*(undefined8 *)pfVar25;
      auVar32._4_4_ =
           pfVar27[1] +
           (float)((ulong)*(undefined8 *)(pfVar27 + 4) >> 0x20) *
           (float)((ulong)*(undefined8 *)pfVar9 >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar27 + 8) >> 0x20) *
           (float)((ulong)*(undefined8 *)pfVar11 >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar27 + 0xc) >> 0x20) *
           (float)((ulong)*(undefined8 *)pfVar13 >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar27 + 0x10) >> 0x20) *
           (float)((ulong)*(undefined8 *)pfVar15 >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar27 + 0x14) >> 0x20) *
           (float)((ulong)*(undefined8 *)pfVar17 >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar27 + 0x18) >> 0x20) *
           (float)((ulong)*(undefined8 *)pfVar19 >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar27 + 0x1c) >> 0x20) *
           (float)((ulong)*(undefined8 *)pfVar21 >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar27 + 0x20) >> 0x20) *
           (float)((ulong)*(undefined8 *)pfVar23 >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar27 + 0x24) >> 0x20) *
           (float)((ulong)*(undefined8 *)pfVar25 >> 0x20);
      auVar32._8_4_ =
           pfVar27[2] + (float)*(undefined8 *)(pfVar27 + 6) * (float)*(undefined8 *)(pfVar9 + 2) +
           (float)*(undefined8 *)(pfVar27 + 10) * (float)*(undefined8 *)(pfVar11 + 2) +
           (float)*(undefined8 *)(pfVar27 + 0xe) * (float)*(undefined8 *)(pfVar13 + 2) +
           (float)*(undefined8 *)(pfVar27 + 0x12) * (float)*(undefined8 *)(pfVar15 + 2) +
           (float)*(undefined8 *)(pfVar27 + 0x16) * (float)*(undefined8 *)(pfVar17 + 2) +
           (float)*(undefined8 *)(pfVar27 + 0x1a) * (float)*(undefined8 *)(pfVar19 + 2) +
           (float)*(undefined8 *)(pfVar27 + 0x1e) * (float)*(undefined8 *)(pfVar21 + 2) +
           (float)*(undefined8 *)(pfVar27 + 0x22) * (float)*(undefined8 *)(pfVar23 + 2) +
           (float)*(undefined8 *)(pfVar27 + 0x26) * (float)*(undefined8 *)(pfVar25 + 2);
      auVar32._12_4_ =
           pfVar27[3] +
           (float)((ulong)*(undefined8 *)(pfVar27 + 6) >> 0x20) *
           (float)((ulong)*(undefined8 *)(pfVar9 + 2) >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar27 + 10) >> 0x20) *
           (float)((ulong)*(undefined8 *)(pfVar11 + 2) >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar27 + 0xe) >> 0x20) *
           (float)((ulong)*(undefined8 *)(pfVar13 + 2) >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar27 + 0x12) >> 0x20) *
           (float)((ulong)*(undefined8 *)(pfVar15 + 2) >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar27 + 0x16) >> 0x20) *
           (float)((ulong)*(undefined8 *)(pfVar17 + 2) >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar27 + 0x1a) >> 0x20) *
           (float)((ulong)*(undefined8 *)(pfVar19 + 2) >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar27 + 0x1e) >> 0x20) *
           (float)((ulong)*(undefined8 *)(pfVar21 + 2) >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar27 + 0x22) >> 0x20) *
           (float)((ulong)*(undefined8 *)(pfVar23 + 2) >> 0x20) +
           (float)((ulong)*(undefined8 *)(pfVar27 + 0x26) >> 0x20) *
           (float)((ulong)*(undefined8 *)(pfVar25 + 2) >> 0x20);
      auVar3._4_4_ = uVar1;
      auVar3._0_4_ = uVar1;
      auVar3._8_4_ = uVar1;
      auVar3._12_4_ = uVar1;
      auVar31 = NEON_fmax(auVar32,auVar3,4);
      auVar5._4_4_ = uVar2;
      auVar5._0_4_ = uVar2;
      auVar5._8_4_ = uVar2;
      auVar5._12_4_ = uVar2;
      auVar33 = NEON_fmin(auVar31,auVar5,4);
      if (((uint)uVar28 >> 1 & 1) != 0) {
        param_5 = puVar7 + 1;
        *puVar7 = auVar33._0_8_;
        uVar34 = auVar33._8_8_;
        auVar33._8_8_ = 0;
        auVar33._0_8_ = uVar34;
        puVar7 = param_5;
        if ((uVar28 & 1) == 0) goto LAB_0040ae44;
      }
      param_5 = (undefined8 *)((long)puVar7 + 4);
      *(int *)puVar7 = auVar33._0_4_;
    }
LAB_0040ae44:
    param_2 = param_2 + -1;
    param_5 = (undefined8 *)((long)param_5 + param_7);
    if (param_2 == 0) {
      return;
    }
  } while( true );
}

