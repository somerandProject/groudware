// rea decompile_all
// name: FUN_002b3a5c
// address: 0x2b3a5c
// body: available
// range: 0x2b3a5c-0x2b3dff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b3a5c(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
                 long param_7,int param_8,int param_9)

{
  undefined1 *puVar1;
  char *pcVar2;
  char *pcVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  undefined1 (*pauVar8) [12];
  char *pcVar9;
  int *piVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar45 [12];
  undefined8 uVar44;
  short sVar48;
  short sVar49;
  short sVar50;
  short sVar51;
  short sVar52;
  undefined1 auVar47 [14];
  long lVar15;
  uint uVar16;
  long lVar17;
  undefined8 *puVar18;
  int iVar19;
  int iVar20;
  int iVar24;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  int iVar25;
  undefined1 auVar23 [16];
  int iVar28;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  int iVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  undefined1 uVar35;
  undefined1 uVar36;
  undefined1 uVar37;
  int iVar38;
  int iVar39;
  int iVar41;
  int iVar42;
  undefined1 auVar40 [16];
  int iVar43;
  undefined1 auVar46 [16];
  undefined8 uVar53;
  undefined1 auVar54 [16];
  undefined8 uVar55;
  short sVar57;
  short sVar58;
  short sVar59;
  short sVar60;
  short sVar61;
  undefined1 auVar56 [16];
  undefined8 uVar62;
  undefined1 auVar63 [16];
  undefined8 uVar64;
  short sVar65;
  short sVar66;
  short sVar67;
  short sVar68;
  short sVar69;
  short sVar70;
  short sVar71;
  short sVar72;
  undefined8 uVar73;
  
  if (param_8 < param_9) {
    do {
      uVar6 = *(uint *)(param_1 + 8);
      iVar5 = param_9 + -4;
      if (param_8 <= param_9 + -4) {
        iVar5 = param_8;
      }
      if (0 < *(int *)(param_3 + 4)) {
        iVar38 = 0;
        do {
          lVar15 = (long)iVar38;
          iVar38 = iVar38 + 0x40;
          Hint_Prefetch(param_4 + lVar15,0,0,0);
        } while (iVar38 < *(int *)(param_3 + 4));
      }
      lVar15 = (long)(int)uVar6;
      puVar18 = (undefined8 *)(param_2 + (long)(int)uVar6 * (long)iVar5);
      if ((int)uVar6 < 0x10) {
        uVar16 = 0;
        auVar21 = ZEXT816(0);
        uVar30 = 0;
        uVar31 = 0;
        uVar32 = 0;
        uVar33 = 0;
        uVar34 = 0;
        uVar35 = 0;
        uVar36 = 0;
        uVar37 = 0;
        iVar38 = 0;
        iVar39 = 0;
        auVar26 = ZEXT816(0);
        auVar40 = ZEXT816(0);
        if (-1 < (int)(uVar6 - 8)) {
LAB_002b3c74:
          uVar44 = *(undefined8 *)((long)puVar18 + lVar15 * 2);
          uVar55 = *(undefined8 *)(param_4 + (ulong)uVar16);
          uVar53 = *(undefined8 *)((long)puVar18 + lVar15 * 3);
          sVar61 = (short)*(char *)(param_3 + 0xc);
          uVar62 = *puVar18;
          uVar64 = *(undefined8 *)((long)puVar18 + lVar15);
          sVar49 = (char)uVar55 - sVar61;
          sVar50 = (char)((ulong)uVar55 >> 8) - sVar61;
          sVar51 = (char)((ulong)uVar55 >> 0x10) - sVar61;
          sVar52 = (char)((ulong)uVar55 >> 0x18) - sVar61;
          sVar57 = (char)((ulong)uVar55 >> 0x20) - sVar61;
          sVar58 = (char)((ulong)uVar55 >> 0x28) - sVar61;
          sVar59 = (char)((ulong)uVar55 >> 0x30) - sVar61;
          sVar61 = (char)((ulong)uVar55 >> 0x38) - sVar61;
          sVar48 = (short)*(char *)(param_1 + 0xc);
          iVar19 = auVar40._4_4_;
          iVar28 = auVar40._8_4_;
          iVar29 = auVar40._12_4_;
          iVar41 = auVar26._4_4_;
          iVar42 = auVar26._8_4_;
          iVar43 = auVar26._12_4_;
          iVar20 = auVar21._4_4_;
          iVar24 = auVar21._8_4_;
          iVar25 = auVar21._12_4_;
          puVar18 = puVar18 + 1;
          auVar40._0_4_ =
               auVar40._0_4_ + (int)(short)((char)uVar62 - sVar48) * (int)sVar49 +
               (int)(short)((char)((ulong)uVar62 >> 0x20) - sVar48) * (int)sVar57;
          auVar40._4_4_ =
               iVar19 + (int)(short)((char)((ulong)uVar62 >> 8) - sVar48) * (int)sVar50 +
               (int)(short)((char)((ulong)uVar62 >> 0x28) - sVar48) * (int)sVar58;
          auVar40._8_4_ =
               iVar28 + (int)(short)((char)((ulong)uVar62 >> 0x10) - sVar48) * (int)sVar51 +
               (int)(short)((char)((ulong)uVar62 >> 0x30) - sVar48) * (int)sVar59;
          auVar40._12_4_ =
               iVar29 + (int)(short)((char)((ulong)uVar62 >> 0x18) - sVar48) * (int)sVar52 +
               (int)(short)((char)((ulong)uVar62 >> 0x38) - sVar48) * (int)sVar61;
          auVar26._0_4_ =
               auVar26._0_4_ + (int)(short)((char)uVar64 - sVar48) * (int)sVar49 +
               (int)(short)((char)((ulong)uVar64 >> 0x20) - sVar48) * (int)sVar57;
          auVar26._4_4_ =
               iVar41 + (int)(short)((char)((ulong)uVar64 >> 8) - sVar48) * (int)sVar50 +
               (int)(short)((char)((ulong)uVar64 >> 0x28) - sVar48) * (int)sVar58;
          auVar26._8_4_ =
               iVar42 + (int)(short)((char)((ulong)uVar64 >> 0x10) - sVar48) * (int)sVar51 +
               (int)(short)((char)((ulong)uVar64 >> 0x30) - sVar48) * (int)sVar59;
          auVar26._12_4_ =
               iVar43 + (int)(short)((char)((ulong)uVar64 >> 0x18) - sVar48) * (int)sVar52 +
               (int)(short)((char)((ulong)uVar64 >> 0x38) - sVar48) * (int)sVar61;
          iVar19 = CONCAT13(uVar33,CONCAT12(uVar32,CONCAT11(uVar31,uVar30))) +
                   (int)(short)((char)uVar44 - sVar48) * (int)sVar49 +
                   (int)(short)((char)((ulong)uVar44 >> 0x20) - sVar48) * (int)sVar57;
          uVar30 = (undefined1)iVar19;
          uVar31 = (undefined1)((uint)iVar19 >> 8);
          uVar32 = (undefined1)((uint)iVar19 >> 0x10);
          uVar33 = (undefined1)((uint)iVar19 >> 0x18);
          iVar19 = CONCAT13(uVar37,CONCAT12(uVar36,CONCAT11(uVar35,uVar34))) +
                   (int)(short)((char)((ulong)uVar44 >> 8) - sVar48) * (int)sVar50 +
                   (int)(short)((char)((ulong)uVar44 >> 0x28) - sVar48) * (int)sVar58;
          uVar34 = (undefined1)iVar19;
          uVar35 = (undefined1)((uint)iVar19 >> 8);
          uVar36 = (undefined1)((uint)iVar19 >> 0x10);
          uVar37 = (undefined1)((uint)iVar19 >> 0x18);
          iVar38 = iVar38 + (int)(short)((char)((ulong)uVar44 >> 0x10) - sVar48) * (int)sVar51 +
                   (int)(short)((char)((ulong)uVar44 >> 0x30) - sVar48) * (int)sVar59;
          iVar39 = iVar39 + (int)(short)((char)((ulong)uVar44 >> 0x18) - sVar48) * (int)sVar52 +
                   (int)(short)((char)((ulong)uVar44 >> 0x38) - sVar48) * (int)sVar61;
          auVar21._0_4_ =
               auVar21._0_4_ + (int)(short)((char)uVar53 - sVar48) * (int)sVar49 +
               (int)(short)((char)((ulong)uVar53 >> 0x20) - sVar48) * (int)sVar57;
          auVar21._4_4_ =
               iVar20 + (int)(short)((char)((ulong)uVar53 >> 8) - sVar48) * (int)sVar50 +
               (int)(short)((char)((ulong)uVar53 >> 0x28) - sVar48) * (int)sVar58;
          auVar21._8_4_ =
               iVar24 + (int)(short)((char)((ulong)uVar53 >> 0x10) - sVar48) * (int)sVar51 +
               (int)(short)((char)((ulong)uVar53 >> 0x30) - sVar48) * (int)sVar59;
          auVar21._12_4_ =
               iVar25 + (int)(short)((char)((ulong)uVar53 >> 0x18) - sVar48) * (int)sVar52 +
               (int)(short)((char)((ulong)uVar53 >> 0x38) - sVar48) * (int)sVar61;
          uVar16 = uVar16 | 8;
        }
      }
      else {
        lVar17 = 0;
        auVar40 = ZEXT816(0);
        auVar26 = ZEXT816(0);
        uVar30 = 0;
        uVar31 = 0;
        uVar32 = 0;
        uVar33 = 0;
        uVar34 = 0;
        uVar35 = 0;
        uVar36 = 0;
        uVar37 = 0;
        iVar38 = 0;
        iVar39 = 0;
        sVar61 = (short)*(char *)(param_3 + 0xc);
        sVar48 = (short)*(char *)(param_1 + 0xc);
        auVar21 = ZEXT816(0);
        do {
          pcVar2 = (char *)((long)puVar18 + lVar17);
          pcVar9 = (char *)(param_4 + lVar17);
          Hint_Prefetch(pcVar2 + 0x100,0,0,1);
          pcVar3 = pcVar2 + uVar6;
          uVar53 = *(undefined8 *)(pcVar3 + 8);
          uVar44 = *(undefined8 *)pcVar3;
          Hint_Prefetch(pcVar3 + 0x100,0,0,1);
          pcVar3 = pcVar3 + uVar6;
          uVar62 = *(undefined8 *)(pcVar3 + 8);
          uVar55 = *(undefined8 *)pcVar3;
          Hint_Prefetch(pcVar3 + 0x100,0,0,1);
          pcVar3 = pcVar3 + uVar6;
          uVar73 = *(undefined8 *)(pcVar3 + 8);
          uVar64 = *(undefined8 *)pcVar3;
          sVar65 = *pcVar9 - sVar61;
          sVar66 = pcVar9[1] - sVar61;
          sVar67 = pcVar9[2] - sVar61;
          sVar68 = pcVar9[3] - sVar61;
          sVar69 = pcVar9[4] - sVar61;
          sVar70 = pcVar9[5] - sVar61;
          sVar71 = pcVar9[6] - sVar61;
          sVar72 = pcVar9[7] - sVar61;
          sVar49 = pcVar9[8] - sVar61;
          sVar50 = pcVar9[9] - sVar61;
          sVar51 = pcVar9[10] - sVar61;
          sVar52 = pcVar9[0xb] - sVar61;
          sVar57 = pcVar9[0xc] - sVar61;
          sVar58 = pcVar9[0xd] - sVar61;
          sVar59 = pcVar9[0xe] - sVar61;
          sVar60 = pcVar9[0xf] - sVar61;
          iVar19 = auVar40._4_4_;
          iVar28 = auVar40._8_4_;
          iVar29 = auVar40._12_4_;
          iVar41 = auVar26._4_4_;
          iVar42 = auVar26._8_4_;
          iVar43 = auVar26._12_4_;
          iVar20 = auVar21._4_4_;
          iVar24 = auVar21._8_4_;
          iVar25 = auVar21._12_4_;
          lVar17 = lVar17 + 0x10;
          auVar40._0_4_ =
               auVar40._0_4_ + (int)(short)(*pcVar2 - sVar48) * (int)sVar65 +
               (int)(short)(pcVar2[8] - sVar48) * (int)sVar49 +
               (int)(short)(pcVar2[4] - sVar48) * (int)sVar69 +
               (int)(short)(pcVar2[0xc] - sVar48) * (int)sVar57;
          auVar40._4_4_ =
               iVar19 + (int)(short)(pcVar2[1] - sVar48) * (int)sVar66 +
               (int)(short)(pcVar2[9] - sVar48) * (int)sVar50 +
               (int)(short)(pcVar2[5] - sVar48) * (int)sVar70 +
               (int)(short)(pcVar2[0xd] - sVar48) * (int)sVar58;
          auVar40._8_4_ =
               iVar28 + (int)(short)(pcVar2[2] - sVar48) * (int)sVar67 +
               (int)(short)(pcVar2[10] - sVar48) * (int)sVar51 +
               (int)(short)(pcVar2[6] - sVar48) * (int)sVar71 +
               (int)(short)(pcVar2[0xe] - sVar48) * (int)sVar59;
          auVar40._12_4_ =
               iVar29 + (int)(short)(pcVar2[3] - sVar48) * (int)sVar68 +
               (int)(short)(pcVar2[0xb] - sVar48) * (int)sVar52 +
               (int)(short)(pcVar2[7] - sVar48) * (int)sVar72 +
               (int)(short)(pcVar2[0xf] - sVar48) * (int)sVar60;
          auVar26._0_4_ =
               auVar26._0_4_ + (int)(short)((char)uVar44 - sVar48) * (int)sVar65 +
               (int)(short)((char)uVar53 - sVar48) * (int)sVar49 +
               (int)(short)((char)((ulong)uVar44 >> 0x20) - sVar48) * (int)sVar69 +
               (int)(short)((char)((ulong)uVar53 >> 0x20) - sVar48) * (int)sVar57;
          auVar26._4_4_ =
               iVar41 + (int)(short)((char)((ulong)uVar44 >> 8) - sVar48) * (int)sVar66 +
               (int)(short)((char)((ulong)uVar53 >> 8) - sVar48) * (int)sVar50 +
               (int)(short)((char)((ulong)uVar44 >> 0x28) - sVar48) * (int)sVar70 +
               (int)(short)((char)((ulong)uVar53 >> 0x28) - sVar48) * (int)sVar58;
          auVar26._8_4_ =
               iVar42 + (int)(short)((char)((ulong)uVar44 >> 0x10) - sVar48) * (int)sVar67 +
               (int)(short)((char)((ulong)uVar53 >> 0x10) - sVar48) * (int)sVar51 +
               (int)(short)((char)((ulong)uVar44 >> 0x30) - sVar48) * (int)sVar71 +
               (int)(short)((char)((ulong)uVar53 >> 0x30) - sVar48) * (int)sVar59;
          auVar26._12_4_ =
               iVar43 + (int)(short)((char)((ulong)uVar44 >> 0x18) - sVar48) * (int)sVar68 +
               (int)(short)((char)((ulong)uVar53 >> 0x18) - sVar48) * (int)sVar52 +
               (int)(short)((char)((ulong)uVar44 >> 0x38) - sVar48) * (int)sVar72 +
               (int)(short)((char)((ulong)uVar53 >> 0x38) - sVar48) * (int)sVar60;
          iVar19 = CONCAT13(uVar33,CONCAT12(uVar32,CONCAT11(uVar31,uVar30))) +
                   (int)(short)((char)uVar55 - sVar48) * (int)sVar65 +
                   (int)(short)((char)uVar62 - sVar48) * (int)sVar49 +
                   (int)(short)((char)((ulong)uVar55 >> 0x20) - sVar48) * (int)sVar69 +
                   (int)(short)((char)((ulong)uVar62 >> 0x20) - sVar48) * (int)sVar57;
          uVar30 = (undefined1)iVar19;
          uVar31 = (undefined1)((uint)iVar19 >> 8);
          uVar32 = (undefined1)((uint)iVar19 >> 0x10);
          uVar33 = (undefined1)((uint)iVar19 >> 0x18);
          iVar19 = CONCAT13(uVar37,CONCAT12(uVar36,CONCAT11(uVar35,uVar34))) +
                   (int)(short)((char)((ulong)uVar55 >> 8) - sVar48) * (int)sVar66 +
                   (int)(short)((char)((ulong)uVar62 >> 8) - sVar48) * (int)sVar50 +
                   (int)(short)((char)((ulong)uVar55 >> 0x28) - sVar48) * (int)sVar70 +
                   (int)(short)((char)((ulong)uVar62 >> 0x28) - sVar48) * (int)sVar58;
          uVar34 = (undefined1)iVar19;
          uVar35 = (undefined1)((uint)iVar19 >> 8);
          uVar36 = (undefined1)((uint)iVar19 >> 0x10);
          uVar37 = (undefined1)((uint)iVar19 >> 0x18);
          iVar38 = iVar38 + (int)(short)((char)((ulong)uVar55 >> 0x10) - sVar48) * (int)sVar67 +
                   (int)(short)((char)((ulong)uVar62 >> 0x10) - sVar48) * (int)sVar51 +
                   (int)(short)((char)((ulong)uVar55 >> 0x30) - sVar48) * (int)sVar71 +
                   (int)(short)((char)((ulong)uVar62 >> 0x30) - sVar48) * (int)sVar59;
          iVar39 = iVar39 + (int)(short)((char)((ulong)uVar55 >> 0x18) - sVar48) * (int)sVar68 +
                   (int)(short)((char)((ulong)uVar62 >> 0x18) - sVar48) * (int)sVar52 +
                   (int)(short)((char)((ulong)uVar55 >> 0x38) - sVar48) * (int)sVar72 +
                   (int)(short)((char)((ulong)uVar62 >> 0x38) - sVar48) * (int)sVar60;
          auVar21._0_4_ =
               auVar21._0_4_ + (int)(short)((char)uVar64 - sVar48) * (int)sVar65 +
               (int)(short)((char)uVar73 - sVar48) * (int)sVar49 +
               (int)(short)((char)((ulong)uVar64 >> 0x20) - sVar48) * (int)sVar69 +
               (int)(short)((char)((ulong)uVar73 >> 0x20) - sVar48) * (int)sVar57;
          auVar21._4_4_ =
               iVar20 + (int)(short)((char)((ulong)uVar64 >> 8) - sVar48) * (int)sVar66 +
               (int)(short)((char)((ulong)uVar73 >> 8) - sVar48) * (int)sVar50 +
               (int)(short)((char)((ulong)uVar64 >> 0x28) - sVar48) * (int)sVar70 +
               (int)(short)((char)((ulong)uVar73 >> 0x28) - sVar48) * (int)sVar58;
          auVar21._8_4_ =
               iVar24 + (int)(short)((char)((ulong)uVar64 >> 0x10) - sVar48) * (int)sVar67 +
               (int)(short)((char)((ulong)uVar73 >> 0x10) - sVar48) * (int)sVar51 +
               (int)(short)((char)((ulong)uVar64 >> 0x30) - sVar48) * (int)sVar71 +
               (int)(short)((char)((ulong)uVar73 >> 0x30) - sVar48) * (int)sVar59;
          auVar21._12_4_ =
               iVar25 + (int)(short)((char)((ulong)uVar64 >> 0x18) - sVar48) * (int)sVar68 +
               (int)(short)((char)((ulong)uVar73 >> 0x18) - sVar48) * (int)sVar52 +
               (int)(short)((char)((ulong)uVar64 >> 0x38) - sVar48) * (int)sVar72 +
               (int)(short)((char)((ulong)uVar73 >> 0x38) - sVar48) * (int)sVar60;
          Hint_Prefetch(pcVar3 + 0x100,0,0,1);
        } while (lVar17 <= lVar15 + -0x10);
        uVar16 = uVar6 & 0xfffffff0;
        puVar18 = (undefined8 *)((long)puVar18 + lVar17);
        if ((int)uVar16 <= (int)(uVar6 - 8)) goto LAB_002b3c74;
      }
      if ((int)uVar16 < (int)uVar6) {
        puVar18 = (undefined8 *)((long)puVar18 - (long)(int)((uVar16 - uVar6) + 8));
        uVar44 = *(undefined8 *)(param_4 + -8 + lVar15);
        uVar64 = *puVar18;
        puVar18 = (undefined8 *)((long)puVar18 + lVar15);
        sVar61 = (short)*(char *)(param_3 + 0xc);
        puVar4 = (undefined8 *)((long)puVar18 + lVar15);
        uVar55 = *puVar18;
        uVar62 = *puVar4;
        uVar53 = *(undefined8 *)((long)puVar4 + lVar15);
        sVar48 = (short)(char)((ulong)uVar44 >> 0x18);
        sVar49 = (short)(char)((ulong)uVar44 >> 0x20);
        auVar46._2_2_ = sVar49;
        auVar46._0_2_ = sVar48;
        sVar50 = (short)(char)((ulong)uVar44 >> 0x28);
        auVar46._4_2_ = sVar50;
        sVar51 = (short)(char)((ulong)uVar44 >> 0x30);
        auVar46._6_2_ = sVar51;
        sVar52 = (short)(char)((ulong)uVar44 >> 0x38);
        auVar46._8_2_ = sVar52;
        auVar46._10_6_ = 0;
        auVar47._2_12_ = SUB1612(auVar46 << 0x30,4);
        auVar47._0_2_ = (char)((ulong)uVar44 >> 8) - sVar61;
        auVar45._0_4_ = auVar47._0_4_ << 0x10;
        auVar45._4_2_ = (char)((ulong)uVar44 >> 0x10) - sVar61;
        auVar45._6_2_ = sVar48 - sVar61;
        auVar45._8_2_ = sVar49 - sVar61;
        auVar45._10_2_ = sVar50 - sVar61;
        auVar54._12_2_ = sVar51 - sVar61;
        auVar54._0_12_ = auVar45;
        auVar54._14_2_ = sVar52 - sVar61;
        auVar47 = auVar54._2_14_;
        switch(uVar16 - uVar6) {
        case 0xffffffff:
          auVar54._12_2_ = 0;
        case 0xfffffffe:
          auVar54._10_2_ = 0;
        case 0xfffffffd:
          auVar54._8_2_ = 0;
        case 0xfffffffc:
          auVar56._8_8_ = 0;
          auVar56._0_8_ = auVar54._8_8_;
          auVar54 = auVar56 << 0x40;
        case 0xfffffffb:
          auVar63._10_6_ = 0;
          auVar63._0_10_ = auVar54._6_10_;
          auVar54 = auVar63 << 0x30;
        case 0xfffffffa:
          auVar14._12_4_ = 0;
          auVar14._0_12_ = auVar54._4_12_;
          auVar47 = SUB1614(auVar14 << 0x20,2);
        default:
          sVar61 = (short)*(char *)(param_1 + 0xc);
          sVar52 = auVar47._0_2_;
          sVar57 = auVar47._2_2_;
          sVar58 = auVar47._4_2_;
          iVar19 = auVar40._4_4_;
          iVar28 = auVar40._8_4_;
          iVar29 = auVar40._12_4_;
          iVar41 = auVar26._4_4_;
          iVar42 = auVar26._8_4_;
          iVar43 = auVar26._12_4_;
          iVar20 = auVar21._4_4_;
          iVar24 = auVar21._8_4_;
          iVar25 = auVar21._12_4_;
          sVar48 = auVar47._6_2_;
          sVar49 = auVar47._8_2_;
          sVar50 = auVar47._10_2_;
          sVar51 = auVar47._12_2_;
          auVar40._0_4_ =
               auVar40._0_4_ + (int)(short)((char)((ulong)uVar64 >> 0x20) - sVar61) * (int)sVar48;
          auVar40._4_4_ =
               iVar19 + (int)(short)((char)((ulong)uVar64 >> 8) - sVar61) * (int)sVar52 +
               (int)(short)((char)((ulong)uVar64 >> 0x28) - sVar61) * (int)sVar49;
          auVar40._8_4_ =
               iVar28 + (int)(short)((char)((ulong)uVar64 >> 0x10) - sVar61) * (int)sVar57 +
               (int)(short)((char)((ulong)uVar64 >> 0x30) - sVar61) * (int)sVar50;
          auVar40._12_4_ =
               iVar29 + (int)(short)((char)((ulong)uVar64 >> 0x18) - sVar61) * (int)sVar58 +
               (int)(short)((char)((ulong)uVar64 >> 0x38) - sVar61) * (int)sVar51;
          auVar26._0_4_ =
               auVar26._0_4_ + (int)(short)((char)((ulong)uVar55 >> 0x20) - sVar61) * (int)sVar48;
          auVar26._4_4_ =
               iVar41 + (int)(short)((char)((ulong)uVar55 >> 8) - sVar61) * (int)sVar52 +
               (int)(short)((char)((ulong)uVar55 >> 0x28) - sVar61) * (int)sVar49;
          auVar26._8_4_ =
               iVar42 + (int)(short)((char)((ulong)uVar55 >> 0x10) - sVar61) * (int)sVar57 +
               (int)(short)((char)((ulong)uVar55 >> 0x30) - sVar61) * (int)sVar50;
          auVar26._12_4_ =
               iVar43 + (int)(short)((char)((ulong)uVar55 >> 0x18) - sVar61) * (int)sVar58 +
               (int)(short)((char)((ulong)uVar55 >> 0x38) - sVar61) * (int)sVar51;
          iVar19 = CONCAT13(uVar33,CONCAT12(uVar32,CONCAT11(uVar31,uVar30))) +
                   (int)(short)((char)((ulong)uVar62 >> 0x20) - sVar61) * (int)sVar48;
          uVar30 = (undefined1)iVar19;
          uVar31 = (undefined1)((uint)iVar19 >> 8);
          uVar32 = (undefined1)((uint)iVar19 >> 0x10);
          uVar33 = (undefined1)((uint)iVar19 >> 0x18);
          iVar19 = CONCAT13(uVar37,CONCAT12(uVar36,CONCAT11(uVar35,uVar34))) +
                   (int)(short)((char)((ulong)uVar62 >> 8) - sVar61) * (int)sVar52 +
                   (int)(short)((char)((ulong)uVar62 >> 0x28) - sVar61) * (int)sVar49;
          uVar34 = (undefined1)iVar19;
          uVar35 = (undefined1)((uint)iVar19 >> 8);
          uVar36 = (undefined1)((uint)iVar19 >> 0x10);
          uVar37 = (undefined1)((uint)iVar19 >> 0x18);
          iVar38 = iVar38 + (int)(short)((char)((ulong)uVar62 >> 0x10) - sVar61) * (int)sVar57 +
                   (int)(short)((char)((ulong)uVar62 >> 0x30) - sVar61) * (int)sVar50;
          iVar39 = iVar39 + (int)(short)((char)((ulong)uVar62 >> 0x18) - sVar61) * (int)sVar58 +
                   (int)(short)((char)((ulong)uVar62 >> 0x38) - sVar61) * (int)sVar51;
          auVar21._0_4_ =
               auVar21._0_4_ + (int)(short)((char)((ulong)uVar53 >> 0x20) - sVar61) * (int)sVar48;
          auVar21._4_4_ =
               iVar20 + (int)(short)((char)((ulong)uVar53 >> 8) - sVar61) * (int)sVar52 +
               (int)(short)((char)((ulong)uVar53 >> 0x28) - sVar61) * (int)sVar49;
          auVar21._8_4_ =
               iVar24 + (int)(short)((char)((ulong)uVar53 >> 0x10) - sVar61) * (int)sVar57 +
               (int)(short)((char)((ulong)uVar53 >> 0x30) - sVar61) * (int)sVar50;
          auVar21._12_4_ =
               iVar25 + (int)(short)((char)((ulong)uVar53 >> 0x18) - sVar61) * (int)sVar58 +
               (int)(short)((char)((ulong)uVar53 >> 0x38) - sVar61) * (int)sVar51;
        }
      }
      auVar46 = NEON_ext(auVar40,auVar40,8,1);
      auVar54 = NEON_ext(auVar26,auVar26,8,1);
      auVar11[1] = uVar31;
      auVar11[0] = uVar30;
      auVar11[2] = uVar32;
      auVar11[3] = uVar33;
      auVar11[4] = uVar34;
      auVar11[5] = uVar35;
      auVar11[6] = uVar36;
      auVar11[7] = uVar37;
      auVar11._8_4_ = iVar38;
      auVar11._12_4_ = iVar39;
      auVar12[1] = uVar31;
      auVar12[0] = uVar30;
      auVar12[2] = uVar32;
      auVar12[3] = uVar33;
      auVar12[4] = uVar34;
      auVar12[5] = uVar35;
      auVar12[6] = uVar36;
      auVar12[7] = uVar37;
      auVar12._8_4_ = iVar38;
      auVar12._12_4_ = iVar39;
      auVar56 = NEON_ext(auVar11,auVar12,8,1);
      auVar63 = NEON_ext(auVar21,auVar21,8,1);
      iVar38 = auVar40._0_4_ + auVar40._4_4_ + auVar46._0_4_ + auVar46._4_4_;
      iVar19 = auVar26._0_4_ + auVar26._4_4_ + auVar54._0_4_ + auVar54._4_4_;
      auVar23._4_4_ = iVar19;
      auVar23._0_4_ = iVar38;
      iVar39 = CONCAT13(uVar33,CONCAT12(uVar32,CONCAT11(uVar31,uVar30))) +
               CONCAT13(uVar37,CONCAT12(uVar36,CONCAT11(uVar35,uVar34))) +
               auVar56._0_4_ + auVar56._4_4_;
      iVar20 = auVar21._0_4_ + auVar21._4_4_ + auVar63._0_4_ + auVar63._4_4_;
      auVar23._12_4_ = iVar20;
      auVar23._8_4_ = iVar39;
      lVar15 = (long)iVar5 * 4;
      if (*(long *)(param_7 + 0x18) != 0) {
        piVar10 = (int *)(*(long *)(param_7 + 0x18) + lVar15);
        auVar23._0_4_ = *piVar10 + iVar38;
        auVar23._4_4_ = piVar10[1] + iVar19;
        auVar23._8_4_ = piVar10[2] + iVar39;
        auVar23._12_4_ = piVar10[3] + iVar20;
      }
      param_8 = iVar5 + 4;
      auVar21 = *(undefined1 (*) [16])(*(long *)(param_7 + 0x10) + lVar15);
      pauVar8 = (undefined1 (*) [12])(*(long *)(param_7 + 8) + lVar15);
      cVar7 = *(char *)(param_5 + 0xc);
      auVar40 = NEON_smax(auVar21,ZEXT816(0),4);
      auVar40 = NEON_sshl(auVar23,auVar40,4);
      auVar26 = NEON_smin(auVar21,ZEXT816(0),4);
      auVar13._12_4_ = (int)((ulong)*(undefined8 *)(*pauVar8 + 8) >> 0x20);
      auVar13._0_12_ = *pauVar8;
      auVar21 = NEON_sqrdmulh(auVar40,auVar13,4);
      auVar21 = NEON_srshl(auVar21,auVar26,4);
      auVar22._0_4_ = (int)cVar7 + auVar21._0_4_;
      auVar22._4_4_ = (int)cVar7 + auVar21._4_4_;
      auVar22._8_4_ = (int)cVar7 + auVar21._8_4_;
      auVar22._12_4_ = (int)cVar7 + auVar21._12_4_;
      auVar27._8_8_ = auVar26._8_8_;
      auVar27._0_8_ = NEON_sqxtn(auVar26._0_8_,auVar22,4);
      auVar21 = NEON_sqxtn2(auVar27,auVar22,4);
      uVar30 = *(undefined1 *)(param_7 + 0x20);
      uVar31 = *(undefined1 *)(param_7 + 0x21);
      uVar44 = NEON_sqxtn(auVar21._0_8_,auVar21,2);
      puVar1 = (undefined1 *)(param_6 + iVar5);
      uVar44 = NEON_smax(uVar44,CONCAT17(uVar30,CONCAT16(uVar30,CONCAT15(uVar30,CONCAT14(uVar30,
                                                  CONCAT13(uVar30,CONCAT12(uVar30,CONCAT11(uVar30,
                                                  uVar30))))))),1);
      uVar44 = NEON_smin(uVar44,CONCAT17(uVar31,CONCAT16(uVar31,CONCAT15(uVar31,CONCAT14(uVar31,
                                                  CONCAT13(uVar31,CONCAT12(uVar31,CONCAT11(uVar31,
                                                  uVar31))))))),1);
      *puVar1 = (char)uVar44;
      puVar1[1] = (char)((ulong)uVar44 >> 8);
      puVar1[2] = (char)((ulong)uVar44 >> 0x10);
      puVar1[3] = (char)((ulong)uVar44 >> 0x18);
    } while (param_8 < param_9);
  }
  return;
}

