// rea decompile_all
// name: FUN_00300f18
// address: 0x300f18
// body: available
// range: 0x300f18-0x30129b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00300f18(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
                 undefined8 *param_7,int param_8,int param_9)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  byte *pbVar8;
  int *piVar9;
  undefined2 uVar10;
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
  int iVar23;
  byte bVar24;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  int iVar25;
  int iVar32;
  int iVar34;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  int iVar33;
  int iVar35;
  int iVar36;
  undefined1 auVar31 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  int iVar39;
  undefined2 uVar40;
  int iVar41;
  int iVar42;
  int iVar45;
  int iVar46;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  int iVar47;
  undefined8 uVar48;
  undefined1 auVar49 [12];
  undefined1 auVar51 [14];
  undefined1 auVar50 [16];
  ushort uVar54;
  ushort uVar55;
  ushort uVar56;
  undefined8 uVar52;
  ushort uVar57;
  ushort uVar58;
  ushort uVar59;
  ushort uVar60;
  undefined1 auVar53 [16];
  short sVar61;
  short sVar64;
  short sVar65;
  short sVar66;
  undefined8 uVar62;
  short sVar67;
  short sVar68;
  short sVar69;
  short sVar70;
  undefined1 auVar63 [16];
  undefined8 uVar71;
  undefined1 auVar72 [16];
  undefined8 uVar73;
  short sVar74;
  short sVar75;
  short sVar76;
  short sVar77;
  short sVar78;
  short sVar79;
  short sVar80;
  short sVar81;
  undefined8 uVar82;
  
  if (param_8 < param_9) {
    do {
      uVar5 = *(uint *)(param_1 + 8);
      iVar4 = param_9 + -4;
      if (param_8 <= param_9 + -4) {
        iVar4 = param_8;
      }
      if (0 < *(int *)(param_3 + 4)) {
        iVar23 = 0;
        do {
          lVar18 = (long)iVar23;
          iVar23 = iVar23 + 0x40;
          Hint_Prefetch(param_4 + lVar18,0,0,0);
        } while (iVar23 < *(int *)(param_3 + 4));
      }
      lVar18 = (long)(int)uVar5;
      puVar22 = (undefined8 *)(param_2 + (long)(int)uVar5 * (long)iVar4);
      if ((int)uVar5 < 0x10) {
        uVar20 = 0;
        auVar43 = ZEXT816(0);
        iVar23 = 0;
        iVar25 = 0;
        iVar41 = 0;
        iVar42 = 0;
        auVar44 = ZEXT816(0);
        auVar38 = ZEXT816(0);
        iVar33 = 0;
        iVar35 = 0;
        if (-1 < (int)(uVar5 - 8)) {
LAB_00301110:
          bVar6 = *(byte *)(param_3 + 0xc);
          uVar48 = *(undefined8 *)((long)puVar22 + lVar18 * 2);
          uVar62 = *(undefined8 *)(param_4 + (ulong)uVar20);
          uVar52 = *(undefined8 *)((long)puVar22 + lVar18 * 3);
          bVar7 = *(byte *)(param_1 + 0xc);
          uVar71 = *puVar22;
          uVar73 = *(undefined8 *)((long)puVar22 + lVar18);
          sVar61 = (ushort)(byte)uVar62 - (ushort)bVar6;
          sVar64 = (ushort)(byte)((ulong)uVar62 >> 8) - (ushort)bVar6;
          sVar65 = (ushort)(byte)((ulong)uVar62 >> 0x10) - (ushort)bVar6;
          sVar66 = (ushort)(byte)((ulong)uVar62 >> 0x18) - (ushort)bVar6;
          sVar67 = (ushort)(byte)((ulong)uVar62 >> 0x20) - (ushort)bVar6;
          sVar68 = (ushort)(byte)((ulong)uVar62 >> 0x28) - (ushort)bVar6;
          sVar69 = (ushort)(byte)((ulong)uVar62 >> 0x30) - (ushort)bVar6;
          sVar70 = (ushort)(byte)((ulong)uVar62 >> 0x38) - (ushort)bVar6;
          uVar13 = CONCAT12((char)((ulong)uVar71 >> 8),(short)uVar71) & 0xff00ff;
          uVar19 = (ushort)bVar7;
          uVar14 = CONCAT12((char)((ulong)uVar73 >> 8),(short)uVar73) & 0xff00ff;
          uVar54 = (ushort)bVar7;
          uVar55 = (ushort)bVar7;
          uVar56 = (ushort)bVar7;
          uVar57 = (ushort)bVar7;
          uVar58 = (ushort)bVar7;
          uVar59 = (ushort)bVar7;
          uVar60 = (ushort)bVar7;
          iVar23 = auVar38._4_4_;
          iVar25 = auVar38._8_4_;
          iVar39 = auVar38._12_4_;
          iVar45 = auVar44._4_4_;
          iVar46 = auVar44._8_4_;
          iVar47 = auVar44._12_4_;
          iVar32 = auVar43._4_4_;
          iVar34 = auVar43._8_4_;
          iVar36 = auVar43._12_4_;
          puVar22 = puVar22 + 1;
          auVar38._0_4_ =
               auVar38._0_4_ + (int)(short)((short)uVar13 - uVar19) * (int)sVar61 +
               (int)(short)((byte)((ulong)uVar71 >> 0x20) - uVar57) * (int)sVar67;
          auVar38._4_4_ =
               iVar23 + (int)(short)((byte)(uVar13 >> 0x10) - uVar54) * (int)sVar64 +
               (int)(short)((byte)((ulong)uVar71 >> 0x28) - uVar58) * (int)sVar68;
          auVar38._8_4_ =
               iVar25 + (int)(short)((byte)((ulong)uVar71 >> 0x10) - uVar55) * (int)sVar65 +
               (int)(short)((byte)((ulong)uVar71 >> 0x30) - uVar59) * (int)sVar69;
          auVar38._12_4_ =
               iVar39 + (int)(short)((byte)((ulong)uVar71 >> 0x18) - uVar56) * (int)sVar66 +
               (int)(short)((byte)((ulong)uVar71 >> 0x38) - uVar60) * (int)sVar70;
          auVar44._0_4_ =
               auVar44._0_4_ + (int)(short)((short)uVar14 - uVar19) * (int)sVar61 +
               (int)(short)((byte)((ulong)uVar73 >> 0x20) - uVar57) * (int)sVar67;
          auVar44._4_4_ =
               iVar45 + (int)(short)((byte)(uVar14 >> 0x10) - uVar54) * (int)sVar64 +
               (int)(short)((byte)((ulong)uVar73 >> 0x28) - uVar58) * (int)sVar68;
          auVar44._8_4_ =
               iVar46 + (int)(short)((byte)((ulong)uVar73 >> 0x10) - uVar55) * (int)sVar65 +
               (int)(short)((byte)((ulong)uVar73 >> 0x30) - uVar59) * (int)sVar69;
          auVar44._12_4_ =
               iVar47 + (int)(short)((byte)((ulong)uVar73 >> 0x18) - uVar56) * (int)sVar66 +
               (int)(short)((byte)((ulong)uVar73 >> 0x38) - uVar60) * (int)sVar70;
          iVar23 = iVar33 + (int)(short)((byte)uVar48 - uVar19) * (int)sVar61 +
                   (int)(short)((byte)((ulong)uVar48 >> 0x20) - uVar57) * (int)sVar67;
          iVar25 = iVar35 + (int)(short)((byte)((ulong)uVar48 >> 8) - uVar54) * (int)sVar64 +
                   (int)(short)((byte)((ulong)uVar48 >> 0x28) - uVar58) * (int)sVar68;
          iVar41 = iVar41 + (int)(short)((byte)((ulong)uVar48 >> 0x10) - uVar55) * (int)sVar65 +
                   (int)(short)((byte)((ulong)uVar48 >> 0x30) - uVar59) * (int)sVar69;
          iVar42 = iVar42 + (int)(short)((byte)((ulong)uVar48 >> 0x18) - uVar56) * (int)sVar66 +
                   (int)(short)((byte)((ulong)uVar48 >> 0x38) - uVar60) * (int)sVar70;
          auVar43._0_4_ =
               auVar43._0_4_ + (int)(short)((byte)uVar52 - uVar19) * (int)sVar61 +
               (int)(short)((byte)((ulong)uVar52 >> 0x20) - uVar57) * (int)sVar67;
          auVar43._4_4_ =
               iVar32 + (int)(short)((byte)((ulong)uVar52 >> 8) - uVar54) * (int)sVar64 +
               (int)(short)((byte)((ulong)uVar52 >> 0x28) - uVar58) * (int)sVar68;
          auVar43._8_4_ =
               iVar34 + (int)(short)((byte)((ulong)uVar52 >> 0x10) - uVar55) * (int)sVar65 +
               (int)(short)((byte)((ulong)uVar52 >> 0x30) - uVar59) * (int)sVar69;
          auVar43._12_4_ =
               iVar36 + (int)(short)((byte)((ulong)uVar52 >> 0x18) - uVar56) * (int)sVar66 +
               (int)(short)((byte)((ulong)uVar52 >> 0x38) - uVar60) * (int)sVar70;
          uVar20 = uVar20 | 8;
        }
      }
      else {
        bVar6 = *(byte *)(param_3 + 0xc);
        bVar7 = *(byte *)(param_1 + 0xc);
        lVar21 = 0;
        auVar38 = ZEXT816(0);
        auVar44 = ZEXT816(0);
        iVar23 = 0;
        iVar25 = 0;
        iVar41 = 0;
        iVar42 = 0;
        uVar19 = (ushort)bVar7;
        auVar43 = ZEXT816(0);
        do {
          pbVar1 = (byte *)((long)puVar22 + lVar21);
          pbVar8 = (byte *)(param_4 + lVar21);
          Hint_Prefetch(pbVar1 + 0x100,0,0,1);
          pbVar2 = pbVar1 + uVar5;
          uVar52 = *(undefined8 *)(pbVar2 + 8);
          uVar48 = *(undefined8 *)pbVar2;
          Hint_Prefetch(pbVar2 + 0x100,0,0,1);
          pbVar2 = pbVar2 + uVar5;
          uVar71 = *(undefined8 *)(pbVar2 + 8);
          uVar62 = *(undefined8 *)pbVar2;
          Hint_Prefetch(pbVar2 + 0x100,0,0,1);
          pbVar2 = pbVar2 + uVar5;
          uVar82 = *(undefined8 *)(pbVar2 + 8);
          uVar73 = *(undefined8 *)pbVar2;
          sVar74 = (ushort)*pbVar8 - (ushort)bVar6;
          sVar75 = (ushort)pbVar8[1] - (ushort)bVar6;
          sVar76 = (ushort)pbVar8[2] - (ushort)bVar6;
          sVar77 = (ushort)pbVar8[3] - (ushort)bVar6;
          sVar78 = (ushort)pbVar8[4] - (ushort)bVar6;
          sVar79 = (ushort)pbVar8[5] - (ushort)bVar6;
          sVar80 = (ushort)pbVar8[6] - (ushort)bVar6;
          sVar81 = (ushort)pbVar8[7] - (ushort)bVar6;
          uVar54 = (ushort)bVar7;
          uVar55 = (ushort)bVar7;
          uVar56 = (ushort)bVar7;
          uVar57 = (ushort)bVar7;
          uVar58 = (ushort)bVar7;
          uVar59 = (ushort)bVar7;
          uVar60 = (ushort)bVar7;
          uVar13 = CONCAT12((char)((ulong)uVar52 >> 8),(short)uVar52) & 0xff00ff;
          uVar14 = CONCAT12((char)((ulong)uVar71 >> 8),(short)uVar71) & 0xff00ff;
          uVar15 = CONCAT12((char)((ulong)uVar82 >> 8),(short)uVar82) & 0xff00ff;
          sVar61 = (ushort)pbVar8[8] - (ushort)bVar6;
          sVar64 = (ushort)pbVar8[9] - (ushort)bVar6;
          sVar65 = (ushort)pbVar8[10] - (ushort)bVar6;
          sVar66 = (ushort)pbVar8[0xb] - (ushort)bVar6;
          sVar67 = (ushort)pbVar8[0xc] - (ushort)bVar6;
          sVar68 = (ushort)pbVar8[0xd] - (ushort)bVar6;
          sVar69 = (ushort)pbVar8[0xe] - (ushort)bVar6;
          sVar70 = (ushort)pbVar8[0xf] - (ushort)bVar6;
          iVar34 = auVar38._4_4_;
          iVar36 = auVar38._8_4_;
          iVar39 = auVar38._12_4_;
          iVar45 = auVar44._4_4_;
          iVar46 = auVar44._8_4_;
          iVar47 = auVar44._12_4_;
          iVar33 = auVar43._4_4_;
          iVar35 = auVar43._8_4_;
          iVar32 = auVar43._12_4_;
          lVar21 = lVar21 + 0x10;
          auVar38._0_4_ =
               auVar38._0_4_ + (int)(short)(*pbVar1 - uVar19) * (int)sVar74 +
               (int)(short)(pbVar1[8] - uVar19) * (int)sVar61 +
               (int)(short)(pbVar1[4] - uVar57) * (int)sVar78 +
               (int)(short)(pbVar1[0xc] - uVar57) * (int)sVar67;
          auVar38._4_4_ =
               iVar34 + (int)(short)(pbVar1[1] - uVar54) * (int)sVar75 +
               (int)(short)(pbVar1[9] - uVar54) * (int)sVar64 +
               (int)(short)(pbVar1[5] - uVar58) * (int)sVar79 +
               (int)(short)(pbVar1[0xd] - uVar58) * (int)sVar68;
          auVar38._8_4_ =
               iVar36 + (int)(short)(pbVar1[2] - uVar55) * (int)sVar76 +
               (int)(short)(pbVar1[10] - uVar55) * (int)sVar65 +
               (int)(short)(pbVar1[6] - uVar59) * (int)sVar80 +
               (int)(short)(pbVar1[0xe] - uVar59) * (int)sVar69;
          auVar38._12_4_ =
               iVar39 + (int)(short)(pbVar1[3] - uVar56) * (int)sVar77 +
               (int)(short)(pbVar1[0xb] - uVar56) * (int)sVar66 +
               (int)(short)(pbVar1[7] - uVar60) * (int)sVar81 +
               (int)(short)(pbVar1[0xf] - uVar60) * (int)sVar70;
          auVar44._0_4_ =
               auVar44._0_4_ + (int)(short)((byte)uVar48 - uVar19) * (int)sVar74 +
               (int)(short)((short)uVar13 - uVar19) * (int)sVar61 +
               (int)(short)((byte)((ulong)uVar48 >> 0x20) - uVar57) * (int)sVar78 +
               (int)(short)((byte)((ulong)uVar52 >> 0x20) - uVar57) * (int)sVar67;
          auVar44._4_4_ =
               iVar45 + (int)(short)((byte)((ulong)uVar48 >> 8) - uVar54) * (int)sVar75 +
               (int)(short)((byte)(uVar13 >> 0x10) - uVar54) * (int)sVar64 +
               (int)(short)((byte)((ulong)uVar48 >> 0x28) - uVar58) * (int)sVar79 +
               (int)(short)((byte)((ulong)uVar52 >> 0x28) - uVar58) * (int)sVar68;
          auVar44._8_4_ =
               iVar46 + (int)(short)((byte)((ulong)uVar48 >> 0x10) - uVar55) * (int)sVar76 +
               (int)(short)((byte)((ulong)uVar52 >> 0x10) - uVar55) * (int)sVar65 +
               (int)(short)((byte)((ulong)uVar48 >> 0x30) - uVar59) * (int)sVar80 +
               (int)(short)((byte)((ulong)uVar52 >> 0x30) - uVar59) * (int)sVar69;
          auVar44._12_4_ =
               iVar47 + (int)(short)((byte)((ulong)uVar48 >> 0x18) - uVar56) * (int)sVar77 +
               (int)(short)((byte)((ulong)uVar52 >> 0x18) - uVar56) * (int)sVar66 +
               (int)(short)((byte)((ulong)uVar48 >> 0x38) - uVar60) * (int)sVar81 +
               (int)(short)((byte)((ulong)uVar52 >> 0x38) - uVar60) * (int)sVar70;
          iVar23 = iVar23 + (int)(short)((byte)uVar62 - uVar19) * (int)sVar74 +
                   (int)(short)((short)uVar14 - uVar19) * (int)sVar61 +
                   (int)(short)((byte)((ulong)uVar62 >> 0x20) - uVar57) * (int)sVar78 +
                   (int)(short)((byte)((ulong)uVar71 >> 0x20) - uVar57) * (int)sVar67;
          iVar25 = iVar25 + (int)(short)((byte)((ulong)uVar62 >> 8) - uVar54) * (int)sVar75 +
                   (int)(short)((byte)(uVar14 >> 0x10) - uVar54) * (int)sVar64 +
                   (int)(short)((byte)((ulong)uVar62 >> 0x28) - uVar58) * (int)sVar79 +
                   (int)(short)((byte)((ulong)uVar71 >> 0x28) - uVar58) * (int)sVar68;
          iVar41 = iVar41 + (int)(short)((byte)((ulong)uVar62 >> 0x10) - uVar55) * (int)sVar76 +
                   (int)(short)((byte)((ulong)uVar71 >> 0x10) - uVar55) * (int)sVar65 +
                   (int)(short)((byte)((ulong)uVar62 >> 0x30) - uVar59) * (int)sVar80 +
                   (int)(short)((byte)((ulong)uVar71 >> 0x30) - uVar59) * (int)sVar69;
          iVar42 = iVar42 + (int)(short)((byte)((ulong)uVar62 >> 0x18) - uVar56) * (int)sVar77 +
                   (int)(short)((byte)((ulong)uVar71 >> 0x18) - uVar56) * (int)sVar66 +
                   (int)(short)((byte)((ulong)uVar62 >> 0x38) - uVar60) * (int)sVar81 +
                   (int)(short)((byte)((ulong)uVar71 >> 0x38) - uVar60) * (int)sVar70;
          auVar43._0_4_ =
               auVar43._0_4_ + (int)(short)((byte)uVar73 - uVar19) * (int)sVar74 +
               (int)(short)((short)uVar15 - uVar19) * (int)sVar61 +
               (int)(short)((byte)((ulong)uVar73 >> 0x20) - uVar57) * (int)sVar78 +
               (int)(short)((byte)((ulong)uVar82 >> 0x20) - uVar57) * (int)sVar67;
          auVar43._4_4_ =
               iVar33 + (int)(short)((byte)((ulong)uVar73 >> 8) - uVar54) * (int)sVar75 +
               (int)(short)((byte)(uVar15 >> 0x10) - uVar54) * (int)sVar64 +
               (int)(short)((byte)((ulong)uVar73 >> 0x28) - uVar58) * (int)sVar79 +
               (int)(short)((byte)((ulong)uVar82 >> 0x28) - uVar58) * (int)sVar68;
          auVar43._8_4_ =
               iVar35 + (int)(short)((byte)((ulong)uVar73 >> 0x10) - uVar55) * (int)sVar76 +
               (int)(short)((byte)((ulong)uVar82 >> 0x10) - uVar55) * (int)sVar65 +
               (int)(short)((byte)((ulong)uVar73 >> 0x30) - uVar59) * (int)sVar80 +
               (int)(short)((byte)((ulong)uVar82 >> 0x30) - uVar59) * (int)sVar69;
          auVar43._12_4_ =
               iVar32 + (int)(short)((byte)((ulong)uVar73 >> 0x18) - uVar56) * (int)sVar77 +
               (int)(short)((byte)((ulong)uVar82 >> 0x18) - uVar56) * (int)sVar66 +
               (int)(short)((byte)((ulong)uVar73 >> 0x38) - uVar60) * (int)sVar81 +
               (int)(short)((byte)((ulong)uVar82 >> 0x38) - uVar60) * (int)sVar70;
          Hint_Prefetch(pbVar2 + 0x100,0,0,1);
        } while (lVar21 <= lVar18 + -0x10);
        uVar20 = uVar5 & 0xfffffff0;
        puVar22 = (undefined8 *)((long)puVar22 + lVar21);
        iVar33 = iVar23;
        iVar35 = iVar25;
        if ((int)uVar20 <= (int)(uVar5 - 8)) goto LAB_00301110;
      }
      if ((int)uVar20 < (int)uVar5) {
        bVar6 = *(byte *)(param_3 + 0xc);
        puVar22 = (undefined8 *)((long)puVar22 - (long)(int)((uVar20 - uVar5) + 8));
        uVar48 = *(undefined8 *)(param_4 + -8 + lVar18);
        uVar73 = *puVar22;
        puVar22 = (undefined8 *)((long)puVar22 + lVar18);
        puVar3 = (undefined8 *)((long)puVar22 + lVar18);
        bVar7 = *(byte *)(param_1 + 0xc);
        uVar62 = *puVar22;
        uVar71 = *puVar3;
        uVar52 = *(undefined8 *)((long)puVar3 + lVar18);
        bVar24 = (byte)((ulong)uVar48 >> 0x20);
        bVar26 = (byte)((ulong)uVar48 >> 0x28);
        auVar16[10] = bVar26;
        auVar16._0_10_ = (unkuint10)bVar24 << 0x40;
        auVar16[0xb] = 0;
        bVar27 = (byte)((ulong)uVar48 >> 0x30);
        auVar16[0xc] = bVar27;
        auVar16[0xd] = 0;
        bVar28 = (byte)((ulong)uVar48 >> 0x38);
        auVar16[0xe] = bVar28;
        auVar17._2_11_ = auVar16._4_11_;
        auVar17._0_2_ = (ushort)(byte)((ulong)uVar48 >> 8) - (ushort)bVar6;
        auVar49._0_4_ = auVar17._0_4_ << 0x10;
        auVar49._4_2_ = (ushort)(byte)((ulong)uVar48 >> 0x10) - (ushort)bVar6;
        auVar49._6_2_ = (ushort)(byte)((ulong)uVar48 >> 0x18) - (ushort)bVar6;
        auVar49._8_2_ = (ushort)bVar24 - (ushort)bVar6;
        auVar49._10_2_ = (ushort)bVar26 - (ushort)bVar6;
        auVar50._12_2_ = (ushort)bVar27 - (ushort)bVar6;
        auVar50._0_12_ = auVar49;
        auVar50._14_2_ = (ushort)bVar28 - (ushort)bVar6;
        auVar51 = auVar50._2_14_;
        switch(uVar20 - uVar5) {
        case 0xffffffff:
          auVar50._12_2_ = 0;
        case 0xfffffffe:
          auVar50._10_2_ = 0;
        case 0xfffffffd:
          auVar50._8_2_ = 0;
        case 0xfffffffc:
          auVar53._8_8_ = 0;
          auVar53._0_8_ = auVar50._8_8_;
          auVar50 = auVar53 << 0x40;
        case 0xfffffffb:
          auVar63._10_6_ = 0;
          auVar63._0_10_ = auVar50._6_10_;
          auVar50 = auVar63 << 0x30;
        case 0xfffffffa:
          auVar72._12_4_ = 0;
          auVar72._0_12_ = auVar50._4_12_;
          auVar51 = SUB1614(auVar72 << 0x20,2);
        default:
          uVar19 = (ushort)bVar7;
          uVar54 = (ushort)bVar7;
          uVar55 = (ushort)bVar7;
          uVar56 = (ushort)bVar7;
          uVar57 = (ushort)bVar7;
          uVar58 = (ushort)bVar7;
          uVar59 = (ushort)bVar7;
          sVar67 = auVar51._0_2_;
          sVar68 = auVar51._2_2_;
          sVar69 = auVar51._4_2_;
          iVar34 = auVar38._4_4_;
          iVar36 = auVar38._8_4_;
          iVar39 = auVar38._12_4_;
          iVar45 = auVar44._4_4_;
          iVar46 = auVar44._8_4_;
          iVar47 = auVar44._12_4_;
          iVar33 = auVar43._4_4_;
          iVar35 = auVar43._8_4_;
          iVar32 = auVar43._12_4_;
          sVar61 = auVar51._6_2_;
          sVar64 = auVar51._8_2_;
          sVar65 = auVar51._10_2_;
          sVar66 = auVar51._12_2_;
          auVar38._0_4_ =
               auVar38._0_4_ + (int)(short)((byte)((ulong)uVar73 >> 0x20) - uVar19) * (int)sVar61;
          auVar38._4_4_ =
               iVar34 + (int)(short)((byte)((ulong)uVar73 >> 8) - uVar54) * (int)sVar67 +
               (int)(short)((byte)((ulong)uVar73 >> 0x28) - uVar57) * (int)sVar64;
          auVar38._8_4_ =
               iVar36 + (int)(short)((byte)((ulong)uVar73 >> 0x10) - uVar55) * (int)sVar68 +
               (int)(short)((byte)((ulong)uVar73 >> 0x30) - uVar58) * (int)sVar65;
          auVar38._12_4_ =
               iVar39 + (int)(short)((byte)((ulong)uVar73 >> 0x18) - uVar56) * (int)sVar69 +
               (int)(short)((byte)((ulong)uVar73 >> 0x38) - uVar59) * (int)sVar66;
          auVar44._0_4_ =
               auVar44._0_4_ + (int)(short)((byte)((ulong)uVar62 >> 0x20) - uVar19) * (int)sVar61;
          auVar44._4_4_ =
               iVar45 + (int)(short)((byte)((ulong)uVar62 >> 8) - uVar54) * (int)sVar67 +
               (int)(short)((byte)((ulong)uVar62 >> 0x28) - uVar57) * (int)sVar64;
          auVar44._8_4_ =
               iVar46 + (int)(short)((byte)((ulong)uVar62 >> 0x10) - uVar55) * (int)sVar68 +
               (int)(short)((byte)((ulong)uVar62 >> 0x30) - uVar58) * (int)sVar65;
          auVar44._12_4_ =
               iVar47 + (int)(short)((byte)((ulong)uVar62 >> 0x18) - uVar56) * (int)sVar69 +
               (int)(short)((byte)((ulong)uVar62 >> 0x38) - uVar59) * (int)sVar66;
          iVar23 = iVar23 + (int)(short)((byte)((ulong)uVar71 >> 0x20) - uVar19) * (int)sVar61;
          iVar25 = iVar25 + (int)(short)((byte)((ulong)uVar71 >> 8) - uVar54) * (int)sVar67 +
                   (int)(short)((byte)((ulong)uVar71 >> 0x28) - uVar57) * (int)sVar64;
          iVar41 = iVar41 + (int)(short)((byte)((ulong)uVar71 >> 0x10) - uVar55) * (int)sVar68 +
                   (int)(short)((byte)((ulong)uVar71 >> 0x30) - uVar58) * (int)sVar65;
          iVar42 = iVar42 + (int)(short)((byte)((ulong)uVar71 >> 0x18) - uVar56) * (int)sVar69 +
                   (int)(short)((byte)((ulong)uVar71 >> 0x38) - uVar59) * (int)sVar66;
          auVar43._0_4_ =
               auVar43._0_4_ + (int)(short)((byte)((ulong)uVar52 >> 0x20) - uVar19) * (int)sVar61;
          auVar43._4_4_ =
               iVar33 + (int)(short)((byte)((ulong)uVar52 >> 8) - uVar54) * (int)sVar67 +
               (int)(short)((byte)((ulong)uVar52 >> 0x28) - uVar57) * (int)sVar64;
          auVar43._8_4_ =
               iVar35 + (int)(short)((byte)((ulong)uVar52 >> 0x10) - uVar55) * (int)sVar68 +
               (int)(short)((byte)((ulong)uVar52 >> 0x30) - uVar58) * (int)sVar65;
          auVar43._12_4_ =
               iVar32 + (int)(short)((byte)((ulong)uVar52 >> 0x18) - uVar56) * (int)sVar69 +
               (int)(short)((byte)((ulong)uVar52 >> 0x38) - uVar59) * (int)sVar66;
        }
      }
      uVar40 = (undefined2)((uint)iVar25 >> 0x10);
      auVar50 = NEON_ext(auVar38,auVar38,8,1);
      auVar53 = NEON_ext(auVar44,auVar44,8,1);
      auVar11._4_2_ = (short)iVar25;
      auVar11._0_4_ = iVar23;
      auVar11._6_2_ = uVar40;
      auVar11._8_4_ = iVar41;
      auVar11._12_4_ = iVar42;
      auVar12._4_2_ = (short)iVar25;
      auVar12._0_4_ = iVar23;
      auVar12._6_2_ = uVar40;
      auVar12._8_4_ = iVar41;
      auVar12._12_4_ = iVar42;
      auVar63 = NEON_ext(auVar11,auVar12,8,1);
      auVar72 = NEON_ext(auVar43,auVar43,8,1);
      iVar41 = auVar38._0_4_ + auVar38._4_4_ + auVar50._0_4_ + auVar50._4_4_;
      iVar42 = auVar44._0_4_ + auVar44._4_4_ + auVar53._0_4_ + auVar53._4_4_;
      auVar31._4_4_ = iVar42;
      auVar31._0_4_ = iVar41;
      iVar23 = iVar23 + iVar25 + auVar63._0_4_ + auVar63._4_4_;
      iVar25 = auVar43._0_4_ + auVar43._4_4_ + auVar72._0_4_ + auVar72._4_4_;
      auVar31._12_4_ = iVar25;
      auVar31._8_4_ = iVar23;
      if (param_7[3] != 0) {
        piVar9 = (int *)(param_7[3] + (long)iVar4 * 4);
        auVar31._0_4_ = *piVar9 + iVar41;
        auVar31._4_4_ = piVar9[1] + iVar42;
        auVar31._8_4_ = piVar9[2] + iVar23;
        auVar31._12_4_ = piVar9[3] + iVar25;
      }
      sVar61 = *(short *)(param_5 + 0xc);
      auVar37._0_4_ = (undefined4)*(undefined8 *)((long)param_7 + 4);
      auVar37._4_4_ = auVar37._0_4_;
      auVar37._8_4_ = auVar37._0_4_;
      auVar37._12_4_ = auVar37._0_4_;
      auVar43 = NEON_smax(auVar37,ZEXT816(0),4);
      auVar43 = NEON_sshl(auVar31,auVar43,4);
      uVar40 = *(undefined2 *)(param_7 + 4);
      lVar18 = (long)(int)*param_7;
      auVar29._4_4_ = (int)((ulong)(auVar43._4_4_ * lVar18 * 2) >> 0x20);
      auVar29._0_4_ = (int)((ulong)(auVar43._0_4_ * lVar18 * 2) >> 0x20);
      auVar29._8_4_ = (int)((ulong)(auVar43._8_4_ * lVar18 * 2) >> 0x20);
      auVar29._12_4_ = (int)((ulong)(auVar43._12_4_ * lVar18 * 2) >> 0x20);
      auVar43 = NEON_smin(auVar37,ZEXT816(0),4);
      uVar10 = *(undefined2 *)((long)param_7 + 0x22);
      auVar43 = NEON_srshl(auVar29,auVar43,4);
      auVar30._0_8_ = CONCAT44((int)sVar61 + auVar43._4_4_,(int)sVar61 + auVar43._0_4_);
      auVar30._8_4_ = (int)sVar61 + auVar43._8_4_;
      auVar30._12_4_ = (int)sVar61 + auVar43._12_4_;
      uVar48 = NEON_sqxtn(auVar30._0_8_,auVar30,4);
      param_8 = iVar4 + 4;
      uVar48 = NEON_smax(uVar48,CONCAT26(uVar40,CONCAT24(uVar40,CONCAT22(uVar40,uVar40))),2);
      uVar48 = NEON_smin(uVar48,CONCAT26(uVar10,CONCAT24(uVar10,CONCAT22(uVar10,uVar10))),2);
      *(undefined8 *)(param_6 + (long)iVar4 * 2) = uVar48;
    } while (param_8 < param_9);
  }
  return;
}

