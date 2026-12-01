// rea decompile_all
// name: FUN_003d4efc
// address: 0x3d4efc
// body: available
// range: 0x3d4efc-0x3d5e27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_003d4efc(long param_1,ulong param_2,int param_3,uint param_4,int param_5,uint param_6,
                 uint param_7,undefined8 *param_8,uint param_9,byte param_10,long param_11,
                 byte param_12,int param_13)

{
  byte *pbVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  uint uVar7;
  byte bVar8;
  byte bVar9;
  int iVar10;
  byte bVar11;
  byte bVar12;
  int iVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  byte bVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  byte bVar26;
  ulong uVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  undefined8 *puVar31;
  long lVar32;
  long lVar33;
  byte bVar34;
  char cVar35;
  char cVar36;
  char cVar37;
  char cVar38;
  char cVar39;
  char cVar40;
  char cVar41;
  byte bVar42;
  byte bVar43;
  char cVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  char cVar49;
  char cVar50;
  char cVar51;
  char cVar52;
  char cVar53;
  char cVar54;
  char cVar55;
  char cVar56;
  char cVar57;
  char cVar58;
  char cVar59;
  char cVar60;
  char cVar61;
  char cVar62;
  char cVar63;
  char cVar64;
  char cVar65;
  char cVar66;
  char cVar67;
  char cVar68;
  char cVar69;
  char cVar70;
  char cVar71;
  char cVar72;
  char cVar73;
  char cVar74;
  char cVar75;
  char cVar76;
  char cVar77;
  char cVar78;
  char cVar79;
  char cVar80;
  char cVar81;
  char cVar82;
  char cVar83;
  char cVar84;
  char cVar85;
  char cVar86;
  char cVar87;
  char cVar88;
  char cVar89;
  char cVar90;
  char cVar91;
  char cVar92;
  char cVar93;
  char cVar94;
  char cVar95;
  char cVar96;
  char cVar97;
  char cVar98;
  char cVar99;
  char cVar100;
  char cVar101;
  char cVar102;
  char cVar103;
  char cVar104;
  char cVar105;
  char cVar106;
  char cVar107;
  char cVar108;
  char cVar109;
  char cVar110;
  char cVar111;
  char cVar112;
  char cVar113;
  char cVar114;
  char cVar115;
  char cVar116;
  char cVar117;
  char cVar118;
  char cVar119;
  char cVar120;
  char cVar121;
  char cVar122;
  char cVar123;
  char cVar124;
  char cVar125;
  undefined2 uVar126;
  undefined4 uVar127;
  undefined6 uVar128;
  undefined7 uVar129;
  undefined8 uVar130;
  undefined8 uVar131;
  uint3 uVar132;
  undefined6 uVar133;
  undefined8 uVar134;
  undefined2 uVar135;
  undefined4 uVar136;
  undefined6 uVar137;
  undefined6 uVar138;
  undefined8 uVar139;
  undefined8 uVar140;
  char cVar143;
  char cVar144;
  char cVar145;
  undefined4 uVar141;
  char cVar146;
  char cVar147;
  char cVar148;
  char cVar149;
  undefined8 uVar142;
  undefined2 uVar150;
  undefined4 uVar151;
  undefined4 uVar152;
  undefined7 uVar153;
  undefined2 uVar154;
  undefined4 uVar155;
  undefined6 uVar156;
  uint3 uVar157;
  undefined4 uVar158;
  undefined4 uVar159;
  undefined2 uVar160;
  undefined4 uVar161;
  undefined6 uVar162;
  undefined2 uVar163;
  undefined4 uVar164;
  undefined6 uVar165;
  undefined2 uVar166;
  undefined4 uVar167;
  undefined6 uVar168;
  undefined2 uVar169;
  undefined4 uVar170;
  undefined6 uVar171;
  undefined8 uVar172;
  undefined8 uVar173;
  undefined8 uVar174;
  undefined8 uVar175;
  undefined4 uVar176;
  undefined8 uVar177;
  char cVar180;
  char cVar181;
  char cVar182;
  undefined4 uVar178;
  char cVar183;
  char cVar184;
  char cVar185;
  char cVar186;
  undefined8 uVar179;
  undefined8 uVar187;
  undefined8 uVar188;
  undefined8 uVar189;
  undefined8 uVar190;
  undefined8 uVar191;
  undefined8 uVar192;
  undefined8 uVar193;
  undefined8 uVar194;
  undefined8 uVar195;
  undefined2 uVar196;
  undefined4 uVar197;
  undefined6 uVar198;
  undefined8 uVar199;
  undefined2 uVar200;
  undefined4 uVar201;
  undefined6 uVar202;
  undefined8 local_c8;
  
  if ((int)param_7 <= (int)param_4) {
    param_4 = param_7;
  }
  iVar10 = (int)param_2;
  if ((int)param_6 <= (int)(param_4 - 8)) {
    lVar18 = (long)iVar10;
    iVar13 = param_9 << 1;
    uVar27 = -(param_2 >> 0x1f & 1) & 0xfffffffe00000000 | (param_2 & 0xffffffff) << 1;
    uVar25 = -(param_2 >> 0x1f & 1) & 0xfffffffc00000000 | (param_2 & 0xffffffff) << 2;
    uVar24 = -(param_2 >> 0x1f & 1) & 0xfffffff800000000 | (param_2 & 0xffffffff) << 3;
    if (param_13 != 2) {
      iVar13 = 0x20;
    }
    puVar14 = (undefined8 *)((long)param_8 + (long)(int)param_9 * 4);
    lVar20 = param_1 + (long)iVar10 * 0xe;
    lVar15 = param_1 + (long)iVar10 * 0xd;
    lVar21 = param_1 + (long)iVar10 * 0xc;
    lVar16 = param_1 + (long)iVar10 * 0xb;
    lVar17 = param_1 + (long)iVar10 * 10;
    lVar22 = param_1 + (long)iVar10 * 6;
    lVar33 = param_1 + uVar25;
    lVar32 = param_1 + uVar27;
    lVar2 = param_1 + uVar24 + lVar18;
    lVar3 = param_1 + (uVar24 - lVar18);
    lVar4 = param_1 + uVar25 + lVar18;
    lVar5 = param_1 + uVar27 + lVar18;
    lVar23 = 0;
    uVar194 = CONCAT17(param_10,CONCAT16(param_10,CONCAT15(param_10,CONCAT14(param_10,CONCAT13(
                                                  param_10,CONCAT12(param_10,CONCAT11(param_10,
                                                  param_10)))))));
    param_8 = param_8 + 2;
    puVar31 = (undefined8 *)(param_11 + (long)(int)param_6 * 4 + 0x10);
    uVar25 = -(ulong)(param_9 >> 0x1f) & 0xfffffff800000000 | (ulong)param_9 << 3;
    do {
      if (param_3 + -0x10 < param_5) {
        uVar134 = uVar194;
        if (param_5 < param_3) {
          uVar131 = *(undefined8 *)(param_1 + lVar23);
          uVar134 = CONCAT17((byte)((ulong)uVar131 >> 0x38) ^ param_12,
                             CONCAT16((byte)((ulong)uVar131 >> 0x30) ^ param_12,
                                      CONCAT15((byte)((ulong)uVar131 >> 0x28) ^ param_12,
                                               CONCAT14((byte)((ulong)uVar131 >> 0x20) ^ param_12,
                                                        CONCAT13((byte)((ulong)uVar131 >> 0x18) ^
                                                                 param_12,CONCAT12((byte)((ulong)
                                                  uVar131 >> 0x10) ^ param_12,
                                                  CONCAT11((byte)((ulong)uVar131 >> 8) ^ param_12,
                                                           (byte)uVar131 ^ param_12)))))));
        }
        uVar142 = uVar194;
        if (param_5 + 1 < param_3) {
          uVar131 = *(undefined8 *)(param_1 + lVar18 + lVar23);
          uVar142 = CONCAT17((byte)((ulong)uVar131 >> 0x38) ^ param_12,
                             CONCAT16((byte)((ulong)uVar131 >> 0x30) ^ param_12,
                                      CONCAT15((byte)((ulong)uVar131 >> 0x28) ^ param_12,
                                               CONCAT14((byte)((ulong)uVar131 >> 0x20) ^ param_12,
                                                        CONCAT13((byte)((ulong)uVar131 >> 0x18) ^
                                                                 param_12,CONCAT12((byte)((ulong)
                                                  uVar131 >> 0x10) ^ param_12,
                                                  CONCAT11((byte)((ulong)uVar131 >> 8) ^ param_12,
                                                           (byte)uVar131 ^ param_12)))))));
        }
        uVar179 = uVar194;
        if (param_5 + 2 < param_3) {
          uVar131 = *(undefined8 *)(lVar32 + lVar23);
          uVar179 = CONCAT17((byte)((ulong)uVar131 >> 0x38) ^ param_12,
                             CONCAT16((byte)((ulong)uVar131 >> 0x30) ^ param_12,
                                      CONCAT15((byte)((ulong)uVar131 >> 0x28) ^ param_12,
                                               CONCAT14((byte)((ulong)uVar131 >> 0x20) ^ param_12,
                                                        CONCAT13((byte)((ulong)uVar131 >> 0x18) ^
                                                                 param_12,CONCAT12((byte)((ulong)
                                                  uVar131 >> 0x10) ^ param_12,
                                                  CONCAT11((byte)((ulong)uVar131 >> 8) ^ param_12,
                                                           (byte)uVar131 ^ param_12)))))));
        }
        uVar177 = uVar194;
        if (param_5 + 3 < param_3) {
          uVar131 = *(undefined8 *)(lVar5 + lVar23);
          uVar177 = CONCAT17((byte)((ulong)uVar131 >> 0x38) ^ param_12,
                             CONCAT16((byte)((ulong)uVar131 >> 0x30) ^ param_12,
                                      CONCAT15((byte)((ulong)uVar131 >> 0x28) ^ param_12,
                                               CONCAT14((byte)((ulong)uVar131 >> 0x20) ^ param_12,
                                                        CONCAT13((byte)((ulong)uVar131 >> 0x18) ^
                                                                 param_12,CONCAT12((byte)((ulong)
                                                  uVar131 >> 0x10) ^ param_12,
                                                  CONCAT11((byte)((ulong)uVar131 >> 8) ^ param_12,
                                                           (byte)uVar131 ^ param_12)))))));
        }
        uVar173 = uVar194;
        if (param_5 + 4 < param_3) {
          uVar131 = *(undefined8 *)(lVar33 + lVar23);
          uVar173 = CONCAT17((byte)((ulong)uVar131 >> 0x38) ^ param_12,
                             CONCAT16((byte)((ulong)uVar131 >> 0x30) ^ param_12,
                                      CONCAT15((byte)((ulong)uVar131 >> 0x28) ^ param_12,
                                               CONCAT14((byte)((ulong)uVar131 >> 0x20) ^ param_12,
                                                        CONCAT13((byte)((ulong)uVar131 >> 0x18) ^
                                                                 param_12,CONCAT12((byte)((ulong)
                                                  uVar131 >> 0x10) ^ param_12,
                                                  CONCAT11((byte)((ulong)uVar131 >> 8) ^ param_12,
                                                           (byte)uVar131 ^ param_12)))))));
        }
        uVar188 = uVar194;
        if (param_5 + 5 < param_3) {
          uVar131 = *(undefined8 *)(lVar4 + lVar23);
          uVar188 = CONCAT17((byte)((ulong)uVar131 >> 0x38) ^ param_12,
                             CONCAT16((byte)((ulong)uVar131 >> 0x30) ^ param_12,
                                      CONCAT15((byte)((ulong)uVar131 >> 0x28) ^ param_12,
                                               CONCAT14((byte)((ulong)uVar131 >> 0x20) ^ param_12,
                                                        CONCAT13((byte)((ulong)uVar131 >> 0x18) ^
                                                                 param_12,CONCAT12((byte)((ulong)
                                                  uVar131 >> 0x10) ^ param_12,
                                                  CONCAT11((byte)((ulong)uVar131 >> 8) ^ param_12,
                                                           (byte)uVar131 ^ param_12)))))));
        }
        uVar175 = uVar194;
        if (param_5 + 6 < param_3) {
          uVar131 = *(undefined8 *)(lVar22 + lVar23);
          uVar175 = CONCAT17((byte)((ulong)uVar131 >> 0x38) ^ param_12,
                             CONCAT16((byte)((ulong)uVar131 >> 0x30) ^ param_12,
                                      CONCAT15((byte)((ulong)uVar131 >> 0x28) ^ param_12,
                                               CONCAT14((byte)((ulong)uVar131 >> 0x20) ^ param_12,
                                                        CONCAT13((byte)((ulong)uVar131 >> 0x18) ^
                                                                 param_12,CONCAT12((byte)((ulong)
                                                  uVar131 >> 0x10) ^ param_12,
                                                  CONCAT11((byte)((ulong)uVar131 >> 8) ^ param_12,
                                                           (byte)uVar131 ^ param_12)))))));
        }
        uVar189 = uVar194;
        if (param_5 + 7 < param_3) {
          uVar131 = *(undefined8 *)(lVar3 + lVar23);
          uVar189 = CONCAT17((byte)((ulong)uVar131 >> 0x38) ^ param_12,
                             CONCAT16((byte)((ulong)uVar131 >> 0x30) ^ param_12,
                                      CONCAT15((byte)((ulong)uVar131 >> 0x28) ^ param_12,
                                               CONCAT14((byte)((ulong)uVar131 >> 0x20) ^ param_12,
                                                        CONCAT13((byte)((ulong)uVar131 >> 0x18) ^
                                                                 param_12,CONCAT12((byte)((ulong)
                                                  uVar131 >> 0x10) ^ param_12,
                                                  CONCAT11((byte)((ulong)uVar131 >> 8) ^ param_12,
                                                           (byte)uVar131 ^ param_12)))))));
        }
        uVar187 = uVar194;
        if (param_5 + 8 < param_3) {
          uVar131 = *(undefined8 *)(param_1 + uVar24 + lVar23);
          uVar187 = CONCAT17((byte)((ulong)uVar131 >> 0x38) ^ param_12,
                             CONCAT16((byte)((ulong)uVar131 >> 0x30) ^ param_12,
                                      CONCAT15((byte)((ulong)uVar131 >> 0x28) ^ param_12,
                                               CONCAT14((byte)((ulong)uVar131 >> 0x20) ^ param_12,
                                                        CONCAT13((byte)((ulong)uVar131 >> 0x18) ^
                                                                 param_12,CONCAT12((byte)((ulong)
                                                  uVar131 >> 0x10) ^ param_12,
                                                  CONCAT11((byte)((ulong)uVar131 >> 8) ^ param_12,
                                                           (byte)uVar131 ^ param_12)))))));
        }
        uVar174 = uVar194;
        if (param_5 + 9 < param_3) {
          uVar131 = *(undefined8 *)(lVar2 + lVar23);
          uVar174 = CONCAT17((byte)((ulong)uVar131 >> 0x38) ^ param_12,
                             CONCAT16((byte)((ulong)uVar131 >> 0x30) ^ param_12,
                                      CONCAT15((byte)((ulong)uVar131 >> 0x28) ^ param_12,
                                               CONCAT14((byte)((ulong)uVar131 >> 0x20) ^ param_12,
                                                        CONCAT13((byte)((ulong)uVar131 >> 0x18) ^
                                                                 param_12,CONCAT12((byte)((ulong)
                                                  uVar131 >> 0x10) ^ param_12,
                                                  CONCAT11((byte)((ulong)uVar131 >> 8) ^ param_12,
                                                           (byte)uVar131 ^ param_12)))))));
        }
        uVar172 = uVar194;
        if (param_5 + 10 < param_3) {
          uVar131 = *(undefined8 *)(lVar17 + lVar23);
          uVar172 = CONCAT17((byte)((ulong)uVar131 >> 0x38) ^ param_12,
                             CONCAT16((byte)((ulong)uVar131 >> 0x30) ^ param_12,
                                      CONCAT15((byte)((ulong)uVar131 >> 0x28) ^ param_12,
                                               CONCAT14((byte)((ulong)uVar131 >> 0x20) ^ param_12,
                                                        CONCAT13((byte)((ulong)uVar131 >> 0x18) ^
                                                                 param_12,CONCAT12((byte)((ulong)
                                                  uVar131 >> 0x10) ^ param_12,
                                                  CONCAT11((byte)((ulong)uVar131 >> 8) ^ param_12,
                                                           (byte)uVar131 ^ param_12)))))));
        }
        uVar140 = uVar194;
        if (param_5 + 0xb < param_3) {
          uVar131 = *(undefined8 *)(lVar16 + lVar23);
          uVar140 = CONCAT17((byte)((ulong)uVar131 >> 0x38) ^ param_12,
                             CONCAT16((byte)((ulong)uVar131 >> 0x30) ^ param_12,
                                      CONCAT15((byte)((ulong)uVar131 >> 0x28) ^ param_12,
                                               CONCAT14((byte)((ulong)uVar131 >> 0x20) ^ param_12,
                                                        CONCAT13((byte)((ulong)uVar131 >> 0x18) ^
                                                                 param_12,CONCAT12((byte)((ulong)
                                                  uVar131 >> 0x10) ^ param_12,
                                                  CONCAT11((byte)((ulong)uVar131 >> 8) ^ param_12,
                                                           (byte)uVar131 ^ param_12)))))));
        }
        uVar139 = uVar194;
        if (param_5 + 0xc < param_3) {
          uVar131 = *(undefined8 *)(lVar21 + lVar23);
          uVar139 = CONCAT17((byte)((ulong)uVar131 >> 0x38) ^ param_12,
                             CONCAT16((byte)((ulong)uVar131 >> 0x30) ^ param_12,
                                      CONCAT15((byte)((ulong)uVar131 >> 0x28) ^ param_12,
                                               CONCAT14((byte)((ulong)uVar131 >> 0x20) ^ param_12,
                                                        CONCAT13((byte)((ulong)uVar131 >> 0x18) ^
                                                                 param_12,CONCAT12((byte)((ulong)
                                                  uVar131 >> 0x10) ^ param_12,
                                                  CONCAT11((byte)((ulong)uVar131 >> 8) ^ param_12,
                                                           (byte)uVar131 ^ param_12)))))));
        }
        uVar131 = uVar194;
        if (param_5 + 0xd < param_3) {
          uVar131 = *(undefined8 *)(lVar15 + lVar23);
          uVar131 = CONCAT17((byte)((ulong)uVar131 >> 0x38) ^ param_12,
                             CONCAT16((byte)((ulong)uVar131 >> 0x30) ^ param_12,
                                      CONCAT15((byte)((ulong)uVar131 >> 0x28) ^ param_12,
                                               CONCAT14((byte)((ulong)uVar131 >> 0x20) ^ param_12,
                                                        CONCAT13((byte)((ulong)uVar131 >> 0x18) ^
                                                                 param_12,CONCAT12((byte)((ulong)
                                                  uVar131 >> 0x10) ^ param_12,
                                                  CONCAT11((byte)((ulong)uVar131 >> 8) ^ param_12,
                                                           (byte)uVar131 ^ param_12)))))));
        }
        local_c8 = uVar194;
        if (param_5 + 0xe < param_3) {
          uVar130 = *(undefined8 *)(lVar20 + lVar23);
          local_c8 = CONCAT17((byte)((ulong)uVar130 >> 0x38) ^ param_12,
                              CONCAT16((byte)((ulong)uVar130 >> 0x30) ^ param_12,
                                       CONCAT15((byte)((ulong)uVar130 >> 0x28) ^ param_12,
                                                CONCAT14((byte)((ulong)uVar130 >> 0x20) ^ param_12,
                                                         CONCAT13((byte)((ulong)uVar130 >> 0x18) ^
                                                                  param_12,CONCAT12((byte)((ulong)
                                                  uVar130 >> 0x10) ^ param_12,
                                                  CONCAT11((byte)((ulong)uVar130 >> 8) ^ param_12,
                                                           (byte)uVar130 ^ param_12)))))));
        }
        uVar130 = uVar194;
        if (param_5 + 0xf < param_3) goto LAB_003d50d8;
      }
      else {
        uVar131 = *(undefined8 *)(param_1 + lVar23);
        uVar139 = *(undefined8 *)(param_1 + lVar18 + lVar23);
        uVar140 = *(undefined8 *)(lVar32 + lVar23);
        uVar193 = *(undefined8 *)(lVar16 + lVar23);
        uVar172 = *(undefined8 *)(lVar5 + lVar23);
        uVar174 = *(undefined8 *)(lVar33 + lVar23);
        uVar187 = *(undefined8 *)(lVar4 + lVar23);
        uVar195 = *(undefined8 *)(lVar21 + lVar23);
        uVar189 = *(undefined8 *)(lVar22 + lVar23);
        uVar130 = *(undefined8 *)(lVar3 + lVar23);
        uVar190 = *(undefined8 *)(param_1 + uVar24 + lVar23);
        uVar199 = *(undefined8 *)(lVar15 + lVar23);
        uVar191 = *(undefined8 *)(lVar2 + lVar23);
        uVar192 = *(undefined8 *)(lVar17 + lVar23);
        uVar134 = CONCAT17((byte)((ulong)uVar131 >> 0x38) ^ param_12,
                           CONCAT16((byte)((ulong)uVar131 >> 0x30) ^ param_12,
                                    CONCAT15((byte)((ulong)uVar131 >> 0x28) ^ param_12,
                                             CONCAT14((byte)((ulong)uVar131 >> 0x20) ^ param_12,
                                                      CONCAT13((byte)((ulong)uVar131 >> 0x18) ^
                                                               param_12,CONCAT12((byte)((ulong)
                                                  uVar131 >> 0x10) ^ param_12,
                                                  CONCAT11((byte)((ulong)uVar131 >> 8) ^ param_12,
                                                           (byte)uVar131 ^ param_12)))))));
        uVar131 = *(undefined8 *)(lVar20 + lVar23);
        uVar142 = CONCAT17((byte)((ulong)uVar139 >> 0x38) ^ param_12,
                           CONCAT16((byte)((ulong)uVar139 >> 0x30) ^ param_12,
                                    CONCAT15((byte)((ulong)uVar139 >> 0x28) ^ param_12,
                                             CONCAT14((byte)((ulong)uVar139 >> 0x20) ^ param_12,
                                                      CONCAT13((byte)((ulong)uVar139 >> 0x18) ^
                                                               param_12,CONCAT12((byte)((ulong)
                                                  uVar139 >> 0x10) ^ param_12,
                                                  CONCAT11((byte)((ulong)uVar139 >> 8) ^ param_12,
                                                           (byte)uVar139 ^ param_12)))))));
        uVar179 = CONCAT17((byte)((ulong)uVar140 >> 0x38) ^ param_12,
                           CONCAT16((byte)((ulong)uVar140 >> 0x30) ^ param_12,
                                    CONCAT15((byte)((ulong)uVar140 >> 0x28) ^ param_12,
                                             CONCAT14((byte)((ulong)uVar140 >> 0x20) ^ param_12,
                                                      CONCAT13((byte)((ulong)uVar140 >> 0x18) ^
                                                               param_12,CONCAT12((byte)((ulong)
                                                  uVar140 >> 0x10) ^ param_12,
                                                  CONCAT11((byte)((ulong)uVar140 >> 8) ^ param_12,
                                                           (byte)uVar140 ^ param_12)))))));
        uVar177 = CONCAT17((byte)((ulong)uVar172 >> 0x38) ^ param_12,
                           CONCAT16((byte)((ulong)uVar172 >> 0x30) ^ param_12,
                                    CONCAT15((byte)((ulong)uVar172 >> 0x28) ^ param_12,
                                             CONCAT14((byte)((ulong)uVar172 >> 0x20) ^ param_12,
                                                      CONCAT13((byte)((ulong)uVar172 >> 0x18) ^
                                                               param_12,CONCAT12((byte)((ulong)
                                                  uVar172 >> 0x10) ^ param_12,
                                                  CONCAT11((byte)((ulong)uVar172 >> 8) ^ param_12,
                                                           (byte)uVar172 ^ param_12)))))));
        local_c8 = CONCAT17((byte)((ulong)uVar131 >> 0x38) ^ param_12,
                            CONCAT16((byte)((ulong)uVar131 >> 0x30) ^ param_12,
                                     CONCAT15((byte)((ulong)uVar131 >> 0x28) ^ param_12,
                                              CONCAT14((byte)((ulong)uVar131 >> 0x20) ^ param_12,
                                                       CONCAT13((byte)((ulong)uVar131 >> 0x18) ^
                                                                param_12,CONCAT12((byte)((ulong)
                                                  uVar131 >> 0x10) ^ param_12,
                                                  CONCAT11((byte)((ulong)uVar131 >> 8) ^ param_12,
                                                           (byte)uVar131 ^ param_12)))))));
        uVar173 = CONCAT17((byte)((ulong)uVar174 >> 0x38) ^ param_12,
                           CONCAT16((byte)((ulong)uVar174 >> 0x30) ^ param_12,
                                    CONCAT15((byte)((ulong)uVar174 >> 0x28) ^ param_12,
                                             CONCAT14((byte)((ulong)uVar174 >> 0x20) ^ param_12,
                                                      CONCAT13((byte)((ulong)uVar174 >> 0x18) ^
                                                               param_12,CONCAT12((byte)((ulong)
                                                  uVar174 >> 0x10) ^ param_12,
                                                  CONCAT11((byte)((ulong)uVar174 >> 8) ^ param_12,
                                                           (byte)uVar174 ^ param_12)))))));
        uVar188 = CONCAT17((byte)((ulong)uVar187 >> 0x38) ^ param_12,
                           CONCAT16((byte)((ulong)uVar187 >> 0x30) ^ param_12,
                                    CONCAT15((byte)((ulong)uVar187 >> 0x28) ^ param_12,
                                             CONCAT14((byte)((ulong)uVar187 >> 0x20) ^ param_12,
                                                      CONCAT13((byte)((ulong)uVar187 >> 0x18) ^
                                                               param_12,CONCAT12((byte)((ulong)
                                                  uVar187 >> 0x10) ^ param_12,
                                                  CONCAT11((byte)((ulong)uVar187 >> 8) ^ param_12,
                                                           (byte)uVar187 ^ param_12)))))));
        uVar175 = CONCAT17((byte)((ulong)uVar189 >> 0x38) ^ param_12,
                           CONCAT16((byte)((ulong)uVar189 >> 0x30) ^ param_12,
                                    CONCAT15((byte)((ulong)uVar189 >> 0x28) ^ param_12,
                                             CONCAT14((byte)((ulong)uVar189 >> 0x20) ^ param_12,
                                                      CONCAT13((byte)((ulong)uVar189 >> 0x18) ^
                                                               param_12,CONCAT12((byte)((ulong)
                                                  uVar189 >> 0x10) ^ param_12,
                                                  CONCAT11((byte)((ulong)uVar189 >> 8) ^ param_12,
                                                           (byte)uVar189 ^ param_12)))))));
        uVar189 = CONCAT17((byte)((ulong)uVar130 >> 0x38) ^ param_12,
                           CONCAT16((byte)((ulong)uVar130 >> 0x30) ^ param_12,
                                    CONCAT15((byte)((ulong)uVar130 >> 0x28) ^ param_12,
                                             CONCAT14((byte)((ulong)uVar130 >> 0x20) ^ param_12,
                                                      CONCAT13((byte)((ulong)uVar130 >> 0x18) ^
                                                               param_12,CONCAT12((byte)((ulong)
                                                  uVar130 >> 0x10) ^ param_12,
                                                  CONCAT11((byte)((ulong)uVar130 >> 8) ^ param_12,
                                                           (byte)uVar130 ^ param_12)))))));
        uVar187 = CONCAT17((byte)((ulong)uVar190 >> 0x38) ^ param_12,
                           CONCAT16((byte)((ulong)uVar190 >> 0x30) ^ param_12,
                                    CONCAT15((byte)((ulong)uVar190 >> 0x28) ^ param_12,
                                             CONCAT14((byte)((ulong)uVar190 >> 0x20) ^ param_12,
                                                      CONCAT13((byte)((ulong)uVar190 >> 0x18) ^
                                                               param_12,CONCAT12((byte)((ulong)
                                                  uVar190 >> 0x10) ^ param_12,
                                                  CONCAT11((byte)((ulong)uVar190 >> 8) ^ param_12,
                                                           (byte)uVar190 ^ param_12)))))));
        uVar174 = CONCAT17((byte)((ulong)uVar191 >> 0x38) ^ param_12,
                           CONCAT16((byte)((ulong)uVar191 >> 0x30) ^ param_12,
                                    CONCAT15((byte)((ulong)uVar191 >> 0x28) ^ param_12,
                                             CONCAT14((byte)((ulong)uVar191 >> 0x20) ^ param_12,
                                                      CONCAT13((byte)((ulong)uVar191 >> 0x18) ^
                                                               param_12,CONCAT12((byte)((ulong)
                                                  uVar191 >> 0x10) ^ param_12,
                                                  CONCAT11((byte)((ulong)uVar191 >> 8) ^ param_12,
                                                           (byte)uVar191 ^ param_12)))))));
        uVar172 = CONCAT17((byte)((ulong)uVar192 >> 0x38) ^ param_12,
                           CONCAT16((byte)((ulong)uVar192 >> 0x30) ^ param_12,
                                    CONCAT15((byte)((ulong)uVar192 >> 0x28) ^ param_12,
                                             CONCAT14((byte)((ulong)uVar192 >> 0x20) ^ param_12,
                                                      CONCAT13((byte)((ulong)uVar192 >> 0x18) ^
                                                               param_12,CONCAT12((byte)((ulong)
                                                  uVar192 >> 0x10) ^ param_12,
                                                  CONCAT11((byte)((ulong)uVar192 >> 8) ^ param_12,
                                                           (byte)uVar192 ^ param_12)))))));
        uVar140 = CONCAT17((byte)((ulong)uVar193 >> 0x38) ^ param_12,
                           CONCAT16((byte)((ulong)uVar193 >> 0x30) ^ param_12,
                                    CONCAT15((byte)((ulong)uVar193 >> 0x28) ^ param_12,
                                             CONCAT14((byte)((ulong)uVar193 >> 0x20) ^ param_12,
                                                      CONCAT13((byte)((ulong)uVar193 >> 0x18) ^
                                                               param_12,CONCAT12((byte)((ulong)
                                                  uVar193 >> 0x10) ^ param_12,
                                                  CONCAT11((byte)((ulong)uVar193 >> 8) ^ param_12,
                                                           (byte)uVar193 ^ param_12)))))));
        uVar139 = CONCAT17((byte)((ulong)uVar195 >> 0x38) ^ param_12,
                           CONCAT16((byte)((ulong)uVar195 >> 0x30) ^ param_12,
                                    CONCAT15((byte)((ulong)uVar195 >> 0x28) ^ param_12,
                                             CONCAT14((byte)((ulong)uVar195 >> 0x20) ^ param_12,
                                                      CONCAT13((byte)((ulong)uVar195 >> 0x18) ^
                                                               param_12,CONCAT12((byte)((ulong)
                                                  uVar195 >> 0x10) ^ param_12,
                                                  CONCAT11((byte)((ulong)uVar195 >> 8) ^ param_12,
                                                           (byte)uVar195 ^ param_12)))))));
        uVar131 = CONCAT17((byte)((ulong)uVar199 >> 0x38) ^ param_12,
                           CONCAT16((byte)((ulong)uVar199 >> 0x30) ^ param_12,
                                    CONCAT15((byte)((ulong)uVar199 >> 0x28) ^ param_12,
                                             CONCAT14((byte)((ulong)uVar199 >> 0x20) ^ param_12,
                                                      CONCAT13((byte)((ulong)uVar199 >> 0x18) ^
                                                               param_12,CONCAT12((byte)((ulong)
                                                  uVar199 >> 0x10) ^ param_12,
                                                  CONCAT11((byte)((ulong)uVar199 >> 8) ^ param_12,
                                                           (byte)uVar199 ^ param_12)))))));
LAB_003d50d8:
        uVar130 = *(undefined8 *)
                   (param_1 + ((-(param_2 >> 0x1f & 1) & 0xfffffff000000000 |
                               (param_2 & 0xffffffff) << 4) - lVar18) + lVar23);
        uVar130 = CONCAT17((byte)((ulong)uVar130 >> 0x38) ^ param_12,
                           CONCAT16((byte)((ulong)uVar130 >> 0x30) ^ param_12,
                                    CONCAT15((byte)((ulong)uVar130 >> 0x28) ^ param_12,
                                             CONCAT14((byte)((ulong)uVar130 >> 0x20) ^ param_12,
                                                      CONCAT13((byte)((ulong)uVar130 >> 0x18) ^
                                                               param_12,CONCAT12((byte)((ulong)
                                                  uVar130 >> 0x10) ^ param_12,
                                                  CONCAT11((byte)((ulong)uVar130 >> 8) ^ param_12,
                                                           (byte)uVar130 ^ param_12)))))));
      }
      cVar180 = (char)((ulong)uVar179 >> 8);
      cVar181 = (char)((ulong)uVar179 >> 0x10);
      cVar182 = (char)((ulong)uVar179 >> 0x18);
      cVar183 = (char)((ulong)uVar179 >> 0x20);
      cVar184 = (char)((ulong)uVar179 >> 0x28);
      cVar185 = (char)((ulong)uVar179 >> 0x30);
      cVar186 = (char)((ulong)uVar179 >> 0x38);
      cVar143 = (char)((ulong)uVar142 >> 8);
      cVar144 = (char)((ulong)uVar142 >> 0x10);
      cVar145 = (char)((ulong)uVar142 >> 0x18);
      cVar146 = (char)((ulong)uVar142 >> 0x20);
      cVar147 = (char)((ulong)uVar142 >> 0x28);
      cVar148 = (char)((ulong)uVar142 >> 0x30);
      cVar149 = (char)((ulong)uVar142 >> 0x38);
      uVar132 = (uint3)uVar134 & 0xff00ff;
      cVar49 = (char)((ulong)uVar134 >> 0x20);
      cVar63 = (char)((ulong)uVar134 >> 0x30);
      uVar129 = CONCAT16(cVar63,(uint6)CONCAT14(cVar49,(uint)uVar132));
      uVar196 = CONCAT11((char)uVar142,(char)uVar132);
      uVar155 = CONCAT13(cVar144,(int3)CONCAT52((int5)((uint7)uVar129 >> 0x10),uVar196));
      uVar198 = CONCAT15(cVar146,(int5)CONCAT34((int3)((uint7)uVar129 >> 0x20),uVar155));
      cVar35 = (char)((ulong)uVar134 >> 8);
      bVar42 = (byte)((ulong)uVar134 >> 0x18);
      cVar56 = (char)((ulong)uVar134 >> 0x28);
      cVar70 = (char)((ulong)uVar134 >> 0x38);
      uVar129 = CONCAT16(cVar70,(uint6)CONCAT14(cVar56,(uint)bVar42 << 0x10));
      uVar200 = CONCAT11(cVar143,cVar35);
      uVar167 = CONCAT13(cVar145,(int3)CONCAT52((int5)((uint7)uVar129 >> 0x10),uVar200));
      uVar202 = CONCAT15(cVar147,(int5)CONCAT34((int3)((uint7)uVar129 >> 0x20),uVar167));
      cVar84 = (char)((ulong)uVar177 >> 0x10);
      cVar98 = (char)((ulong)uVar177 >> 0x20);
      cVar112 = (char)((ulong)uVar177 >> 0x30);
      cVar77 = (char)((ulong)uVar177 >> 8);
      cVar91 = (char)((ulong)uVar177 >> 0x18);
      cVar105 = (char)((ulong)uVar177 >> 0x28);
      cVar119 = (char)((ulong)uVar177 >> 0x38);
      uVar132 = (uint3)uVar173 & 0xff00ff;
      cVar50 = (char)((ulong)uVar173 >> 0x20);
      cVar64 = (char)((ulong)uVar173 >> 0x30);
      uVar153 = CONCAT16(cVar64,(uint6)CONCAT14(cVar50,(uint)uVar132));
      uVar150 = CONCAT11((char)uVar188,(char)uVar132);
      cVar85 = (char)((ulong)uVar188 >> 0x10);
      uVar151 = CONCAT13(cVar85,(int3)CONCAT52((int5)((uint7)uVar153 >> 0x10),uVar150));
      cVar99 = (char)((ulong)uVar188 >> 0x20);
      cVar113 = (char)((ulong)uVar188 >> 0x30);
      cVar36 = (char)((ulong)uVar173 >> 8);
      bVar43 = (byte)((ulong)uVar173 >> 0x18);
      cVar57 = (char)((ulong)uVar173 >> 0x28);
      cVar71 = (char)((ulong)uVar173 >> 0x38);
      uVar129 = CONCAT16(cVar71,(uint6)CONCAT14(cVar57,(uint)bVar43 << 0x10));
      cVar78 = (char)((ulong)uVar188 >> 8);
      uVar154 = CONCAT11(cVar78,cVar36);
      cVar92 = (char)((ulong)uVar188 >> 0x18);
      uVar152 = CONCAT13(cVar92,(int3)CONCAT52((int5)((uint7)uVar129 >> 0x10),uVar154));
      cVar106 = (char)((ulong)uVar188 >> 0x28);
      uVar156 = CONCAT15(cVar106,(int5)CONCAT34((int3)((uint7)uVar129 >> 0x20),uVar152));
      cVar120 = (char)((ulong)uVar188 >> 0x38);
      uVar157 = (uint3)uVar175 & 0xff00ff;
      cVar51 = (char)((ulong)uVar175 >> 0x20);
      cVar65 = (char)((ulong)uVar175 >> 0x30);
      cVar86 = (char)((ulong)uVar189 >> 0x10);
      cVar100 = (char)((ulong)uVar189 >> 0x20);
      cVar114 = (char)((ulong)uVar189 >> 0x30);
      cVar37 = (char)((ulong)uVar175 >> 8);
      cVar44 = (char)((ulong)uVar175 >> 0x18);
      cVar58 = (char)((ulong)uVar175 >> 0x28);
      cVar72 = (char)((ulong)uVar175 >> 0x38);
      cVar79 = (char)((ulong)uVar189 >> 8);
      cVar93 = (char)((ulong)uVar189 >> 0x18);
      cVar107 = (char)((ulong)uVar189 >> 0x28);
      cVar121 = (char)((ulong)uVar189 >> 0x38);
      uVar132 = (uint3)uVar187 & 0xff00ff;
      cVar52 = (char)((ulong)uVar187 >> 0x20);
      cVar66 = (char)((ulong)uVar187 >> 0x30);
      uVar129 = CONCAT16(cVar66,(uint6)CONCAT14(cVar52,(uint)uVar132));
      uVar160 = CONCAT11((char)uVar174,(char)uVar132);
      cVar87 = (char)((ulong)uVar174 >> 0x10);
      uVar158 = CONCAT13(cVar87,(int3)CONCAT52((int5)((uint7)uVar129 >> 0x10),uVar160));
      cVar101 = (char)((ulong)uVar174 >> 0x20);
      uVar162 = CONCAT15(cVar101,(int5)CONCAT34((int3)((uint7)uVar129 >> 0x20),uVar158));
      cVar115 = (char)((ulong)uVar174 >> 0x30);
      cVar38 = (char)((ulong)uVar187 >> 8);
      bVar45 = (byte)((ulong)uVar187 >> 0x18);
      cVar59 = (char)((ulong)uVar187 >> 0x28);
      cVar73 = (char)((ulong)uVar187 >> 0x38);
      uVar129 = CONCAT16(cVar73,(uint6)CONCAT14(cVar59,(uint)bVar45 << 0x10));
      cVar80 = (char)((ulong)uVar174 >> 8);
      uVar163 = CONCAT11(cVar80,cVar38);
      cVar94 = (char)((ulong)uVar174 >> 0x18);
      uVar161 = CONCAT13(cVar94,(int3)CONCAT52((int5)((uint7)uVar129 >> 0x10),uVar163));
      cVar108 = (char)((ulong)uVar174 >> 0x28);
      uVar165 = CONCAT15(cVar108,(int5)CONCAT34((int3)((uint7)uVar129 >> 0x20),uVar161));
      cVar122 = (char)((ulong)uVar174 >> 0x38);
      uVar132 = (uint3)uVar172 & 0xff00ff;
      cVar53 = (char)((ulong)uVar172 >> 0x20);
      cVar67 = (char)((ulong)uVar172 >> 0x30);
      uVar129 = CONCAT16(cVar67,(uint6)CONCAT14(cVar53,(uint)uVar132));
      uVar166 = CONCAT11((char)uVar140,(char)uVar132);
      cVar88 = (char)((ulong)uVar140 >> 0x10);
      uVar159 = CONCAT13(cVar88,(int3)CONCAT52((int5)((uint7)uVar129 >> 0x10),uVar166));
      cVar102 = (char)((ulong)uVar140 >> 0x20);
      uVar168 = CONCAT15(cVar102,(int5)CONCAT34((int3)((uint7)uVar129 >> 0x20),uVar159));
      cVar116 = (char)((ulong)uVar140 >> 0x30);
      cVar39 = (char)((ulong)uVar172 >> 8);
      bVar46 = (byte)((ulong)uVar172 >> 0x18);
      cVar60 = (char)((ulong)uVar172 >> 0x28);
      cVar74 = (char)((ulong)uVar172 >> 0x38);
      uVar129 = CONCAT16(cVar74,(uint6)CONCAT14(cVar60,(uint)bVar46 << 0x10));
      cVar81 = (char)((ulong)uVar140 >> 8);
      uVar169 = CONCAT11(cVar81,cVar39);
      cVar95 = (char)((ulong)uVar140 >> 0x18);
      uVar164 = CONCAT13(cVar95,(int3)CONCAT52((int5)((uint7)uVar129 >> 0x10),uVar169));
      cVar109 = (char)((ulong)uVar140 >> 0x28);
      uVar171 = CONCAT15(cVar109,(int5)CONCAT34((int3)((uint7)uVar129 >> 0x20),uVar164));
      cVar123 = (char)((ulong)uVar140 >> 0x38);
      uVar132 = (uint3)uVar139 & 0xff00ff;
      cVar54 = (char)((ulong)uVar139 >> 0x20);
      cVar68 = (char)((ulong)uVar139 >> 0x30);
      uVar129 = CONCAT16(cVar68,(uint6)CONCAT14(cVar54,(uint)uVar132));
      uVar126 = CONCAT11((char)uVar131,(char)uVar132);
      cVar89 = (char)((ulong)uVar131 >> 0x10);
      uVar127 = CONCAT13(cVar89,(int3)CONCAT52((int5)((uint7)uVar129 >> 0x10),uVar126));
      cVar103 = (char)((ulong)uVar131 >> 0x20);
      uVar133 = CONCAT15(cVar103,(int5)CONCAT34((int3)((uint7)uVar129 >> 0x20),uVar127));
      cVar117 = (char)((ulong)uVar131 >> 0x30);
      uVar132 = (uint3)local_c8 & 0xff00ff;
      cVar55 = (char)((ulong)local_c8 >> 0x20);
      cVar69 = (char)((ulong)local_c8 >> 0x30);
      uVar129 = CONCAT16(cVar69,(uint6)CONCAT14(cVar55,(uint)uVar132));
      uVar135 = CONCAT11((char)uVar130,(char)uVar132);
      cVar90 = (char)((ulong)uVar130 >> 0x10);
      uVar136 = CONCAT13(cVar90,(int3)CONCAT52((int5)((uint7)uVar129 >> 0x10),uVar135));
      cVar104 = (char)((ulong)uVar130 >> 0x20);
      uVar138 = CONCAT15(cVar104,(int5)CONCAT34((int3)((uint7)uVar129 >> 0x20),uVar136));
      cVar118 = (char)((ulong)uVar130 >> 0x30);
      uVar141 = CONCAT22(CONCAT11((char)uVar177,(char)uVar179),uVar196);
      uVar176 = CONCAT22(CONCAT11(cVar84,cVar181),(short)((uint)uVar155 >> 0x10));
      uVar178 = CONCAT22(CONCAT11(cVar77,cVar180),uVar200);
      uVar197 = CONCAT22(CONCAT11(cVar91,cVar182),(short)((uint)uVar167 >> 0x10));
      uVar201 = CONCAT22(CONCAT11((char)uVar189,(char)uVar157),uVar150);
      uVar152 = CONCAT22(CONCAT11(cVar93,cVar44),(short)((uint)uVar152 >> 0x10));
      uVar155 = CONCAT22(uVar166,uVar160);
      uVar158 = CONCAT22((short)((uint)uVar159 >> 0x10),(short)((uint)uVar158 >> 0x10));
      uVar159 = CONCAT22(uVar169,uVar163);
      uVar161 = CONCAT22((short)((uint)uVar164 >> 0x10),(short)((uint)uVar161 >> 0x10));
      uVar164 = CONCAT22(uVar135,uVar126);
      uVar167 = CONCAT22((short)((uint)uVar136 >> 0x10),(short)((uint)uVar127 >> 0x10));
      cVar40 = (char)((ulong)uVar139 >> 8);
      bVar47 = (byte)((ulong)uVar139 >> 0x18);
      cVar61 = (char)((ulong)uVar139 >> 0x28);
      cVar75 = (char)((ulong)uVar139 >> 0x38);
      uVar129 = CONCAT16(cVar75,(uint6)CONCAT14(cVar61,(uint)bVar47 << 0x10));
      cVar82 = (char)((ulong)uVar131 >> 8);
      uVar135 = CONCAT11(cVar82,cVar40);
      cVar96 = (char)((ulong)uVar131 >> 0x18);
      uVar136 = CONCAT13(cVar96,(int3)CONCAT52((int5)((uint7)uVar129 >> 0x10),uVar135));
      cVar110 = (char)((ulong)uVar131 >> 0x28);
      uVar137 = CONCAT15(cVar110,(int5)CONCAT34((int3)((uint7)uVar129 >> 0x20),uVar136));
      cVar124 = (char)((ulong)uVar131 >> 0x38);
      cVar41 = (char)((ulong)local_c8 >> 8);
      bVar48 = (byte)((ulong)local_c8 >> 0x18);
      cVar62 = (char)((ulong)local_c8 >> 0x28);
      cVar76 = (char)((ulong)local_c8 >> 0x38);
      uVar129 = CONCAT16(cVar76,(uint6)CONCAT14(cVar62,(uint)bVar48 << 0x10));
      cVar83 = (char)((ulong)uVar130 >> 8);
      uVar126 = CONCAT11(cVar83,cVar41);
      cVar97 = (char)((ulong)uVar130 >> 0x18);
      uVar127 = CONCAT13(cVar97,(int3)CONCAT52((int5)((uint7)uVar129 >> 0x10),uVar126));
      cVar111 = (char)((ulong)uVar130 >> 0x28);
      uVar128 = CONCAT15(cVar111,(int5)CONCAT34((int3)((uint7)uVar129 >> 0x20),uVar127));
      cVar125 = (char)((ulong)uVar130 >> 0x38);
      uVar170 = CONCAT22(uVar126,uVar135);
      uVar127 = CONCAT22((short)((uint)uVar127 >> 0x10),(short)((uint)uVar136 >> 0x10));
      lVar23 = lVar23 + 8;
      puVar6 = (undefined8 *)((long)param_8 + (long)iVar13);
      puVar31[-1] = CONCAT44((int)((ulong)puVar31[-1] >> 0x20) +
                             (int)(short)((short)cVar182 + (short)cVar145 + (short)cVar91 +
                                          (short)(char)bVar43 + (short)cVar92 + (short)cVar44 +
                                          (short)cVar93 + (short)(char)bVar45 + (short)cVar94 +
                                          (short)(char)bVar46 + (short)cVar95 + (short)(char)bVar47
                                          + (short)cVar96 + (short)(char)bVar48 + (short)cVar97 +
                                         (short)(char)bVar42),
                             (int)puVar31[-1] +
                             (int)(short)((short)cVar181 + (short)cVar144 + (short)cVar84 +
                                          (short)(char)((ulong)uVar173 >> 0x10) + (short)cVar85 +
                                          (short)(char)((ulong)uVar175 >> 0x10) + (short)cVar86 +
                                          (short)(char)((ulong)uVar187 >> 0x10) + (short)cVar87 +
                                          (short)(char)((ulong)uVar172 >> 0x10) + (short)cVar88 +
                                          (short)(char)((ulong)uVar139 >> 0x10) + (short)cVar89 +
                                          (short)(char)((ulong)local_c8 >> 0x10) + (short)cVar90 +
                                         (short)(char)((ulong)uVar134 >> 0x10)));
      puVar31[-2] = CONCAT44((int)((ulong)puVar31[-2] >> 0x20) +
                             (int)(short)((short)cVar180 + (short)cVar143 + (short)cVar77 +
                                          (short)cVar36 + (short)cVar78 + (short)cVar37 +
                                          (short)cVar79 + (short)cVar38 + (short)cVar80 +
                                          (short)cVar39 + (short)cVar81 + (short)cVar40 +
                                          (short)cVar82 + (short)cVar41 + (short)cVar83 +
                                         (short)cVar35),
                             (int)puVar31[-2] +
                             (int)(short)((short)(char)uVar179 + (short)(char)uVar142 +
                                          (short)(char)uVar177 + (short)(char)uVar173 +
                                          (short)(char)uVar188 + (short)(char)uVar175 +
                                          (short)(char)uVar189 + (short)(char)uVar187 +
                                          (short)(char)uVar174 + (short)(char)uVar172 +
                                          (short)(char)uVar140 + (short)(char)uVar139 +
                                          (short)(char)uVar131 + (short)(char)local_c8 +
                                          (short)(char)uVar130 + (short)(char)uVar134));
      puVar31[1] = CONCAT44((int)((ulong)puVar31[1] >> 0x20) +
                            (int)(short)((short)cVar186 + (short)cVar149 + (short)cVar119 +
                                         (short)cVar71 + (short)cVar120 + (short)cVar72 +
                                         (short)cVar121 + (short)cVar73 + (short)cVar122 +
                                         (short)cVar74 + (short)cVar123 + (short)cVar75 +
                                         (short)cVar124 + (short)cVar76 + (short)cVar125 +
                                        (short)cVar70),
                            (int)puVar31[1] +
                            (int)(short)((short)cVar185 + (short)cVar148 + (short)cVar112 +
                                         (short)cVar64 + (short)cVar113 + (short)cVar65 +
                                         (short)cVar114 + (short)cVar66 + (short)cVar115 +
                                         (short)cVar67 + (short)cVar116 + (short)cVar68 +
                                         (short)cVar117 + (short)cVar69 + (short)cVar118 +
                                        (short)cVar63));
      *puVar31 = CONCAT44((int)((ulong)*puVar31 >> 0x20) +
                          (int)(short)((short)cVar184 + (short)cVar147 + (short)cVar105 +
                                       (short)cVar57 + (short)cVar106 + (short)cVar58 +
                                       (short)cVar107 + (short)cVar59 + (short)cVar108 +
                                       (short)cVar60 + (short)cVar109 + (short)cVar61 +
                                       (short)cVar110 + (short)cVar62 + (short)cVar111 +
                                      (short)cVar56),
                          (int)*puVar31 +
                          (int)(short)((short)cVar183 + (short)cVar146 + (short)cVar98 +
                                       (short)cVar50 + (short)cVar99 + (short)cVar51 +
                                       (short)cVar100 + (short)cVar52 + (short)cVar101 +
                                       (short)cVar53 + (short)cVar102 + (short)cVar54 +
                                       (short)cVar103 + (short)cVar55 + (short)cVar104 +
                                      (short)cVar49));
      param_8[-1] = CONCAT44(uVar164,uVar155);
      param_8[-2] = CONCAT44(uVar201,uVar141);
      param_8[1] = CONCAT44(uVar170,uVar159);
      *param_8 = CONCAT44(CONCAT13(cVar79,CONCAT12(cVar37,uVar154)),uVar178);
      puVar6[-1] = CONCAT44(uVar167,uVar158);
      puVar6[-2] = CONCAT44(CONCAT13(cVar86,CONCAT12((char)(uVar157 >> 0x10),
                                                     (short)((uint)uVar151 >> 0x10))),uVar176);
      puVar6[1] = CONCAT44(uVar127,uVar161);
      *puVar6 = CONCAT44(uVar152,uVar197);
      puVar6 = (undefined8 *)((long)puVar14 + (long)iVar13);
      puVar14[1] = CONCAT44((int)(CONCAT26((short)((uint6)uVar138 >> 0x20),
                                           CONCAT24((short)((uint6)uVar133 >> 0x20),uVar164)) >>
                                 0x20),
                            (int)(CONCAT26((short)((uint6)uVar168 >> 0x20),
                                           CONCAT24((short)((uint6)uVar162 >> 0x20),uVar155)) >>
                                 0x20));
      *puVar14 = CONCAT44((int)(CONCAT26(CONCAT11(cVar100,cVar51),
                                         CONCAT24((short)(CONCAT15(cVar99,(int5)CONCAT34((int3)((
                                                  uint7)uVar153 >> 0x20),uVar151)) >> 0x20),uVar201)
                                        ) >> 0x20),
                          (int)(CONCAT26(CONCAT11(cVar98,cVar183),
                                         CONCAT24((short)((uint6)uVar198 >> 0x20),uVar141)) >> 0x20)
                         );
      puVar14[3] = CONCAT44((int)(CONCAT26((short)((uint6)uVar128 >> 0x20),
                                           CONCAT24((short)((uint6)uVar137 >> 0x20),uVar170)) >>
                                 0x20),
                            (int)(CONCAT26((short)((uint6)uVar171 >> 0x20),
                                           CONCAT24((short)((uint6)uVar165 >> 0x20),uVar159)) >>
                                 0x20));
      puVar14[2] = CONCAT44(CONCAT13(cVar107,CONCAT12(cVar58,(short)((uint6)uVar156 >> 0x20))),
                            (int)(CONCAT26(CONCAT11(cVar105,cVar184),
                                           CONCAT24((short)((uint6)uVar202 >> 0x20),uVar178)) >>
                                 0x20));
      puVar14 = (undefined8 *)((long)puVar14 + uVar25);
      puVar31 = puVar31 + 4;
      param_8 = (undefined8 *)((long)param_8 + uVar25);
      puVar6[1] = CONCAT44((int)(CONCAT26((short)(CONCAT17(cVar118,CONCAT16(cVar69,uVar138)) >> 0x30
                                                 ),CONCAT24((short)(CONCAT17(cVar117,CONCAT16(cVar68
                                                  ,uVar133)) >> 0x30),uVar167)) >> 0x20),
                           (int)(CONCAT26((short)(CONCAT17(cVar116,CONCAT16(cVar67,uVar168)) >> 0x30
                                                 ),CONCAT24((short)(CONCAT17(cVar115,CONCAT16(cVar66
                                                  ,uVar162)) >> 0x30),uVar158)) >> 0x20));
      *puVar6 = CONCAT44(CONCAT13(cVar114,CONCAT12(cVar65,CONCAT11(cVar113,cVar64))),
                         (int)(CONCAT26(CONCAT11(cVar112,cVar185),
                                        CONCAT24((short)(CONCAT17(cVar148,CONCAT16(cVar63,uVar198))
                                                        >> 0x30),uVar176)) >> 0x20));
      puVar6[3] = CONCAT44((int)(CONCAT26((short)(CONCAT17(cVar125,CONCAT16(cVar76,uVar128)) >> 0x30
                                                 ),CONCAT24((short)(CONCAT17(cVar124,CONCAT16(cVar75
                                                  ,uVar137)) >> 0x30),uVar127)) >> 0x20),
                           (int)(CONCAT26((short)(CONCAT17(cVar123,CONCAT16(cVar74,uVar171)) >> 0x30
                                                 ),CONCAT24((short)(CONCAT17(cVar122,CONCAT16(cVar73
                                                  ,uVar165)) >> 0x30),uVar161)) >> 0x20));
      puVar6[2] = CONCAT44((int)(CONCAT26(CONCAT11(cVar121,cVar72),
                                          CONCAT24((short)(CONCAT17(cVar120,CONCAT16(cVar71,uVar156)
                                                                   ) >> 0x30),uVar152)) >> 0x20),
                           (int)(CONCAT26(CONCAT11(cVar119,cVar186),
                                          CONCAT24((short)(CONCAT17(cVar149,CONCAT16(cVar70,uVar202)
                                                                   ) >> 0x30),uVar197)) >> 0x20));
    } while ((int)param_6 + lVar23 <= (long)(int)(param_4 - 8));
    param_6 = param_6 + (int)lVar23;
    param_1 = param_1 + lVar23;
    param_8 = param_8 + -2;
  }
  if ((int)param_6 < (int)param_4) {
    uVar7 = param_13 - 1;
    lVar18 = 0;
    if (param_11 == 0) {
      param_2 = param_2 & 0xffffffff;
      uVar24 = -(param_2 >> 0x1f) & 0xfffffffe00000000 | param_2 << 1;
      lVar33 = (long)iVar10;
      uVar27 = -(param_2 >> 0x1f) & 0xfffffffc00000000 | param_2 << 2;
      uVar25 = -(param_2 >> 0x1f) & 0xfffffff800000000 | param_2 << 3;
      lVar23 = (long)param_5;
      lVar32 = (long)param_3;
      puVar14 = param_8;
      do {
        bVar42 = param_10;
        if (param_5 < param_3) {
          bVar42 = *(byte *)(param_1 + lVar18) ^ param_12;
        }
        iVar13 = (int)lVar18;
        pbVar1 = (byte *)((long)puVar14 + (long)(int)((param_6 + iVar13 & uVar7) << 4));
        *pbVar1 = bVar42;
        if (lVar23 + 1 < lVar32) {
          pbVar1[1] = *(byte *)(param_1 + lVar33 + lVar18) ^ param_12;
          if (lVar23 + 2 < lVar32) goto LAB_003d5c40;
LAB_003d5b50:
          pbVar1[2] = param_10;
          if (lVar32 <= lVar23 + 3) goto LAB_003d5b60;
LAB_003d5c5c:
          pbVar1[3] = *(byte *)(param_1 + uVar24 + lVar33 + lVar18) ^ param_12;
          if (lVar23 + 4 < lVar32) goto LAB_003d5c78;
LAB_003d5b70:
          pbVar1[4] = param_10;
          if (lVar32 <= lVar23 + 5) goto LAB_003d5b80;
LAB_003d5c94:
          pbVar1[5] = *(byte *)(param_1 + uVar27 + lVar33 + lVar18) ^ param_12;
          if (lVar23 + 6 < lVar32) goto LAB_003d5cb0;
LAB_003d5b90:
          pbVar1[6] = param_10;
          if (lVar32 <= lVar23 + 7) goto LAB_003d5ba0;
LAB_003d5ccc:
          pbVar1[7] = *(byte *)(param_1 + (uVar25 - lVar33) + lVar18) ^ param_12;
          if (lVar23 + 8 < lVar32) goto LAB_003d5ce8;
LAB_003d5bb0:
          pbVar1[8] = param_10;
          if (lVar32 <= lVar23 + 9) goto LAB_003d5bc0;
LAB_003d5d04:
          pbVar1[9] = *(byte *)(param_1 + uVar25 + lVar33 + lVar18) ^ param_12;
          if (lVar23 + 10 < lVar32) goto LAB_003d5d20;
LAB_003d5bd0:
          pbVar1[10] = param_10;
          if (lVar32 <= lVar23 + 0xb) goto LAB_003d5be0;
LAB_003d5d3c:
          pbVar1[0xb] = *(byte *)(param_1 + (long)iVar10 * 0xb + lVar18) ^ param_12;
          if (lVar23 + 0xc < lVar32) goto LAB_003d5d58;
LAB_003d5bf0:
          pbVar1[0xc] = param_10;
          if (lVar32 <= lVar23 + 0xd) goto LAB_003d5c00;
LAB_003d5d74:
          pbVar1[0xd] = *(byte *)(param_1 + (long)iVar10 * 0xd + lVar18) ^ param_12;
          if (lVar23 + 0xe < lVar32) goto LAB_003d5d90;
LAB_003d5c10:
          pbVar1[0xe] = param_10;
        }
        else {
          pbVar1[1] = param_10;
          if (lVar32 <= lVar23 + 2) goto LAB_003d5b50;
LAB_003d5c40:
          pbVar1[2] = *(byte *)(param_1 + uVar24 + lVar18) ^ param_12;
          if (lVar23 + 3 < lVar32) goto LAB_003d5c5c;
LAB_003d5b60:
          pbVar1[3] = param_10;
          if (lVar32 <= lVar23 + 4) goto LAB_003d5b70;
LAB_003d5c78:
          pbVar1[4] = *(byte *)(param_1 + uVar27 + lVar18) ^ param_12;
          if (lVar23 + 5 < lVar32) goto LAB_003d5c94;
LAB_003d5b80:
          pbVar1[5] = param_10;
          if (lVar32 <= lVar23 + 6) goto LAB_003d5b90;
LAB_003d5cb0:
          pbVar1[6] = *(byte *)(param_1 + (long)iVar10 * 6 + lVar18) ^ param_12;
          if (lVar23 + 7 < lVar32) goto LAB_003d5ccc;
LAB_003d5ba0:
          pbVar1[7] = param_10;
          if (lVar32 <= lVar23 + 8) goto LAB_003d5bb0;
LAB_003d5ce8:
          pbVar1[8] = *(byte *)(param_1 + uVar25 + lVar18) ^ param_12;
          if (lVar23 + 9 < lVar32) goto LAB_003d5d04;
LAB_003d5bc0:
          pbVar1[9] = param_10;
          if (lVar32 <= lVar23 + 10) goto LAB_003d5bd0;
LAB_003d5d20:
          pbVar1[10] = *(byte *)(param_1 + (long)iVar10 * 10 + lVar18) ^ param_12;
          if (lVar23 + 0xb < lVar32) goto LAB_003d5d3c;
LAB_003d5be0:
          pbVar1[0xb] = param_10;
          if (lVar32 <= lVar23 + 0xc) goto LAB_003d5bf0;
LAB_003d5d58:
          pbVar1[0xc] = *(byte *)(param_1 + (long)iVar10 * 0xc + lVar18) ^ param_12;
          if (lVar23 + 0xd < lVar32) goto LAB_003d5d74;
LAB_003d5c00:
          pbVar1[0xd] = param_10;
          if (lVar32 <= lVar23 + 0xe) goto LAB_003d5c10;
LAB_003d5d90:
          pbVar1[0xe] = *(byte *)(param_1 + (long)iVar10 * 0xe + lVar18) ^ param_12;
        }
        bVar42 = param_10;
        if (lVar23 + 0xf < lVar32) {
          bVar42 = *(byte *)(param_1 + ((-(param_2 >> 0x1f) & 0xfffffff000000000 | param_2 << 4) -
                                       lVar33) + lVar18) ^ param_12;
        }
        lVar18 = lVar18 + 1;
        param_8 = (undefined8 *)((long)puVar14 + (long)param_13 * (long)(int)param_9);
        if ((param_6 + iVar13 + 1 & uVar7) != 0) {
          param_8 = puVar14;
        }
        pbVar1[0xf] = bVar42;
        puVar14 = param_8;
      } while (param_4 - param_6 != (int)lVar18);
    }
    else {
      param_2 = param_2 & 0xffffffff;
      lVar23 = (long)iVar10;
      uVar24 = -(param_2 >> 0x1f) & 0xfffffffe00000000 | param_2 << 1;
      uVar25 = -(param_2 >> 0x1f) & 0xfffffffc00000000 | param_2 << 2;
      uVar27 = -(param_2 >> 0x1f) & 0xfffffff800000000 | param_2 << 3;
      param_11 = param_11 + (long)(int)param_6 * 4;
      puVar14 = param_8;
      do {
        bVar42 = param_10;
        if (param_5 < param_3) {
          bVar42 = *(byte *)(param_1 + lVar18) ^ param_12;
        }
        iVar13 = (int)lVar18;
        pbVar1 = (byte *)((long)puVar14 + (long)(int)((uVar7 & param_6 + iVar13) << 4));
        *pbVar1 = bVar42;
        bVar43 = param_10;
        if (param_5 + 1 < param_3) {
          bVar43 = *(byte *)(param_1 + lVar23 + lVar18) ^ param_12;
        }
        pbVar1[1] = bVar43;
        bVar45 = param_10;
        if (param_5 + 2 < param_3) {
          bVar45 = *(byte *)(param_1 + uVar24 + lVar18) ^ param_12;
        }
        pbVar1[2] = bVar45;
        bVar46 = param_10;
        if (param_5 + 3 < param_3) {
          bVar46 = *(byte *)(param_1 + uVar24 + lVar23 + lVar18) ^ param_12;
        }
        pbVar1[3] = bVar46;
        bVar47 = param_10;
        if (param_5 + 4 < param_3) {
          bVar47 = *(byte *)(param_1 + uVar25 + lVar18) ^ param_12;
        }
        pbVar1[4] = bVar47;
        bVar48 = param_10;
        if (param_5 + 5 < param_3) {
          bVar48 = *(byte *)(param_1 + uVar25 + lVar23 + lVar18) ^ param_12;
        }
        pbVar1[5] = bVar48;
        bVar26 = param_10;
        if (param_5 + 6 < param_3) {
          bVar26 = *(byte *)(param_1 + (long)iVar10 * 6 + lVar18) ^ param_12;
        }
        pbVar1[6] = bVar26;
        bVar28 = param_10;
        if (param_5 + 7 < param_3) {
          bVar28 = *(byte *)(param_1 + (uVar27 - lVar23) + lVar18) ^ param_12;
        }
        pbVar1[7] = bVar28;
        bVar19 = param_10;
        if (param_5 + 8 < param_3) {
          bVar19 = *(byte *)(param_1 + uVar27 + lVar18) ^ param_12;
        }
        pbVar1[8] = bVar19;
        bVar34 = param_10;
        if (param_5 + 9 < param_3) {
          bVar34 = *(byte *)(param_1 + uVar27 + lVar23 + lVar18) ^ param_12;
        }
        pbVar1[9] = bVar34;
        bVar30 = param_10;
        if (param_5 + 10 < param_3) {
          bVar30 = *(byte *)(param_1 + (long)iVar10 * 10 + lVar18) ^ param_12;
        }
        pbVar1[10] = bVar30;
        if (param_5 + 0xb < param_3) {
          bVar9 = *(byte *)(param_1 + (long)iVar10 * 0xb + lVar18) ^ param_12;
          pbVar1[0xb] = bVar9;
          if (param_5 + 0xc < param_3) goto LAB_003d5948;
LAB_003d58f8:
          pbVar1[0xc] = param_10;
          bVar11 = param_10;
          if (param_3 <= param_5 + 0xd) goto LAB_003d5908;
LAB_003d5964:
          bVar12 = *(byte *)(param_1 + (long)iVar10 * 0xd + lVar18) ^ param_12;
          pbVar1[0xd] = bVar12;
          if (param_5 + 0xe < param_3) goto LAB_003d5980;
LAB_003d5918:
          pbVar1[0xe] = param_10;
          bVar8 = param_10;
        }
        else {
          pbVar1[0xb] = param_10;
          bVar9 = param_10;
          if (param_3 <= param_5 + 0xc) goto LAB_003d58f8;
LAB_003d5948:
          bVar11 = *(byte *)(param_1 + (long)iVar10 * 0xc + lVar18) ^ param_12;
          pbVar1[0xc] = bVar11;
          if (param_5 + 0xd < param_3) goto LAB_003d5964;
LAB_003d5908:
          pbVar1[0xd] = param_10;
          bVar12 = param_10;
          if (param_3 <= param_5 + 0xe) goto LAB_003d5918;
LAB_003d5980:
          bVar8 = *(byte *)(param_1 + (long)iVar10 * 0xe + lVar18) ^ param_12;
          pbVar1[0xe] = bVar8;
        }
        bVar29 = param_10;
        if (param_5 + 0xf < param_3) {
          bVar29 = *(byte *)(param_1 + ((-(param_2 >> 0x1f) & 0xfffffff000000000 | param_2 << 4) -
                                       lVar23) + lVar18) ^ param_12;
        }
        pbVar1[0xf] = bVar29;
        lVar33 = lVar18 * 4;
        lVar18 = lVar18 + 1;
        param_8 = (undefined8 *)((long)puVar14 + (long)param_13 * (long)(int)param_9);
        if ((uVar7 & param_6 + iVar13 + 1) != 0) {
          param_8 = puVar14;
        }
        *(int *)(param_11 + lVar33) =
             *(int *)(param_11 + lVar33) +
             (int)(char)bVar42 + (int)(char)bVar43 + (int)(char)bVar45 + (int)(char)bVar46 +
             (int)(char)bVar47 + (int)(char)bVar48 + (int)(char)bVar26 + (int)(char)bVar28 +
             (int)(char)bVar19 + (int)(char)bVar34 + (int)(char)bVar30 + (int)(char)bVar9 +
             (int)(char)bVar11 + (int)(char)bVar12 + (int)(char)bVar8 + (int)(char)bVar29;
        puVar14 = param_8;
      } while ((long)(int)param_4 - (long)(int)param_6 != lVar18);
    }
  }
  else {
    param_4 = param_6;
  }
  if ((int)param_4 < (int)param_7) {
    do {
      uVar7 = param_4 & param_13 - 1U;
      param_4 = param_4 + 1;
      puVar14 = (undefined8 *)((long)param_8 + (long)(int)(uVar7 << 4));
      puVar31 = (undefined8 *)((long)param_8 + (long)param_13 * (long)(int)param_9);
      if ((param_4 & param_13 - 1U) != 0) {
        puVar31 = param_8;
      }
      *puVar14 = 0;
      puVar14[1] = 0;
      param_8 = puVar31;
    } while (param_7 != param_4);
  }
  return;
}

