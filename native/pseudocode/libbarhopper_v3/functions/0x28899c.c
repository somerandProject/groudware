// rea decompile_all
// name: FUN_0028899c
// address: 0x28899c
// body: available
// range: 0x28899c-0x288d3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028899c(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
                 undefined8 *param_7,int param_8,int param_9)

{
  undefined1 *puVar1;
  char *pcVar2;
  char *pcVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  char *pcVar8;
  int *piVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar45 [12];
  undefined8 uVar44;
  short sVar48;
  short sVar49;
  short sVar50;
  short sVar51;
  short sVar52;
  undefined1 auVar47 [14];
  long lVar13;
  uint uVar14;
  long lVar15;
  undefined8 *puVar16;
  int iVar17;
  int iVar18;
  int iVar22;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  int iVar23;
  undefined1 auVar21 [16];
  int iVar27;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  int iVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  undefined1 uVar35;
  undefined1 uVar36;
  int iVar37;
  int iVar38;
  int iVar41;
  int iVar42;
  undefined1 auVar39 [16];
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
        iVar37 = 0;
        do {
          lVar13 = (long)iVar37;
          iVar37 = iVar37 + 0x40;
          Hint_Prefetch(param_4 + lVar13,0,0,0);
        } while (iVar37 < *(int *)(param_3 + 4));
      }
      lVar13 = (long)(int)uVar6;
      puVar16 = (undefined8 *)(param_2 + (long)(int)uVar6 * (long)iVar5);
      if ((int)uVar6 < 0x10) {
        uVar14 = 0;
        auVar39 = ZEXT816(0);
        uVar29 = 0;
        uVar30 = 0;
        uVar31 = 0;
        uVar32 = 0;
        uVar33 = 0;
        uVar34 = 0;
        uVar35 = 0;
        uVar36 = 0;
        iVar37 = 0;
        iVar38 = 0;
        auVar40 = ZEXT816(0);
        auVar25 = ZEXT816(0);
        if (-1 < (int)(uVar6 - 8)) {
LAB_00288bb4:
          uVar44 = *(undefined8 *)((long)puVar16 + lVar13 * 2);
          uVar55 = *(undefined8 *)(param_4 + (ulong)uVar14);
          uVar53 = *(undefined8 *)((long)puVar16 + lVar13 * 3);
          sVar61 = (short)*(char *)(param_3 + 0xc);
          uVar62 = *puVar16;
          uVar64 = *(undefined8 *)((long)puVar16 + lVar13);
          sVar49 = (char)uVar55 - sVar61;
          sVar50 = (char)((ulong)uVar55 >> 8) - sVar61;
          sVar51 = (char)((ulong)uVar55 >> 0x10) - sVar61;
          sVar52 = (char)((ulong)uVar55 >> 0x18) - sVar61;
          sVar57 = (char)((ulong)uVar55 >> 0x20) - sVar61;
          sVar58 = (char)((ulong)uVar55 >> 0x28) - sVar61;
          sVar59 = (char)((ulong)uVar55 >> 0x30) - sVar61;
          sVar61 = (char)((ulong)uVar55 >> 0x38) - sVar61;
          sVar48 = (short)*(char *)(param_1 + 0xc);
          iVar17 = auVar25._4_4_;
          iVar27 = auVar25._8_4_;
          iVar28 = auVar25._12_4_;
          iVar41 = auVar40._4_4_;
          iVar42 = auVar40._8_4_;
          iVar43 = auVar40._12_4_;
          iVar18 = auVar39._4_4_;
          iVar22 = auVar39._8_4_;
          iVar23 = auVar39._12_4_;
          puVar16 = puVar16 + 1;
          auVar25._0_4_ =
               auVar25._0_4_ + (int)(short)((char)uVar62 - sVar48) * (int)sVar49 +
               (int)(short)((char)((ulong)uVar62 >> 0x20) - sVar48) * (int)sVar57;
          auVar25._4_4_ =
               iVar17 + (int)(short)((char)((ulong)uVar62 >> 8) - sVar48) * (int)sVar50 +
               (int)(short)((char)((ulong)uVar62 >> 0x28) - sVar48) * (int)sVar58;
          auVar25._8_4_ =
               iVar27 + (int)(short)((char)((ulong)uVar62 >> 0x10) - sVar48) * (int)sVar51 +
               (int)(short)((char)((ulong)uVar62 >> 0x30) - sVar48) * (int)sVar59;
          auVar25._12_4_ =
               iVar28 + (int)(short)((char)((ulong)uVar62 >> 0x18) - sVar48) * (int)sVar52 +
               (int)(short)((char)((ulong)uVar62 >> 0x38) - sVar48) * (int)sVar61;
          auVar40._0_4_ =
               auVar40._0_4_ + (int)(short)((char)uVar64 - sVar48) * (int)sVar49 +
               (int)(short)((char)((ulong)uVar64 >> 0x20) - sVar48) * (int)sVar57;
          auVar40._4_4_ =
               iVar41 + (int)(short)((char)((ulong)uVar64 >> 8) - sVar48) * (int)sVar50 +
               (int)(short)((char)((ulong)uVar64 >> 0x28) - sVar48) * (int)sVar58;
          auVar40._8_4_ =
               iVar42 + (int)(short)((char)((ulong)uVar64 >> 0x10) - sVar48) * (int)sVar51 +
               (int)(short)((char)((ulong)uVar64 >> 0x30) - sVar48) * (int)sVar59;
          auVar40._12_4_ =
               iVar43 + (int)(short)((char)((ulong)uVar64 >> 0x18) - sVar48) * (int)sVar52 +
               (int)(short)((char)((ulong)uVar64 >> 0x38) - sVar48) * (int)sVar61;
          iVar17 = CONCAT13(uVar32,CONCAT12(uVar31,CONCAT11(uVar30,uVar29))) +
                   (int)(short)((char)uVar44 - sVar48) * (int)sVar49 +
                   (int)(short)((char)((ulong)uVar44 >> 0x20) - sVar48) * (int)sVar57;
          uVar29 = (undefined1)iVar17;
          uVar30 = (undefined1)((uint)iVar17 >> 8);
          uVar31 = (undefined1)((uint)iVar17 >> 0x10);
          uVar32 = (undefined1)((uint)iVar17 >> 0x18);
          iVar17 = CONCAT13(uVar36,CONCAT12(uVar35,CONCAT11(uVar34,uVar33))) +
                   (int)(short)((char)((ulong)uVar44 >> 8) - sVar48) * (int)sVar50 +
                   (int)(short)((char)((ulong)uVar44 >> 0x28) - sVar48) * (int)sVar58;
          uVar33 = (undefined1)iVar17;
          uVar34 = (undefined1)((uint)iVar17 >> 8);
          uVar35 = (undefined1)((uint)iVar17 >> 0x10);
          uVar36 = (undefined1)((uint)iVar17 >> 0x18);
          iVar37 = iVar37 + (int)(short)((char)((ulong)uVar44 >> 0x10) - sVar48) * (int)sVar51 +
                   (int)(short)((char)((ulong)uVar44 >> 0x30) - sVar48) * (int)sVar59;
          iVar38 = iVar38 + (int)(short)((char)((ulong)uVar44 >> 0x18) - sVar48) * (int)sVar52 +
                   (int)(short)((char)((ulong)uVar44 >> 0x38) - sVar48) * (int)sVar61;
          auVar39._0_4_ =
               auVar39._0_4_ + (int)(short)((char)uVar53 - sVar48) * (int)sVar49 +
               (int)(short)((char)((ulong)uVar53 >> 0x20) - sVar48) * (int)sVar57;
          auVar39._4_4_ =
               iVar18 + (int)(short)((char)((ulong)uVar53 >> 8) - sVar48) * (int)sVar50 +
               (int)(short)((char)((ulong)uVar53 >> 0x28) - sVar48) * (int)sVar58;
          auVar39._8_4_ =
               iVar22 + (int)(short)((char)((ulong)uVar53 >> 0x10) - sVar48) * (int)sVar51 +
               (int)(short)((char)((ulong)uVar53 >> 0x30) - sVar48) * (int)sVar59;
          auVar39._12_4_ =
               iVar23 + (int)(short)((char)((ulong)uVar53 >> 0x18) - sVar48) * (int)sVar52 +
               (int)(short)((char)((ulong)uVar53 >> 0x38) - sVar48) * (int)sVar61;
          uVar14 = uVar14 | 8;
        }
      }
      else {
        lVar15 = 0;
        auVar25 = ZEXT816(0);
        auVar40 = ZEXT816(0);
        uVar29 = 0;
        uVar30 = 0;
        uVar31 = 0;
        uVar32 = 0;
        uVar33 = 0;
        uVar34 = 0;
        uVar35 = 0;
        uVar36 = 0;
        iVar37 = 0;
        iVar38 = 0;
        sVar61 = (short)*(char *)(param_3 + 0xc);
        sVar48 = (short)*(char *)(param_1 + 0xc);
        auVar39 = ZEXT816(0);
        do {
          pcVar2 = (char *)((long)puVar16 + lVar15);
          pcVar8 = (char *)(param_4 + lVar15);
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
          sVar65 = *pcVar8 - sVar61;
          sVar66 = pcVar8[1] - sVar61;
          sVar67 = pcVar8[2] - sVar61;
          sVar68 = pcVar8[3] - sVar61;
          sVar69 = pcVar8[4] - sVar61;
          sVar70 = pcVar8[5] - sVar61;
          sVar71 = pcVar8[6] - sVar61;
          sVar72 = pcVar8[7] - sVar61;
          sVar49 = pcVar8[8] - sVar61;
          sVar50 = pcVar8[9] - sVar61;
          sVar51 = pcVar8[10] - sVar61;
          sVar52 = pcVar8[0xb] - sVar61;
          sVar57 = pcVar8[0xc] - sVar61;
          sVar58 = pcVar8[0xd] - sVar61;
          sVar59 = pcVar8[0xe] - sVar61;
          sVar60 = pcVar8[0xf] - sVar61;
          iVar17 = auVar25._4_4_;
          iVar27 = auVar25._8_4_;
          iVar28 = auVar25._12_4_;
          iVar41 = auVar40._4_4_;
          iVar42 = auVar40._8_4_;
          iVar43 = auVar40._12_4_;
          iVar18 = auVar39._4_4_;
          iVar22 = auVar39._8_4_;
          iVar23 = auVar39._12_4_;
          lVar15 = lVar15 + 0x10;
          auVar25._0_4_ =
               auVar25._0_4_ + (int)(short)(*pcVar2 - sVar48) * (int)sVar65 +
               (int)(short)(pcVar2[8] - sVar48) * (int)sVar49 +
               (int)(short)(pcVar2[4] - sVar48) * (int)sVar69 +
               (int)(short)(pcVar2[0xc] - sVar48) * (int)sVar57;
          auVar25._4_4_ =
               iVar17 + (int)(short)(pcVar2[1] - sVar48) * (int)sVar66 +
               (int)(short)(pcVar2[9] - sVar48) * (int)sVar50 +
               (int)(short)(pcVar2[5] - sVar48) * (int)sVar70 +
               (int)(short)(pcVar2[0xd] - sVar48) * (int)sVar58;
          auVar25._8_4_ =
               iVar27 + (int)(short)(pcVar2[2] - sVar48) * (int)sVar67 +
               (int)(short)(pcVar2[10] - sVar48) * (int)sVar51 +
               (int)(short)(pcVar2[6] - sVar48) * (int)sVar71 +
               (int)(short)(pcVar2[0xe] - sVar48) * (int)sVar59;
          auVar25._12_4_ =
               iVar28 + (int)(short)(pcVar2[3] - sVar48) * (int)sVar68 +
               (int)(short)(pcVar2[0xb] - sVar48) * (int)sVar52 +
               (int)(short)(pcVar2[7] - sVar48) * (int)sVar72 +
               (int)(short)(pcVar2[0xf] - sVar48) * (int)sVar60;
          auVar40._0_4_ =
               auVar40._0_4_ + (int)(short)((char)uVar44 - sVar48) * (int)sVar65 +
               (int)(short)((char)uVar53 - sVar48) * (int)sVar49 +
               (int)(short)((char)((ulong)uVar44 >> 0x20) - sVar48) * (int)sVar69 +
               (int)(short)((char)((ulong)uVar53 >> 0x20) - sVar48) * (int)sVar57;
          auVar40._4_4_ =
               iVar41 + (int)(short)((char)((ulong)uVar44 >> 8) - sVar48) * (int)sVar66 +
               (int)(short)((char)((ulong)uVar53 >> 8) - sVar48) * (int)sVar50 +
               (int)(short)((char)((ulong)uVar44 >> 0x28) - sVar48) * (int)sVar70 +
               (int)(short)((char)((ulong)uVar53 >> 0x28) - sVar48) * (int)sVar58;
          auVar40._8_4_ =
               iVar42 + (int)(short)((char)((ulong)uVar44 >> 0x10) - sVar48) * (int)sVar67 +
               (int)(short)((char)((ulong)uVar53 >> 0x10) - sVar48) * (int)sVar51 +
               (int)(short)((char)((ulong)uVar44 >> 0x30) - sVar48) * (int)sVar71 +
               (int)(short)((char)((ulong)uVar53 >> 0x30) - sVar48) * (int)sVar59;
          auVar40._12_4_ =
               iVar43 + (int)(short)((char)((ulong)uVar44 >> 0x18) - sVar48) * (int)sVar68 +
               (int)(short)((char)((ulong)uVar53 >> 0x18) - sVar48) * (int)sVar52 +
               (int)(short)((char)((ulong)uVar44 >> 0x38) - sVar48) * (int)sVar72 +
               (int)(short)((char)((ulong)uVar53 >> 0x38) - sVar48) * (int)sVar60;
          iVar17 = CONCAT13(uVar32,CONCAT12(uVar31,CONCAT11(uVar30,uVar29))) +
                   (int)(short)((char)uVar55 - sVar48) * (int)sVar65 +
                   (int)(short)((char)uVar62 - sVar48) * (int)sVar49 +
                   (int)(short)((char)((ulong)uVar55 >> 0x20) - sVar48) * (int)sVar69 +
                   (int)(short)((char)((ulong)uVar62 >> 0x20) - sVar48) * (int)sVar57;
          uVar29 = (undefined1)iVar17;
          uVar30 = (undefined1)((uint)iVar17 >> 8);
          uVar31 = (undefined1)((uint)iVar17 >> 0x10);
          uVar32 = (undefined1)((uint)iVar17 >> 0x18);
          iVar17 = CONCAT13(uVar36,CONCAT12(uVar35,CONCAT11(uVar34,uVar33))) +
                   (int)(short)((char)((ulong)uVar55 >> 8) - sVar48) * (int)sVar66 +
                   (int)(short)((char)((ulong)uVar62 >> 8) - sVar48) * (int)sVar50 +
                   (int)(short)((char)((ulong)uVar55 >> 0x28) - sVar48) * (int)sVar70 +
                   (int)(short)((char)((ulong)uVar62 >> 0x28) - sVar48) * (int)sVar58;
          uVar33 = (undefined1)iVar17;
          uVar34 = (undefined1)((uint)iVar17 >> 8);
          uVar35 = (undefined1)((uint)iVar17 >> 0x10);
          uVar36 = (undefined1)((uint)iVar17 >> 0x18);
          iVar37 = iVar37 + (int)(short)((char)((ulong)uVar55 >> 0x10) - sVar48) * (int)sVar67 +
                   (int)(short)((char)((ulong)uVar62 >> 0x10) - sVar48) * (int)sVar51 +
                   (int)(short)((char)((ulong)uVar55 >> 0x30) - sVar48) * (int)sVar71 +
                   (int)(short)((char)((ulong)uVar62 >> 0x30) - sVar48) * (int)sVar59;
          iVar38 = iVar38 + (int)(short)((char)((ulong)uVar55 >> 0x18) - sVar48) * (int)sVar68 +
                   (int)(short)((char)((ulong)uVar62 >> 0x18) - sVar48) * (int)sVar52 +
                   (int)(short)((char)((ulong)uVar55 >> 0x38) - sVar48) * (int)sVar72 +
                   (int)(short)((char)((ulong)uVar62 >> 0x38) - sVar48) * (int)sVar60;
          auVar39._0_4_ =
               auVar39._0_4_ + (int)(short)((char)uVar64 - sVar48) * (int)sVar65 +
               (int)(short)((char)uVar73 - sVar48) * (int)sVar49 +
               (int)(short)((char)((ulong)uVar64 >> 0x20) - sVar48) * (int)sVar69 +
               (int)(short)((char)((ulong)uVar73 >> 0x20) - sVar48) * (int)sVar57;
          auVar39._4_4_ =
               iVar18 + (int)(short)((char)((ulong)uVar64 >> 8) - sVar48) * (int)sVar66 +
               (int)(short)((char)((ulong)uVar73 >> 8) - sVar48) * (int)sVar50 +
               (int)(short)((char)((ulong)uVar64 >> 0x28) - sVar48) * (int)sVar70 +
               (int)(short)((char)((ulong)uVar73 >> 0x28) - sVar48) * (int)sVar58;
          auVar39._8_4_ =
               iVar22 + (int)(short)((char)((ulong)uVar64 >> 0x10) - sVar48) * (int)sVar67 +
               (int)(short)((char)((ulong)uVar73 >> 0x10) - sVar48) * (int)sVar51 +
               (int)(short)((char)((ulong)uVar64 >> 0x30) - sVar48) * (int)sVar71 +
               (int)(short)((char)((ulong)uVar73 >> 0x30) - sVar48) * (int)sVar59;
          auVar39._12_4_ =
               iVar23 + (int)(short)((char)((ulong)uVar64 >> 0x18) - sVar48) * (int)sVar68 +
               (int)(short)((char)((ulong)uVar73 >> 0x18) - sVar48) * (int)sVar52 +
               (int)(short)((char)((ulong)uVar64 >> 0x38) - sVar48) * (int)sVar72 +
               (int)(short)((char)((ulong)uVar73 >> 0x38) - sVar48) * (int)sVar60;
          Hint_Prefetch(pcVar3 + 0x100,0,0,1);
        } while (lVar15 <= lVar13 + -0x10);
        uVar14 = uVar6 & 0xfffffff0;
        puVar16 = (undefined8 *)((long)puVar16 + lVar15);
        if ((int)uVar14 <= (int)(uVar6 - 8)) goto LAB_00288bb4;
      }
      if ((int)uVar14 < (int)uVar6) {
        puVar16 = (undefined8 *)((long)puVar16 - (long)(int)((uVar14 - uVar6) + 8));
        uVar44 = *(undefined8 *)(param_4 + -8 + lVar13);
        uVar64 = *puVar16;
        puVar16 = (undefined8 *)((long)puVar16 + lVar13);
        sVar61 = (short)*(char *)(param_3 + 0xc);
        puVar4 = (undefined8 *)((long)puVar16 + lVar13);
        uVar55 = *puVar16;
        uVar62 = *puVar4;
        uVar53 = *(undefined8 *)((long)puVar4 + lVar13);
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
        switch(uVar14 - uVar6) {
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
          auVar12._12_4_ = 0;
          auVar12._0_12_ = auVar54._4_12_;
          auVar47 = SUB1614(auVar12 << 0x20,2);
        default:
          sVar61 = (short)*(char *)(param_1 + 0xc);
          sVar52 = auVar47._0_2_;
          sVar57 = auVar47._2_2_;
          sVar58 = auVar47._4_2_;
          iVar17 = auVar25._4_4_;
          iVar27 = auVar25._8_4_;
          iVar28 = auVar25._12_4_;
          iVar41 = auVar40._4_4_;
          iVar42 = auVar40._8_4_;
          iVar43 = auVar40._12_4_;
          iVar18 = auVar39._4_4_;
          iVar22 = auVar39._8_4_;
          iVar23 = auVar39._12_4_;
          sVar48 = auVar47._6_2_;
          sVar49 = auVar47._8_2_;
          sVar50 = auVar47._10_2_;
          sVar51 = auVar47._12_2_;
          auVar25._0_4_ =
               auVar25._0_4_ + (int)(short)((char)((ulong)uVar64 >> 0x20) - sVar61) * (int)sVar48;
          auVar25._4_4_ =
               iVar17 + (int)(short)((char)((ulong)uVar64 >> 8) - sVar61) * (int)sVar52 +
               (int)(short)((char)((ulong)uVar64 >> 0x28) - sVar61) * (int)sVar49;
          auVar25._8_4_ =
               iVar27 + (int)(short)((char)((ulong)uVar64 >> 0x10) - sVar61) * (int)sVar57 +
               (int)(short)((char)((ulong)uVar64 >> 0x30) - sVar61) * (int)sVar50;
          auVar25._12_4_ =
               iVar28 + (int)(short)((char)((ulong)uVar64 >> 0x18) - sVar61) * (int)sVar58 +
               (int)(short)((char)((ulong)uVar64 >> 0x38) - sVar61) * (int)sVar51;
          auVar40._0_4_ =
               auVar40._0_4_ + (int)(short)((char)((ulong)uVar55 >> 0x20) - sVar61) * (int)sVar48;
          auVar40._4_4_ =
               iVar41 + (int)(short)((char)((ulong)uVar55 >> 8) - sVar61) * (int)sVar52 +
               (int)(short)((char)((ulong)uVar55 >> 0x28) - sVar61) * (int)sVar49;
          auVar40._8_4_ =
               iVar42 + (int)(short)((char)((ulong)uVar55 >> 0x10) - sVar61) * (int)sVar57 +
               (int)(short)((char)((ulong)uVar55 >> 0x30) - sVar61) * (int)sVar50;
          auVar40._12_4_ =
               iVar43 + (int)(short)((char)((ulong)uVar55 >> 0x18) - sVar61) * (int)sVar58 +
               (int)(short)((char)((ulong)uVar55 >> 0x38) - sVar61) * (int)sVar51;
          iVar17 = CONCAT13(uVar32,CONCAT12(uVar31,CONCAT11(uVar30,uVar29))) +
                   (int)(short)((char)((ulong)uVar62 >> 0x20) - sVar61) * (int)sVar48;
          uVar29 = (undefined1)iVar17;
          uVar30 = (undefined1)((uint)iVar17 >> 8);
          uVar31 = (undefined1)((uint)iVar17 >> 0x10);
          uVar32 = (undefined1)((uint)iVar17 >> 0x18);
          iVar17 = CONCAT13(uVar36,CONCAT12(uVar35,CONCAT11(uVar34,uVar33))) +
                   (int)(short)((char)((ulong)uVar62 >> 8) - sVar61) * (int)sVar52 +
                   (int)(short)((char)((ulong)uVar62 >> 0x28) - sVar61) * (int)sVar49;
          uVar33 = (undefined1)iVar17;
          uVar34 = (undefined1)((uint)iVar17 >> 8);
          uVar35 = (undefined1)((uint)iVar17 >> 0x10);
          uVar36 = (undefined1)((uint)iVar17 >> 0x18);
          iVar37 = iVar37 + (int)(short)((char)((ulong)uVar62 >> 0x10) - sVar61) * (int)sVar57 +
                   (int)(short)((char)((ulong)uVar62 >> 0x30) - sVar61) * (int)sVar50;
          iVar38 = iVar38 + (int)(short)((char)((ulong)uVar62 >> 0x18) - sVar61) * (int)sVar58 +
                   (int)(short)((char)((ulong)uVar62 >> 0x38) - sVar61) * (int)sVar51;
          auVar39._0_4_ =
               auVar39._0_4_ + (int)(short)((char)((ulong)uVar53 >> 0x20) - sVar61) * (int)sVar48;
          auVar39._4_4_ =
               iVar18 + (int)(short)((char)((ulong)uVar53 >> 8) - sVar61) * (int)sVar52 +
               (int)(short)((char)((ulong)uVar53 >> 0x28) - sVar61) * (int)sVar49;
          auVar39._8_4_ =
               iVar22 + (int)(short)((char)((ulong)uVar53 >> 0x10) - sVar61) * (int)sVar57 +
               (int)(short)((char)((ulong)uVar53 >> 0x30) - sVar61) * (int)sVar50;
          auVar39._12_4_ =
               iVar23 + (int)(short)((char)((ulong)uVar53 >> 0x18) - sVar61) * (int)sVar58 +
               (int)(short)((char)((ulong)uVar53 >> 0x38) - sVar61) * (int)sVar51;
        }
      }
      auVar46 = NEON_ext(auVar25,auVar25,8,1);
      auVar54 = NEON_ext(auVar40,auVar40,8,1);
      auVar10[1] = uVar30;
      auVar10[0] = uVar29;
      auVar10[2] = uVar31;
      auVar10[3] = uVar32;
      auVar10[4] = uVar33;
      auVar10[5] = uVar34;
      auVar10[6] = uVar35;
      auVar10[7] = uVar36;
      auVar10._8_4_ = iVar37;
      auVar10._12_4_ = iVar38;
      auVar11[1] = uVar30;
      auVar11[0] = uVar29;
      auVar11[2] = uVar31;
      auVar11[3] = uVar32;
      auVar11[4] = uVar33;
      auVar11[5] = uVar34;
      auVar11[6] = uVar35;
      auVar11[7] = uVar36;
      auVar11._8_4_ = iVar37;
      auVar11._12_4_ = iVar38;
      auVar56 = NEON_ext(auVar10,auVar11,8,1);
      auVar63 = NEON_ext(auVar39,auVar39,8,1);
      iVar37 = auVar25._0_4_ + auVar25._4_4_ + auVar46._0_4_ + auVar46._4_4_;
      iVar17 = auVar40._0_4_ + auVar40._4_4_ + auVar54._0_4_ + auVar54._4_4_;
      auVar21._4_4_ = iVar17;
      auVar21._0_4_ = iVar37;
      iVar38 = CONCAT13(uVar32,CONCAT12(uVar31,CONCAT11(uVar30,uVar29))) +
               CONCAT13(uVar36,CONCAT12(uVar35,CONCAT11(uVar34,uVar33))) +
               auVar56._0_4_ + auVar56._4_4_;
      iVar18 = auVar39._0_4_ + auVar39._4_4_ + auVar63._0_4_ + auVar63._4_4_;
      auVar21._12_4_ = iVar18;
      auVar21._8_4_ = iVar38;
      if (param_7[3] != 0) {
        piVar9 = (int *)(param_7[3] + (long)iVar5 * 4);
        auVar21._0_4_ = *piVar9 + iVar37;
        auVar21._4_4_ = piVar9[1] + iVar17;
        auVar21._8_4_ = piVar9[2] + iVar38;
        auVar21._12_4_ = piVar9[3] + iVar18;
      }
      cVar7 = *(char *)(param_5 + 0xc);
      auVar24._0_4_ = (undefined4)*(undefined8 *)((long)param_7 + 4);
      auVar24._4_4_ = auVar24._0_4_;
      auVar24._8_4_ = auVar24._0_4_;
      auVar24._12_4_ = auVar24._0_4_;
      auVar39 = NEON_smax(auVar24,ZEXT816(0),4);
      auVar39 = NEON_sshl(auVar21,auVar39,4);
      auVar25 = NEON_smin(auVar24,ZEXT816(0),4);
      lVar13 = (long)(int)*param_7;
      auVar19._4_4_ = (int)((ulong)(auVar39._4_4_ * lVar13 * 2) >> 0x20);
      auVar19._0_4_ = (int)((ulong)(auVar39._0_4_ * lVar13 * 2) >> 0x20);
      auVar19._8_4_ = (int)((ulong)(auVar39._8_4_ * lVar13 * 2) >> 0x20);
      auVar19._12_4_ = (int)((ulong)(auVar39._12_4_ * lVar13 * 2) >> 0x20);
      auVar39 = NEON_srshl(auVar19,auVar25,4);
      auVar20._0_4_ = (int)cVar7 + auVar39._0_4_;
      auVar20._4_4_ = (int)cVar7 + auVar39._4_4_;
      auVar20._8_4_ = (int)cVar7 + auVar39._8_4_;
      auVar20._12_4_ = (int)cVar7 + auVar39._12_4_;
      auVar26._8_8_ = auVar25._8_8_;
      auVar26._0_8_ = NEON_sqxtn(auVar25._0_8_,auVar20,4);
      auVar39 = NEON_sqxtn2(auVar26,auVar20,4);
      uVar29 = *(undefined1 *)(param_7 + 4);
      uVar30 = *(undefined1 *)((long)param_7 + 0x21);
      uVar44 = NEON_sqxtn(auVar39._0_8_,auVar39,2);
      puVar1 = (undefined1 *)(param_6 + iVar5);
      uVar44 = NEON_smax(uVar44,CONCAT17(uVar29,CONCAT16(uVar29,CONCAT15(uVar29,CONCAT14(uVar29,
                                                  CONCAT13(uVar29,CONCAT12(uVar29,CONCAT11(uVar29,
                                                  uVar29))))))),1);
      param_8 = iVar5 + 4;
      uVar44 = NEON_smin(uVar44,CONCAT17(uVar30,CONCAT16(uVar30,CONCAT15(uVar30,CONCAT14(uVar30,
                                                  CONCAT13(uVar30,CONCAT12(uVar30,CONCAT11(uVar30,
                                                  uVar30))))))),1);
      *puVar1 = (char)uVar44;
      puVar1[1] = (char)((ulong)uVar44 >> 8);
      puVar1[2] = (char)((ulong)uVar44 >> 0x10);
      puVar1[3] = (char)((ulong)uVar44 >> 0x18);
    } while (param_8 < param_9);
  }
  return;
}

