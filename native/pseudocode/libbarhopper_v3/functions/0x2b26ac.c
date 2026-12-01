// rea decompile_all
// name: FUN_002b26ac
// address: 0x2b26ac
// body: available
// range: 0x2b26ac-0x2b2a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b26ac(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
                 undefined8 *param_7,int param_8,int param_9)

{
  undefined1 *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  byte *pbVar9;
  int *piVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  uint3 uVar13;
  uint3 uVar14;
  uint3 uVar15;
  undefined1 auVar16 [15];
  undefined1 auVar17 [13];
  long lVar18;
  ushort uVar19;
  uint uVar20;
  long lVar21;
  undefined8 *puVar22;
  byte bVar23;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  int iVar24;
  int iVar25;
  int iVar32;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  int iVar33;
  undefined1 auVar31 [16];
  int iVar37;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  int iVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined1 uVar42;
  undefined1 uVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  int iVar47;
  int iVar48;
  int iVar51;
  int iVar52;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  int iVar53;
  undefined8 uVar54;
  undefined1 auVar55 [12];
  undefined1 auVar57 [14];
  undefined1 auVar56 [16];
  ushort uVar60;
  ushort uVar61;
  ushort uVar62;
  undefined8 uVar58;
  ushort uVar63;
  ushort uVar64;
  ushort uVar65;
  ushort uVar66;
  undefined1 auVar59 [16];
  short sVar67;
  short sVar70;
  short sVar71;
  short sVar72;
  undefined8 uVar68;
  short sVar73;
  short sVar74;
  short sVar75;
  short sVar76;
  undefined1 auVar69 [16];
  undefined8 uVar77;
  undefined1 auVar78 [16];
  undefined8 uVar79;
  short sVar80;
  short sVar81;
  short sVar82;
  short sVar83;
  short sVar84;
  short sVar85;
  short sVar86;
  short sVar87;
  undefined8 uVar88;
  
  if (param_8 < param_9) {
    do {
      uVar6 = *(uint *)(param_1 + 8);
      iVar5 = param_9 + -4;
      if (param_8 <= param_9 + -4) {
        iVar5 = param_8;
      }
      if (0 < *(int *)(param_3 + 4)) {
        iVar47 = 0;
        do {
          lVar18 = (long)iVar47;
          iVar47 = iVar47 + 0x40;
          Hint_Prefetch(param_4 + lVar18,0,0,0);
        } while (iVar47 < *(int *)(param_3 + 4));
      }
      lVar18 = (long)(int)uVar6;
      puVar22 = (undefined8 *)(param_2 + (long)(int)uVar6 * (long)iVar5);
      if ((int)uVar6 < 0x10) {
        uVar20 = 0;
        auVar49 = ZEXT816(0);
        uVar39 = 0;
        uVar40 = 0;
        uVar41 = 0;
        uVar42 = 0;
        uVar43 = 0;
        uVar44 = 0;
        uVar45 = 0;
        uVar46 = 0;
        iVar47 = 0;
        iVar48 = 0;
        auVar50 = ZEXT816(0);
        auVar35 = ZEXT816(0);
        if (-1 < (int)(uVar6 - 8)) {
LAB_002b28c4:
          bVar7 = *(byte *)(param_3 + 0xc);
          uVar54 = *(undefined8 *)((long)puVar22 + lVar18 * 2);
          uVar68 = *(undefined8 *)(param_4 + (ulong)uVar20);
          uVar58 = *(undefined8 *)((long)puVar22 + lVar18 * 3);
          bVar8 = *(byte *)(param_1 + 0xc);
          uVar77 = *puVar22;
          uVar79 = *(undefined8 *)((long)puVar22 + lVar18);
          sVar67 = (ushort)(byte)uVar68 - (ushort)bVar7;
          sVar70 = (ushort)(byte)((ulong)uVar68 >> 8) - (ushort)bVar7;
          sVar71 = (ushort)(byte)((ulong)uVar68 >> 0x10) - (ushort)bVar7;
          sVar72 = (ushort)(byte)((ulong)uVar68 >> 0x18) - (ushort)bVar7;
          sVar73 = (ushort)(byte)((ulong)uVar68 >> 0x20) - (ushort)bVar7;
          sVar74 = (ushort)(byte)((ulong)uVar68 >> 0x28) - (ushort)bVar7;
          sVar75 = (ushort)(byte)((ulong)uVar68 >> 0x30) - (ushort)bVar7;
          sVar76 = (ushort)(byte)((ulong)uVar68 >> 0x38) - (ushort)bVar7;
          uVar13 = CONCAT12((char)((ulong)uVar77 >> 8),(short)uVar77) & 0xff00ff;
          uVar19 = (ushort)bVar8;
          uVar14 = CONCAT12((char)((ulong)uVar79 >> 8),(short)uVar79) & 0xff00ff;
          uVar60 = (ushort)bVar8;
          uVar61 = (ushort)bVar8;
          uVar62 = (ushort)bVar8;
          uVar63 = (ushort)bVar8;
          uVar64 = (ushort)bVar8;
          uVar65 = (ushort)bVar8;
          uVar66 = (ushort)bVar8;
          iVar24 = auVar35._4_4_;
          iVar37 = auVar35._8_4_;
          iVar38 = auVar35._12_4_;
          iVar51 = auVar50._4_4_;
          iVar52 = auVar50._8_4_;
          iVar53 = auVar50._12_4_;
          iVar25 = auVar49._4_4_;
          iVar32 = auVar49._8_4_;
          iVar33 = auVar49._12_4_;
          puVar22 = puVar22 + 1;
          auVar35._0_4_ =
               auVar35._0_4_ + (int)(short)((short)uVar13 - uVar19) * (int)sVar67 +
               (int)(short)((byte)((ulong)uVar77 >> 0x20) - uVar63) * (int)sVar73;
          auVar35._4_4_ =
               iVar24 + (int)(short)((byte)(uVar13 >> 0x10) - uVar60) * (int)sVar70 +
               (int)(short)((byte)((ulong)uVar77 >> 0x28) - uVar64) * (int)sVar74;
          auVar35._8_4_ =
               iVar37 + (int)(short)((byte)((ulong)uVar77 >> 0x10) - uVar61) * (int)sVar71 +
               (int)(short)((byte)((ulong)uVar77 >> 0x30) - uVar65) * (int)sVar75;
          auVar35._12_4_ =
               iVar38 + (int)(short)((byte)((ulong)uVar77 >> 0x18) - uVar62) * (int)sVar72 +
               (int)(short)((byte)((ulong)uVar77 >> 0x38) - uVar66) * (int)sVar76;
          auVar50._0_4_ =
               auVar50._0_4_ + (int)(short)((short)uVar14 - uVar19) * (int)sVar67 +
               (int)(short)((byte)((ulong)uVar79 >> 0x20) - uVar63) * (int)sVar73;
          auVar50._4_4_ =
               iVar51 + (int)(short)((byte)(uVar14 >> 0x10) - uVar60) * (int)sVar70 +
               (int)(short)((byte)((ulong)uVar79 >> 0x28) - uVar64) * (int)sVar74;
          auVar50._8_4_ =
               iVar52 + (int)(short)((byte)((ulong)uVar79 >> 0x10) - uVar61) * (int)sVar71 +
               (int)(short)((byte)((ulong)uVar79 >> 0x30) - uVar65) * (int)sVar75;
          auVar50._12_4_ =
               iVar53 + (int)(short)((byte)((ulong)uVar79 >> 0x18) - uVar62) * (int)sVar72 +
               (int)(short)((byte)((ulong)uVar79 >> 0x38) - uVar66) * (int)sVar76;
          iVar24 = CONCAT13(uVar42,CONCAT12(uVar41,CONCAT11(uVar40,uVar39))) +
                   (int)(short)((byte)uVar54 - uVar19) * (int)sVar67 +
                   (int)(short)((byte)((ulong)uVar54 >> 0x20) - uVar63) * (int)sVar73;
          uVar39 = (undefined1)iVar24;
          uVar40 = (undefined1)((uint)iVar24 >> 8);
          uVar41 = (undefined1)((uint)iVar24 >> 0x10);
          uVar42 = (undefined1)((uint)iVar24 >> 0x18);
          iVar24 = CONCAT13(uVar46,CONCAT12(uVar45,CONCAT11(uVar44,uVar43))) +
                   (int)(short)((byte)((ulong)uVar54 >> 8) - uVar60) * (int)sVar70 +
                   (int)(short)((byte)((ulong)uVar54 >> 0x28) - uVar64) * (int)sVar74;
          uVar43 = (undefined1)iVar24;
          uVar44 = (undefined1)((uint)iVar24 >> 8);
          uVar45 = (undefined1)((uint)iVar24 >> 0x10);
          uVar46 = (undefined1)((uint)iVar24 >> 0x18);
          iVar47 = iVar47 + (int)(short)((byte)((ulong)uVar54 >> 0x10) - uVar61) * (int)sVar71 +
                   (int)(short)((byte)((ulong)uVar54 >> 0x30) - uVar65) * (int)sVar75;
          iVar48 = iVar48 + (int)(short)((byte)((ulong)uVar54 >> 0x18) - uVar62) * (int)sVar72 +
                   (int)(short)((byte)((ulong)uVar54 >> 0x38) - uVar66) * (int)sVar76;
          auVar49._0_4_ =
               auVar49._0_4_ + (int)(short)((byte)uVar58 - uVar19) * (int)sVar67 +
               (int)(short)((byte)((ulong)uVar58 >> 0x20) - uVar63) * (int)sVar73;
          auVar49._4_4_ =
               iVar25 + (int)(short)((byte)((ulong)uVar58 >> 8) - uVar60) * (int)sVar70 +
               (int)(short)((byte)((ulong)uVar58 >> 0x28) - uVar64) * (int)sVar74;
          auVar49._8_4_ =
               iVar32 + (int)(short)((byte)((ulong)uVar58 >> 0x10) - uVar61) * (int)sVar71 +
               (int)(short)((byte)((ulong)uVar58 >> 0x30) - uVar65) * (int)sVar75;
          auVar49._12_4_ =
               iVar33 + (int)(short)((byte)((ulong)uVar58 >> 0x18) - uVar62) * (int)sVar72 +
               (int)(short)((byte)((ulong)uVar58 >> 0x38) - uVar66) * (int)sVar76;
          uVar20 = uVar20 | 8;
        }
      }
      else {
        bVar7 = *(byte *)(param_3 + 0xc);
        bVar8 = *(byte *)(param_1 + 0xc);
        lVar21 = 0;
        auVar35 = ZEXT816(0);
        auVar50 = ZEXT816(0);
        uVar39 = 0;
        uVar40 = 0;
        uVar41 = 0;
        uVar42 = 0;
        uVar43 = 0;
        uVar44 = 0;
        uVar45 = 0;
        uVar46 = 0;
        iVar47 = 0;
        iVar48 = 0;
        uVar19 = (ushort)bVar8;
        auVar49 = ZEXT816(0);
        do {
          pbVar2 = (byte *)((long)puVar22 + lVar21);
          pbVar9 = (byte *)(param_4 + lVar21);
          Hint_Prefetch(pbVar2 + 0x100,0,0,1);
          pbVar3 = pbVar2 + uVar6;
          uVar58 = *(undefined8 *)(pbVar3 + 8);
          uVar54 = *(undefined8 *)pbVar3;
          Hint_Prefetch(pbVar3 + 0x100,0,0,1);
          pbVar3 = pbVar3 + uVar6;
          uVar77 = *(undefined8 *)(pbVar3 + 8);
          uVar68 = *(undefined8 *)pbVar3;
          Hint_Prefetch(pbVar3 + 0x100,0,0,1);
          pbVar3 = pbVar3 + uVar6;
          uVar88 = *(undefined8 *)(pbVar3 + 8);
          uVar79 = *(undefined8 *)pbVar3;
          sVar80 = (ushort)*pbVar9 - (ushort)bVar7;
          sVar81 = (ushort)pbVar9[1] - (ushort)bVar7;
          sVar82 = (ushort)pbVar9[2] - (ushort)bVar7;
          sVar83 = (ushort)pbVar9[3] - (ushort)bVar7;
          sVar84 = (ushort)pbVar9[4] - (ushort)bVar7;
          sVar85 = (ushort)pbVar9[5] - (ushort)bVar7;
          sVar86 = (ushort)pbVar9[6] - (ushort)bVar7;
          sVar87 = (ushort)pbVar9[7] - (ushort)bVar7;
          uVar60 = (ushort)bVar8;
          uVar61 = (ushort)bVar8;
          uVar62 = (ushort)bVar8;
          uVar63 = (ushort)bVar8;
          uVar64 = (ushort)bVar8;
          uVar65 = (ushort)bVar8;
          uVar66 = (ushort)bVar8;
          uVar13 = CONCAT12((char)((ulong)uVar58 >> 8),(short)uVar58) & 0xff00ff;
          uVar14 = CONCAT12((char)((ulong)uVar77 >> 8),(short)uVar77) & 0xff00ff;
          uVar15 = CONCAT12((char)((ulong)uVar88 >> 8),(short)uVar88) & 0xff00ff;
          sVar67 = (ushort)pbVar9[8] - (ushort)bVar7;
          sVar70 = (ushort)pbVar9[9] - (ushort)bVar7;
          sVar71 = (ushort)pbVar9[10] - (ushort)bVar7;
          sVar72 = (ushort)pbVar9[0xb] - (ushort)bVar7;
          sVar73 = (ushort)pbVar9[0xc] - (ushort)bVar7;
          sVar74 = (ushort)pbVar9[0xd] - (ushort)bVar7;
          sVar75 = (ushort)pbVar9[0xe] - (ushort)bVar7;
          sVar76 = (ushort)pbVar9[0xf] - (ushort)bVar7;
          iVar24 = auVar35._4_4_;
          iVar37 = auVar35._8_4_;
          iVar38 = auVar35._12_4_;
          iVar51 = auVar50._4_4_;
          iVar52 = auVar50._8_4_;
          iVar53 = auVar50._12_4_;
          iVar25 = auVar49._4_4_;
          iVar32 = auVar49._8_4_;
          iVar33 = auVar49._12_4_;
          lVar21 = lVar21 + 0x10;
          auVar35._0_4_ =
               auVar35._0_4_ + (int)(short)(*pbVar2 - uVar19) * (int)sVar80 +
               (int)(short)(pbVar2[8] - uVar19) * (int)sVar67 +
               (int)(short)(pbVar2[4] - uVar63) * (int)sVar84 +
               (int)(short)(pbVar2[0xc] - uVar63) * (int)sVar73;
          auVar35._4_4_ =
               iVar24 + (int)(short)(pbVar2[1] - uVar60) * (int)sVar81 +
               (int)(short)(pbVar2[9] - uVar60) * (int)sVar70 +
               (int)(short)(pbVar2[5] - uVar64) * (int)sVar85 +
               (int)(short)(pbVar2[0xd] - uVar64) * (int)sVar74;
          auVar35._8_4_ =
               iVar37 + (int)(short)(pbVar2[2] - uVar61) * (int)sVar82 +
               (int)(short)(pbVar2[10] - uVar61) * (int)sVar71 +
               (int)(short)(pbVar2[6] - uVar65) * (int)sVar86 +
               (int)(short)(pbVar2[0xe] - uVar65) * (int)sVar75;
          auVar35._12_4_ =
               iVar38 + (int)(short)(pbVar2[3] - uVar62) * (int)sVar83 +
               (int)(short)(pbVar2[0xb] - uVar62) * (int)sVar72 +
               (int)(short)(pbVar2[7] - uVar66) * (int)sVar87 +
               (int)(short)(pbVar2[0xf] - uVar66) * (int)sVar76;
          auVar50._0_4_ =
               auVar50._0_4_ + (int)(short)((byte)uVar54 - uVar19) * (int)sVar80 +
               (int)(short)((short)uVar13 - uVar19) * (int)sVar67 +
               (int)(short)((byte)((ulong)uVar54 >> 0x20) - uVar63) * (int)sVar84 +
               (int)(short)((byte)((ulong)uVar58 >> 0x20) - uVar63) * (int)sVar73;
          auVar50._4_4_ =
               iVar51 + (int)(short)((byte)((ulong)uVar54 >> 8) - uVar60) * (int)sVar81 +
               (int)(short)((byte)(uVar13 >> 0x10) - uVar60) * (int)sVar70 +
               (int)(short)((byte)((ulong)uVar54 >> 0x28) - uVar64) * (int)sVar85 +
               (int)(short)((byte)((ulong)uVar58 >> 0x28) - uVar64) * (int)sVar74;
          auVar50._8_4_ =
               iVar52 + (int)(short)((byte)((ulong)uVar54 >> 0x10) - uVar61) * (int)sVar82 +
               (int)(short)((byte)((ulong)uVar58 >> 0x10) - uVar61) * (int)sVar71 +
               (int)(short)((byte)((ulong)uVar54 >> 0x30) - uVar65) * (int)sVar86 +
               (int)(short)((byte)((ulong)uVar58 >> 0x30) - uVar65) * (int)sVar75;
          auVar50._12_4_ =
               iVar53 + (int)(short)((byte)((ulong)uVar54 >> 0x18) - uVar62) * (int)sVar83 +
               (int)(short)((byte)((ulong)uVar58 >> 0x18) - uVar62) * (int)sVar72 +
               (int)(short)((byte)((ulong)uVar54 >> 0x38) - uVar66) * (int)sVar87 +
               (int)(short)((byte)((ulong)uVar58 >> 0x38) - uVar66) * (int)sVar76;
          iVar24 = CONCAT13(uVar42,CONCAT12(uVar41,CONCAT11(uVar40,uVar39))) +
                   (int)(short)((byte)uVar68 - uVar19) * (int)sVar80 +
                   (int)(short)((short)uVar14 - uVar19) * (int)sVar67 +
                   (int)(short)((byte)((ulong)uVar68 >> 0x20) - uVar63) * (int)sVar84 +
                   (int)(short)((byte)((ulong)uVar77 >> 0x20) - uVar63) * (int)sVar73;
          uVar39 = (undefined1)iVar24;
          uVar40 = (undefined1)((uint)iVar24 >> 8);
          uVar41 = (undefined1)((uint)iVar24 >> 0x10);
          uVar42 = (undefined1)((uint)iVar24 >> 0x18);
          iVar24 = CONCAT13(uVar46,CONCAT12(uVar45,CONCAT11(uVar44,uVar43))) +
                   (int)(short)((byte)((ulong)uVar68 >> 8) - uVar60) * (int)sVar81 +
                   (int)(short)((byte)(uVar14 >> 0x10) - uVar60) * (int)sVar70 +
                   (int)(short)((byte)((ulong)uVar68 >> 0x28) - uVar64) * (int)sVar85 +
                   (int)(short)((byte)((ulong)uVar77 >> 0x28) - uVar64) * (int)sVar74;
          uVar43 = (undefined1)iVar24;
          uVar44 = (undefined1)((uint)iVar24 >> 8);
          uVar45 = (undefined1)((uint)iVar24 >> 0x10);
          uVar46 = (undefined1)((uint)iVar24 >> 0x18);
          iVar47 = iVar47 + (int)(short)((byte)((ulong)uVar68 >> 0x10) - uVar61) * (int)sVar82 +
                   (int)(short)((byte)((ulong)uVar77 >> 0x10) - uVar61) * (int)sVar71 +
                   (int)(short)((byte)((ulong)uVar68 >> 0x30) - uVar65) * (int)sVar86 +
                   (int)(short)((byte)((ulong)uVar77 >> 0x30) - uVar65) * (int)sVar75;
          iVar48 = iVar48 + (int)(short)((byte)((ulong)uVar68 >> 0x18) - uVar62) * (int)sVar83 +
                   (int)(short)((byte)((ulong)uVar77 >> 0x18) - uVar62) * (int)sVar72 +
                   (int)(short)((byte)((ulong)uVar68 >> 0x38) - uVar66) * (int)sVar87 +
                   (int)(short)((byte)((ulong)uVar77 >> 0x38) - uVar66) * (int)sVar76;
          auVar49._0_4_ =
               auVar49._0_4_ + (int)(short)((byte)uVar79 - uVar19) * (int)sVar80 +
               (int)(short)((short)uVar15 - uVar19) * (int)sVar67 +
               (int)(short)((byte)((ulong)uVar79 >> 0x20) - uVar63) * (int)sVar84 +
               (int)(short)((byte)((ulong)uVar88 >> 0x20) - uVar63) * (int)sVar73;
          auVar49._4_4_ =
               iVar25 + (int)(short)((byte)((ulong)uVar79 >> 8) - uVar60) * (int)sVar81 +
               (int)(short)((byte)(uVar15 >> 0x10) - uVar60) * (int)sVar70 +
               (int)(short)((byte)((ulong)uVar79 >> 0x28) - uVar64) * (int)sVar85 +
               (int)(short)((byte)((ulong)uVar88 >> 0x28) - uVar64) * (int)sVar74;
          auVar49._8_4_ =
               iVar32 + (int)(short)((byte)((ulong)uVar79 >> 0x10) - uVar61) * (int)sVar82 +
               (int)(short)((byte)((ulong)uVar88 >> 0x10) - uVar61) * (int)sVar71 +
               (int)(short)((byte)((ulong)uVar79 >> 0x30) - uVar65) * (int)sVar86 +
               (int)(short)((byte)((ulong)uVar88 >> 0x30) - uVar65) * (int)sVar75;
          auVar49._12_4_ =
               iVar33 + (int)(short)((byte)((ulong)uVar79 >> 0x18) - uVar62) * (int)sVar83 +
               (int)(short)((byte)((ulong)uVar88 >> 0x18) - uVar62) * (int)sVar72 +
               (int)(short)((byte)((ulong)uVar79 >> 0x38) - uVar66) * (int)sVar87 +
               (int)(short)((byte)((ulong)uVar88 >> 0x38) - uVar66) * (int)sVar76;
          Hint_Prefetch(pbVar3 + 0x100,0,0,1);
        } while (lVar21 <= lVar18 + -0x10);
        uVar20 = uVar6 & 0xfffffff0;
        puVar22 = (undefined8 *)((long)puVar22 + lVar21);
        if ((int)uVar20 <= (int)(uVar6 - 8)) goto LAB_002b28c4;
      }
      if ((int)uVar20 < (int)uVar6) {
        bVar7 = *(byte *)(param_3 + 0xc);
        puVar22 = (undefined8 *)((long)puVar22 - (long)(int)((uVar20 - uVar6) + 8));
        uVar54 = *(undefined8 *)(param_4 + -8 + lVar18);
        uVar79 = *puVar22;
        puVar22 = (undefined8 *)((long)puVar22 + lVar18);
        puVar4 = (undefined8 *)((long)puVar22 + lVar18);
        bVar8 = *(byte *)(param_1 + 0xc);
        uVar68 = *puVar22;
        uVar77 = *puVar4;
        uVar58 = *(undefined8 *)((long)puVar4 + lVar18);
        bVar23 = (byte)((ulong)uVar54 >> 0x20);
        bVar26 = (byte)((ulong)uVar54 >> 0x28);
        auVar16[10] = bVar26;
        auVar16._0_10_ = (unkuint10)bVar23 << 0x40;
        auVar16[0xb] = 0;
        bVar27 = (byte)((ulong)uVar54 >> 0x30);
        auVar16[0xc] = bVar27;
        auVar16[0xd] = 0;
        bVar28 = (byte)((ulong)uVar54 >> 0x38);
        auVar16[0xe] = bVar28;
        auVar17._2_11_ = auVar16._4_11_;
        auVar17._0_2_ = (ushort)(byte)((ulong)uVar54 >> 8) - (ushort)bVar7;
        auVar55._0_4_ = auVar17._0_4_ << 0x10;
        auVar55._4_2_ = (ushort)(byte)((ulong)uVar54 >> 0x10) - (ushort)bVar7;
        auVar55._6_2_ = (ushort)(byte)((ulong)uVar54 >> 0x18) - (ushort)bVar7;
        auVar55._8_2_ = (ushort)bVar23 - (ushort)bVar7;
        auVar55._10_2_ = (ushort)bVar26 - (ushort)bVar7;
        auVar56._12_2_ = (ushort)bVar27 - (ushort)bVar7;
        auVar56._0_12_ = auVar55;
        auVar56._14_2_ = (ushort)bVar28 - (ushort)bVar7;
        auVar57 = auVar56._2_14_;
        switch(uVar20 - uVar6) {
        case 0xffffffff:
          auVar56._12_2_ = 0;
        case 0xfffffffe:
          auVar56._10_2_ = 0;
        case 0xfffffffd:
          auVar56._8_2_ = 0;
        case 0xfffffffc:
          auVar59._8_8_ = 0;
          auVar59._0_8_ = auVar56._8_8_;
          auVar56 = auVar59 << 0x40;
        case 0xfffffffb:
          auVar69._10_6_ = 0;
          auVar69._0_10_ = auVar56._6_10_;
          auVar56 = auVar69 << 0x30;
        case 0xfffffffa:
          auVar78._12_4_ = 0;
          auVar78._0_12_ = auVar56._4_12_;
          auVar57 = SUB1614(auVar78 << 0x20,2);
        default:
          uVar19 = (ushort)bVar8;
          uVar60 = (ushort)bVar8;
          uVar61 = (ushort)bVar8;
          uVar62 = (ushort)bVar8;
          uVar63 = (ushort)bVar8;
          uVar64 = (ushort)bVar8;
          uVar65 = (ushort)bVar8;
          sVar73 = auVar57._0_2_;
          sVar74 = auVar57._2_2_;
          sVar75 = auVar57._4_2_;
          iVar24 = auVar35._4_4_;
          iVar37 = auVar35._8_4_;
          iVar38 = auVar35._12_4_;
          iVar51 = auVar50._4_4_;
          iVar52 = auVar50._8_4_;
          iVar53 = auVar50._12_4_;
          iVar25 = auVar49._4_4_;
          iVar32 = auVar49._8_4_;
          iVar33 = auVar49._12_4_;
          sVar67 = auVar57._6_2_;
          sVar70 = auVar57._8_2_;
          sVar71 = auVar57._10_2_;
          sVar72 = auVar57._12_2_;
          auVar35._0_4_ =
               auVar35._0_4_ + (int)(short)((byte)((ulong)uVar79 >> 0x20) - uVar19) * (int)sVar67;
          auVar35._4_4_ =
               iVar24 + (int)(short)((byte)((ulong)uVar79 >> 8) - uVar60) * (int)sVar73 +
               (int)(short)((byte)((ulong)uVar79 >> 0x28) - uVar63) * (int)sVar70;
          auVar35._8_4_ =
               iVar37 + (int)(short)((byte)((ulong)uVar79 >> 0x10) - uVar61) * (int)sVar74 +
               (int)(short)((byte)((ulong)uVar79 >> 0x30) - uVar64) * (int)sVar71;
          auVar35._12_4_ =
               iVar38 + (int)(short)((byte)((ulong)uVar79 >> 0x18) - uVar62) * (int)sVar75 +
               (int)(short)((byte)((ulong)uVar79 >> 0x38) - uVar65) * (int)sVar72;
          auVar50._0_4_ =
               auVar50._0_4_ + (int)(short)((byte)((ulong)uVar68 >> 0x20) - uVar19) * (int)sVar67;
          auVar50._4_4_ =
               iVar51 + (int)(short)((byte)((ulong)uVar68 >> 8) - uVar60) * (int)sVar73 +
               (int)(short)((byte)((ulong)uVar68 >> 0x28) - uVar63) * (int)sVar70;
          auVar50._8_4_ =
               iVar52 + (int)(short)((byte)((ulong)uVar68 >> 0x10) - uVar61) * (int)sVar74 +
               (int)(short)((byte)((ulong)uVar68 >> 0x30) - uVar64) * (int)sVar71;
          auVar50._12_4_ =
               iVar53 + (int)(short)((byte)((ulong)uVar68 >> 0x18) - uVar62) * (int)sVar75 +
               (int)(short)((byte)((ulong)uVar68 >> 0x38) - uVar65) * (int)sVar72;
          iVar24 = CONCAT13(uVar42,CONCAT12(uVar41,CONCAT11(uVar40,uVar39))) +
                   (int)(short)((byte)((ulong)uVar77 >> 0x20) - uVar19) * (int)sVar67;
          uVar39 = (undefined1)iVar24;
          uVar40 = (undefined1)((uint)iVar24 >> 8);
          uVar41 = (undefined1)((uint)iVar24 >> 0x10);
          uVar42 = (undefined1)((uint)iVar24 >> 0x18);
          iVar24 = CONCAT13(uVar46,CONCAT12(uVar45,CONCAT11(uVar44,uVar43))) +
                   (int)(short)((byte)((ulong)uVar77 >> 8) - uVar60) * (int)sVar73 +
                   (int)(short)((byte)((ulong)uVar77 >> 0x28) - uVar63) * (int)sVar70;
          uVar43 = (undefined1)iVar24;
          uVar44 = (undefined1)((uint)iVar24 >> 8);
          uVar45 = (undefined1)((uint)iVar24 >> 0x10);
          uVar46 = (undefined1)((uint)iVar24 >> 0x18);
          iVar47 = iVar47 + (int)(short)((byte)((ulong)uVar77 >> 0x10) - uVar61) * (int)sVar74 +
                   (int)(short)((byte)((ulong)uVar77 >> 0x30) - uVar64) * (int)sVar71;
          iVar48 = iVar48 + (int)(short)((byte)((ulong)uVar77 >> 0x18) - uVar62) * (int)sVar75 +
                   (int)(short)((byte)((ulong)uVar77 >> 0x38) - uVar65) * (int)sVar72;
          auVar49._0_4_ =
               auVar49._0_4_ + (int)(short)((byte)((ulong)uVar58 >> 0x20) - uVar19) * (int)sVar67;
          auVar49._4_4_ =
               iVar25 + (int)(short)((byte)((ulong)uVar58 >> 8) - uVar60) * (int)sVar73 +
               (int)(short)((byte)((ulong)uVar58 >> 0x28) - uVar63) * (int)sVar70;
          auVar49._8_4_ =
               iVar32 + (int)(short)((byte)((ulong)uVar58 >> 0x10) - uVar61) * (int)sVar74 +
               (int)(short)((byte)((ulong)uVar58 >> 0x30) - uVar64) * (int)sVar71;
          auVar49._12_4_ =
               iVar33 + (int)(short)((byte)((ulong)uVar58 >> 0x18) - uVar62) * (int)sVar75 +
               (int)(short)((byte)((ulong)uVar58 >> 0x38) - uVar65) * (int)sVar72;
        }
      }
      auVar56 = NEON_ext(auVar35,auVar35,8,1);
      auVar59 = NEON_ext(auVar50,auVar50,8,1);
      auVar11[1] = uVar40;
      auVar11[0] = uVar39;
      auVar11[2] = uVar41;
      auVar11[3] = uVar42;
      auVar11[4] = uVar43;
      auVar11[5] = uVar44;
      auVar11[6] = uVar45;
      auVar11[7] = uVar46;
      auVar11._8_4_ = iVar47;
      auVar11._12_4_ = iVar48;
      auVar12[1] = uVar40;
      auVar12[0] = uVar39;
      auVar12[2] = uVar41;
      auVar12[3] = uVar42;
      auVar12[4] = uVar43;
      auVar12[5] = uVar44;
      auVar12[6] = uVar45;
      auVar12[7] = uVar46;
      auVar12._8_4_ = iVar47;
      auVar12._12_4_ = iVar48;
      auVar69 = NEON_ext(auVar11,auVar12,8,1);
      auVar78 = NEON_ext(auVar49,auVar49,8,1);
      iVar47 = auVar35._0_4_ + auVar35._4_4_ + auVar56._0_4_ + auVar56._4_4_;
      iVar24 = auVar50._0_4_ + auVar50._4_4_ + auVar59._0_4_ + auVar59._4_4_;
      auVar31._4_4_ = iVar24;
      auVar31._0_4_ = iVar47;
      iVar48 = CONCAT13(uVar42,CONCAT12(uVar41,CONCAT11(uVar40,uVar39))) +
               CONCAT13(uVar46,CONCAT12(uVar45,CONCAT11(uVar44,uVar43))) +
               auVar69._0_4_ + auVar69._4_4_;
      iVar25 = auVar49._0_4_ + auVar49._4_4_ + auVar78._0_4_ + auVar78._4_4_;
      auVar31._12_4_ = iVar25;
      auVar31._8_4_ = iVar48;
      if (param_7[3] != 0) {
        piVar10 = (int *)(param_7[3] + (long)iVar5 * 4);
        auVar31._0_4_ = *piVar10 + iVar47;
        auVar31._4_4_ = piVar10[1] + iVar24;
        auVar31._8_4_ = piVar10[2] + iVar48;
        auVar31._12_4_ = piVar10[3] + iVar25;
      }
      bVar7 = *(byte *)(param_5 + 0xc);
      auVar34._0_4_ = (undefined4)*(undefined8 *)((long)param_7 + 4);
      auVar34._4_4_ = auVar34._0_4_;
      auVar34._8_4_ = auVar34._0_4_;
      auVar34._12_4_ = auVar34._0_4_;
      auVar49 = NEON_smax(auVar34,ZEXT816(0),4);
      auVar49 = NEON_sshl(auVar31,auVar49,4);
      auVar35 = NEON_smin(auVar34,ZEXT816(0),4);
      lVar18 = (long)(int)*param_7;
      auVar29._4_4_ = (int)((ulong)(auVar49._4_4_ * lVar18 * 2) >> 0x20);
      auVar29._0_4_ = (int)((ulong)(auVar49._0_4_ * lVar18 * 2) >> 0x20);
      auVar29._8_4_ = (int)((ulong)(auVar49._8_4_ * lVar18 * 2) >> 0x20);
      auVar29._12_4_ = (int)((ulong)(auVar49._12_4_ * lVar18 * 2) >> 0x20);
      auVar49 = NEON_srshl(auVar29,auVar35,4);
      auVar30._0_4_ = (uint)bVar7 + auVar49._0_4_;
      auVar30._4_4_ = (uint)bVar7 + auVar49._4_4_;
      auVar30._8_4_ = (uint)bVar7 + auVar49._8_4_;
      auVar30._12_4_ = (uint)bVar7 + auVar49._12_4_;
      auVar36._8_8_ = auVar35._8_8_;
      auVar36._0_8_ = NEON_sqxtn(auVar35._0_8_,auVar30,4);
      auVar49 = NEON_sqxtn2(auVar36,auVar30,4);
      uVar39 = *(undefined1 *)(param_7 + 4);
      uVar40 = *(undefined1 *)((long)param_7 + 0x21);
      uVar54 = NEON_sqxtun(auVar49._0_8_,auVar49,2);
      puVar1 = (undefined1 *)(param_6 + iVar5);
      uVar54 = NEON_umax(uVar54,CONCAT17(uVar39,CONCAT16(uVar39,CONCAT15(uVar39,CONCAT14(uVar39,
                                                  CONCAT13(uVar39,CONCAT12(uVar39,CONCAT11(uVar39,
                                                  uVar39))))))),1);
      param_8 = iVar5 + 4;
      uVar54 = NEON_umin(uVar54,CONCAT17(uVar40,CONCAT16(uVar40,CONCAT15(uVar40,CONCAT14(uVar40,
                                                  CONCAT13(uVar40,CONCAT12(uVar40,CONCAT11(uVar40,
                                                  uVar40))))))),1);
      *puVar1 = (char)uVar54;
      puVar1[1] = (char)((ulong)uVar54 >> 8);
      puVar1[2] = (char)((ulong)uVar54 >> 0x10);
      puVar1[3] = (char)((ulong)uVar54 >> 0x18);
    } while (param_8 < param_9);
  }
  return;
}

