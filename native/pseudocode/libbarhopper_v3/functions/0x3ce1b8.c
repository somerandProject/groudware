// rea decompile_all
// name: FUN_003ce1b8
// address: 0x3ce1b8
// body: available
// range: 0x3ce1b8-0x3ce6db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003ce1b8(undefined8 *param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined5 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  char cVar14;
  byte bVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined7 uVar33;
  undefined7 uVar34;
  undefined7 uVar35;
  undefined8 uVar36;
  undefined7 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  uint uVar41;
  char *pcVar42;
  char *pcVar43;
  char *pcVar44;
  int iVar45;
  char *pcVar46;
  uint uVar47;
  char *pcVar48;
  char *pcVar49;
  int *piVar50;
  ulong uVar51;
  ulong uVar52;
  int *piVar53;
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
  short sVar95;
  short sVar96;
  short sVar97;
  short sVar98;
  short sVar99;
  short sVar100;
  short sVar101;
  short sVar102;
  undefined8 uVar103;
  undefined8 uVar104;
  undefined8 uVar105;
  undefined8 uVar106;
  short sVar107;
  short sVar109;
  short sVar110;
  short sVar111;
  short sVar112;
  short sVar113;
  short sVar114;
  short sVar115;
  undefined1 auVar108 [16];
  undefined1 uVar116;
  undefined1 uVar117;
  undefined1 uVar118;
  undefined1 uVar119;
  int iVar120;
  int iVar128;
  int iVar129;
  int iVar130;
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  int iVar131;
  int iVar132;
  int iVar133;
  int iVar134;
  int iVar135;
  int iVar136;
  int iVar137;
  int iVar138;
  int iVar139;
  int iVar140;
  int iVar141;
  int iVar142;
  
  pcVar48 = (char *)param_1[3];
  pcVar49 = (char *)param_1[6];
  piVar50 = (int *)param_1[7];
  uVar52 = (ulong)*(uint *)((long)param_1 + 0x54);
  iVar4 = *(int *)(param_1 + 0xc);
  iVar5 = *(int *)((long)param_1 + 100);
  cVar14 = *(char *)((long)param_1 + 0x81);
  puVar1 = (undefined8 *)((long)param_1 + 0x94);
  pcVar46 = (char *)param_1[3];
  uVar47 = *(uint *)(param_1 + 0xb);
  iVar6 = *(int *)((long)param_1 + 0x5c);
  uVar7 = *(uint *)(param_1 + 0xd);
  uVar8 = *(uint *)((long)param_1 + 0x6c);
  uVar9 = *(uint *)(param_1 + 0xe);
  iVar10 = *(int *)((long)param_1 + 0x74);
  uVar103 = *(undefined8 *)(pcVar48 + 8);
  uVar104 = *(undefined8 *)(pcVar48 + 0x18);
  uVar106 = *(undefined8 *)(pcVar48 + 0x28);
  uVar36 = *(undefined8 *)(pcVar48 + 0x38);
  cVar77 = *pcVar49;
  cVar79 = pcVar49[1];
  cVar81 = pcVar49[2];
  cVar83 = pcVar49[3];
  cVar85 = pcVar49[4];
  cVar87 = pcVar49[5];
  cVar89 = pcVar49[6];
  cVar91 = pcVar49[7];
  pcVar43 = pcVar49 + 8;
  uVar37 = *(undefined7 *)pcVar43;
  uVar35 = *(undefined7 *)pcVar43;
  uVar34 = *(undefined7 *)pcVar43;
  uVar33 = *(undefined7 *)pcVar43;
  cVar93 = pcVar49[0xf];
  sVar95 = (short)*pcVar48 * (short)cVar77 + (short)(char)uVar103 * (short)(char)uVar33;
  sVar96 = (short)pcVar48[1] * (short)cVar79 +
           (short)(char)((ulong)uVar103 >> 8) * (short)(char)((uint7)uVar33 >> 8);
  sVar97 = (short)pcVar48[2] * (short)cVar81 +
           (short)(char)((ulong)uVar103 >> 0x10) * (short)(char)((uint7)uVar33 >> 0x10);
  sVar98 = (short)pcVar48[3] * (short)cVar83 +
           (short)(char)((ulong)uVar103 >> 0x18) * (short)(char)((uint7)uVar33 >> 0x18);
  sVar99 = (short)pcVar48[4] * (short)cVar85 +
           (short)(char)((ulong)uVar103 >> 0x20) * (short)(char)((uint7)uVar33 >> 0x20);
  sVar100 = (short)pcVar48[5] * (short)cVar87 +
            (short)(char)((ulong)uVar103 >> 0x28) * (short)(char)((uint7)uVar33 >> 0x28);
  sVar101 = (short)pcVar48[6] * (short)cVar89 +
            (short)(char)((ulong)uVar103 >> 0x30) * (short)(char)((uint7)uVar33 >> 0x30);
  sVar102 = (short)pcVar48[7] * (short)cVar91 +
            (short)(char)((ulong)uVar103 >> 0x38) * (short)cVar93;
  uVar103 = CONCAT26((short)pcVar48[0x13] * (short)cVar83 +
                     (short)(char)((ulong)uVar104 >> 0x18) * (short)(char)((uint7)uVar34 >> 0x18),
                     CONCAT24((short)pcVar48[0x12] * (short)cVar81 +
                              (short)(char)((ulong)uVar104 >> 0x10) *
                              (short)(char)((uint7)uVar34 >> 0x10),
                              CONCAT22((short)pcVar48[0x11] * (short)cVar79 +
                                       (short)(char)((ulong)uVar104 >> 8) *
                                       (short)(char)((uint7)uVar34 >> 8),
                                       (short)pcVar48[0x10] * (short)cVar77 +
                                       (short)(char)uVar104 * (short)(char)uVar34)));
  uVar104 = CONCAT26((short)pcVar48[0x17] * (short)cVar91 +
                     (short)(char)((ulong)uVar104 >> 0x38) * (short)cVar93,
                     CONCAT24((short)pcVar48[0x16] * (short)cVar89 +
                              (short)(char)((ulong)uVar104 >> 0x30) *
                              (short)(char)((uint7)uVar34 >> 0x30),
                              CONCAT22((short)pcVar48[0x15] * (short)cVar87 +
                                       (short)(char)((ulong)uVar104 >> 0x28) *
                                       (short)(char)((uint7)uVar34 >> 0x28),
                                       (short)pcVar48[0x14] * (short)cVar85 +
                                       (short)(char)((ulong)uVar104 >> 0x20) *
                                       (short)(char)((uint7)uVar34 >> 0x20))));
  uVar105 = CONCAT26((short)pcVar48[0x23] * (short)cVar83 +
                     (short)(char)((ulong)uVar106 >> 0x18) * (short)(char)((uint7)uVar35 >> 0x18),
                     CONCAT24((short)pcVar48[0x22] * (short)cVar81 +
                              (short)(char)((ulong)uVar106 >> 0x10) *
                              (short)(char)((uint7)uVar35 >> 0x10),
                              CONCAT22((short)pcVar48[0x21] * (short)cVar79 +
                                       (short)(char)((ulong)uVar106 >> 8) *
                                       (short)(char)((uint7)uVar35 >> 8),
                                       (short)pcVar48[0x20] * (short)cVar77 +
                                       (short)(char)uVar106 * (short)(char)uVar35)));
  uVar106 = CONCAT26((short)pcVar48[0x27] * (short)cVar91 +
                     (short)(char)((ulong)uVar106 >> 0x38) * (short)cVar93,
                     CONCAT24((short)pcVar48[0x26] * (short)cVar89 +
                              (short)(char)((ulong)uVar106 >> 0x30) *
                              (short)(char)((uint7)uVar35 >> 0x30),
                              CONCAT22((short)pcVar48[0x25] * (short)cVar87 +
                                       (short)(char)((ulong)uVar106 >> 0x28) *
                                       (short)(char)((uint7)uVar35 >> 0x28),
                                       (short)pcVar48[0x24] * (short)cVar85 +
                                       (short)(char)((ulong)uVar106 >> 0x20) *
                                       (short)(char)((uint7)uVar35 >> 0x20))));
  sVar107 = (short)pcVar48[0x30] * (short)cVar77 + (short)(char)uVar36 * (short)(char)uVar37;
  sVar109 = (short)pcVar48[0x31] * (short)cVar79 +
            (short)(char)((ulong)uVar36 >> 8) * (short)(char)((uint7)uVar37 >> 8);
  sVar110 = (short)pcVar48[0x32] * (short)cVar81 +
            (short)(char)((ulong)uVar36 >> 0x10) * (short)(char)((uint7)uVar37 >> 0x10);
  sVar111 = (short)pcVar48[0x33] * (short)cVar83 +
            (short)(char)((ulong)uVar36 >> 0x18) * (short)(char)((uint7)uVar37 >> 0x18);
  sVar112 = (short)pcVar48[0x34] * (short)cVar85 +
            (short)(char)((ulong)uVar36 >> 0x20) * (short)(char)((uint7)uVar37 >> 0x20);
  sVar113 = (short)pcVar48[0x35] * (short)cVar87 +
            (short)(char)((ulong)uVar36 >> 0x28) * (short)(char)((uint7)uVar37 >> 0x28);
  sVar114 = (short)pcVar48[0x36] * (short)cVar89 +
            (short)(char)((ulong)uVar36 >> 0x30) * (short)(char)((uint7)uVar37 >> 0x30);
  sVar115 = (short)pcVar48[0x37] * (short)cVar91 +
            (short)(char)((ulong)uVar36 >> 0x38) * (short)cVar93;
  piVar53 = piVar50;
  uVar41 = *(uint *)(param_1 + 10);
  do {
    iVar135 = 0;
    iVar136 = 0;
    iVar137 = 0;
    iVar138 = 0;
    iVar120 = 0;
    iVar128 = 0;
    iVar129 = 0;
    iVar130 = 0;
    uVar51 = (ulong)uVar41;
    iVar45 = 0x10;
    iVar142 = 0;
    iVar141 = 0;
    iVar140 = 0;
    iVar139 = 0;
    iVar134 = 0;
    iVar133 = 0;
    iVar132 = 0;
    iVar131 = 0;
    pcVar43 = pcVar48;
    pcVar42 = pcVar49;
    if (iVar10 != 0x10) {
      do {
        iVar120 = iVar120 + (int)sVar95 + (int)sVar96;
        iVar128 = iVar128 + (int)sVar97 + (int)sVar98;
        iVar129 = iVar129 + (int)sVar99 + (int)sVar100;
        iVar130 = iVar130 + (int)sVar101 + (int)sVar102;
        cVar77 = pcVar42[0x40];
        cVar79 = pcVar42[0x41];
        cVar81 = pcVar42[0x42];
        cVar83 = pcVar42[0x43];
        cVar85 = pcVar42[0x44];
        cVar87 = pcVar42[0x45];
        cVar89 = pcVar42[0x46];
        cVar91 = pcVar42[0x47];
        pcVar44 = pcVar42 + 0x48;
        uVar37 = *(undefined7 *)pcVar44;
        uVar35 = *(undefined7 *)pcVar44;
        uVar34 = *(undefined7 *)pcVar44;
        uVar33 = *(undefined7 *)pcVar44;
        cVar93 = pcVar42[0x4f];
        iVar131 = iVar131 + (int)(short)uVar103 + (int)(short)((ulong)uVar103 >> 0x10);
        iVar132 = iVar132 + (int)(short)((ulong)uVar103 >> 0x20) +
                            (int)(short)((ulong)uVar103 >> 0x30);
        iVar133 = iVar133 + (int)(short)uVar104 + (int)(short)((ulong)uVar104 >> 0x10);
        iVar134 = iVar134 + (int)(short)((ulong)uVar104 >> 0x20) +
                            (int)(short)((ulong)uVar104 >> 0x30);
        iVar135 = iVar135 + (int)(short)uVar105 + (int)(short)((ulong)uVar105 >> 0x10);
        iVar136 = iVar136 + (int)(short)((ulong)uVar105 >> 0x20) +
                            (int)(short)((ulong)uVar105 >> 0x30);
        iVar137 = iVar137 + (int)(short)uVar106 + (int)(short)((ulong)uVar106 >> 0x10);
        iVar138 = iVar138 + (int)(short)((ulong)uVar106 >> 0x20) +
                            (int)(short)((ulong)uVar106 >> 0x30);
        iVar139 = iVar139 + (int)sVar107 + (int)sVar109;
        iVar140 = iVar140 + (int)sVar110 + (int)sVar111;
        iVar141 = iVar141 + (int)sVar112 + (int)sVar113;
        iVar142 = iVar142 + (int)sVar114 + (int)sVar115;
        uVar103 = *(undefined8 *)(pcVar43 + 0x48);
        uVar104 = *(undefined8 *)(pcVar43 + 0x58);
        uVar106 = *(undefined8 *)(pcVar43 + 0x68);
        uVar36 = *(undefined8 *)(pcVar43 + 0x78);
        sVar95 = (short)pcVar43[0x40] * (short)cVar77 + (short)(char)uVar103 * (short)(char)uVar33;
        sVar96 = (short)pcVar43[0x41] * (short)cVar79 +
                 (short)(char)((ulong)uVar103 >> 8) * (short)(char)((uint7)uVar33 >> 8);
        sVar97 = (short)pcVar43[0x42] * (short)cVar81 +
                 (short)(char)((ulong)uVar103 >> 0x10) * (short)(char)((uint7)uVar33 >> 0x10);
        sVar98 = (short)pcVar43[0x43] * (short)cVar83 +
                 (short)(char)((ulong)uVar103 >> 0x18) * (short)(char)((uint7)uVar33 >> 0x18);
        sVar99 = (short)pcVar43[0x44] * (short)cVar85 +
                 (short)(char)((ulong)uVar103 >> 0x20) * (short)(char)((uint7)uVar33 >> 0x20);
        sVar100 = (short)pcVar43[0x45] * (short)cVar87 +
                  (short)(char)((ulong)uVar103 >> 0x28) * (short)(char)((uint7)uVar33 >> 0x28);
        sVar101 = (short)pcVar43[0x46] * (short)cVar89 +
                  (short)(char)((ulong)uVar103 >> 0x30) * (short)(char)((uint7)uVar33 >> 0x30);
        sVar102 = (short)pcVar43[0x47] * (short)cVar91 +
                  (short)(char)((ulong)uVar103 >> 0x38) * (short)cVar93;
        uVar103 = CONCAT26((short)pcVar43[0x53] * (short)cVar83 +
                           (short)(char)((ulong)uVar104 >> 0x18) *
                           (short)(char)((uint7)uVar34 >> 0x18),
                           CONCAT24((short)pcVar43[0x52] * (short)cVar81 +
                                    (short)(char)((ulong)uVar104 >> 0x10) *
                                    (short)(char)((uint7)uVar34 >> 0x10),
                                    CONCAT22((short)pcVar43[0x51] * (short)cVar79 +
                                             (short)(char)((ulong)uVar104 >> 8) *
                                             (short)(char)((uint7)uVar34 >> 8),
                                             (short)pcVar43[0x50] * (short)cVar77 +
                                             (short)(char)uVar104 * (short)(char)uVar34)));
        uVar104 = CONCAT26((short)pcVar43[0x57] * (short)cVar91 +
                           (short)(char)((ulong)uVar104 >> 0x38) * (short)cVar93,
                           CONCAT24((short)pcVar43[0x56] * (short)cVar89 +
                                    (short)(char)((ulong)uVar104 >> 0x30) *
                                    (short)(char)((uint7)uVar34 >> 0x30),
                                    CONCAT22((short)pcVar43[0x55] * (short)cVar87 +
                                             (short)(char)((ulong)uVar104 >> 0x28) *
                                             (short)(char)((uint7)uVar34 >> 0x28),
                                             (short)pcVar43[0x54] * (short)cVar85 +
                                             (short)(char)((ulong)uVar104 >> 0x20) *
                                             (short)(char)((uint7)uVar34 >> 0x20))));
        uVar105 = CONCAT26((short)pcVar43[99] * (short)cVar83 +
                           (short)(char)((ulong)uVar106 >> 0x18) *
                           (short)(char)((uint7)uVar35 >> 0x18),
                           CONCAT24((short)pcVar43[0x62] * (short)cVar81 +
                                    (short)(char)((ulong)uVar106 >> 0x10) *
                                    (short)(char)((uint7)uVar35 >> 0x10),
                                    CONCAT22((short)pcVar43[0x61] * (short)cVar79 +
                                             (short)(char)((ulong)uVar106 >> 8) *
                                             (short)(char)((uint7)uVar35 >> 8),
                                             (short)pcVar43[0x60] * (short)cVar77 +
                                             (short)(char)uVar106 * (short)(char)uVar35)));
        uVar106 = CONCAT26((short)pcVar43[0x67] * (short)cVar91 +
                           (short)(char)((ulong)uVar106 >> 0x38) * (short)cVar93,
                           CONCAT24((short)pcVar43[0x66] * (short)cVar89 +
                                    (short)(char)((ulong)uVar106 >> 0x30) *
                                    (short)(char)((uint7)uVar35 >> 0x30),
                                    CONCAT22((short)pcVar43[0x65] * (short)cVar87 +
                                             (short)(char)((ulong)uVar106 >> 0x28) *
                                             (short)(char)((uint7)uVar35 >> 0x28),
                                             (short)pcVar43[100] * (short)cVar85 +
                                             (short)(char)((ulong)uVar106 >> 0x20) *
                                             (short)(char)((uint7)uVar35 >> 0x20))));
        sVar107 = (short)pcVar43[0x70] * (short)cVar77 + (short)(char)uVar36 * (short)(char)uVar37;
        sVar109 = (short)pcVar43[0x71] * (short)cVar79 +
                  (short)(char)((ulong)uVar36 >> 8) * (short)(char)((uint7)uVar37 >> 8);
        sVar110 = (short)pcVar43[0x72] * (short)cVar81 +
                  (short)(char)((ulong)uVar36 >> 0x10) * (short)(char)((uint7)uVar37 >> 0x10);
        sVar111 = (short)pcVar43[0x73] * (short)cVar83 +
                  (short)(char)((ulong)uVar36 >> 0x18) * (short)(char)((uint7)uVar37 >> 0x18);
        sVar112 = (short)pcVar43[0x74] * (short)cVar85 +
                  (short)(char)((ulong)uVar36 >> 0x20) * (short)(char)((uint7)uVar37 >> 0x20);
        sVar113 = (short)pcVar43[0x75] * (short)cVar87 +
                  (short)(char)((ulong)uVar36 >> 0x28) * (short)(char)((uint7)uVar37 >> 0x28);
        sVar114 = (short)pcVar43[0x76] * (short)cVar89 +
                  (short)(char)((ulong)uVar36 >> 0x30) * (short)(char)((uint7)uVar37 >> 0x30);
        sVar115 = (short)pcVar43[0x77] * (short)cVar91 +
                  (short)(char)((ulong)uVar36 >> 0x38) * (short)cVar93;
        iVar45 = iVar45 + 0x10;
        pcVar43 = pcVar43 + 0x40;
        pcVar42 = pcVar42 + 0x40;
      } while (iVar45 < iVar10);
    }
    iVar45 = (int)uVar52;
    if ((int)uVar41 < (int)uVar47) {
      pcVar48 = pcVar48 + (ulong)uVar7 * 4;
    }
    else {
      pcVar48 = pcVar46;
      if (iVar45 < iVar6) {
        pcVar49 = pcVar49 + (ulong)uVar8 * 4;
      }
    }
    uVar11 = *(undefined4 *)(param_1 + 9);
    iVar12 = *(int *)((long)param_1 + 0x4c);
    bVar15 = *(byte *)(param_1 + 0x10);
    puVar3 = (undefined5 *)param_1[4];
    if ((bVar15 & 8) != 0) {
      puVar3 = (undefined5 *)((long)param_1[4] + uVar51 * 4);
    }
    uVar30 = *(undefined4 *)((long)puVar3 + 4);
    uVar31 = *(undefined4 *)(puVar3 + 1);
    uVar32 = *(undefined4 *)((long)puVar3 + 0xc);
    piVar2 = (int *)*param_1;
    if ((bVar15 & 1) != 0) {
      piVar2 = (int *)*param_1 + uVar51;
    }
    cVar77 = *pcVar48;
    cVar79 = pcVar48[1];
    cVar81 = pcVar48[2];
    cVar83 = pcVar48[3];
    cVar85 = pcVar48[4];
    cVar87 = pcVar48[5];
    cVar89 = pcVar48[6];
    cVar91 = pcVar48[7];
    uVar36 = *(undefined8 *)(pcVar48 + 8);
    cVar93 = pcVar48[0x10];
    cVar54 = pcVar48[0x11];
    cVar55 = pcVar48[0x12];
    cVar56 = pcVar48[0x13];
    cVar57 = pcVar48[0x14];
    cVar58 = pcVar48[0x15];
    cVar59 = pcVar48[0x16];
    cVar60 = pcVar48[0x17];
    uVar38 = *(undefined8 *)(pcVar48 + 0x18);
    cVar61 = pcVar48[0x20];
    cVar62 = pcVar48[0x21];
    cVar63 = pcVar48[0x22];
    cVar64 = pcVar48[0x23];
    cVar65 = pcVar48[0x24];
    cVar66 = pcVar48[0x25];
    cVar67 = pcVar48[0x26];
    cVar68 = pcVar48[0x27];
    uVar39 = *(undefined8 *)(pcVar48 + 0x28);
    cVar69 = pcVar48[0x30];
    cVar70 = pcVar48[0x31];
    cVar71 = pcVar48[0x32];
    cVar72 = pcVar48[0x33];
    cVar73 = pcVar48[0x34];
    cVar74 = pcVar48[0x35];
    cVar75 = pcVar48[0x36];
    cVar76 = pcVar48[0x37];
    uVar40 = *(undefined8 *)(pcVar48 + 0x38);
    cVar78 = *pcVar49;
    cVar80 = pcVar49[1];
    cVar82 = pcVar49[2];
    cVar84 = pcVar49[3];
    cVar86 = pcVar49[4];
    cVar88 = pcVar49[5];
    cVar90 = pcVar49[6];
    cVar92 = pcVar49[7];
    pcVar43 = pcVar49 + 8;
    uVar37 = *(undefined7 *)pcVar43;
    uVar35 = *(undefined7 *)pcVar43;
    uVar34 = *(undefined7 *)pcVar43;
    uVar33 = *(undefined7 *)pcVar43;
    cVar94 = pcVar49[0xf];
    auVar108._0_4_ =
         iVar120 + (int)sVar95 + (int)sVar96 + iVar128 + (int)sVar97 + (int)sVar98 +
         iVar129 + (int)sVar99 + (int)sVar100 + iVar130 + (int)sVar101 + (int)sVar102 +
         *piVar2 + iVar12;
    auVar108._4_4_ =
         iVar131 + (int)(short)uVar103 + (int)(short)((ulong)uVar103 >> 0x10) +
         iVar132 + (int)(short)((ulong)uVar103 >> 0x20) + (int)(short)((ulong)uVar103 >> 0x30) +
         iVar133 + (int)(short)uVar104 + (int)(short)((ulong)uVar104 >> 0x10) +
         iVar134 + (int)(short)((ulong)uVar104 >> 0x20) + (int)(short)((ulong)uVar104 >> 0x30) +
         piVar2[1] + iVar12;
    auVar108._8_4_ =
         iVar135 + (int)(short)uVar105 + (int)(short)((ulong)uVar105 >> 0x10) +
         iVar136 + (int)(short)((ulong)uVar105 >> 0x20) + (int)(short)((ulong)uVar105 >> 0x30) +
         iVar137 + (int)(short)uVar106 + (int)(short)((ulong)uVar106 >> 0x10) +
         iVar138 + (int)(short)((ulong)uVar106 >> 0x20) + (int)(short)((ulong)uVar106 >> 0x30) +
         piVar2[2] + iVar12;
    auVar108._12_4_ =
         iVar139 + (int)sVar107 + (int)sVar109 + iVar140 + (int)sVar110 + (int)sVar111 +
         iVar141 + (int)sVar112 + (int)sVar113 + iVar142 + (int)sVar114 + (int)sVar115 +
         piVar2[3] + iVar12;
    if ((bVar15 & 4) != 0) {
      iVar128 = *(int *)(param_1[2] + uVar52 * 4);
      iVar120 = *(int *)(param_1 + 8);
      auVar108._0_4_ = auVar108._0_4_ - iVar120 * iVar128;
      auVar108._4_4_ = auVar108._4_4_ - iVar120 * iVar128;
      auVar108._8_4_ = auVar108._8_4_ - iVar120 * iVar128;
      auVar108._12_4_ = auVar108._12_4_ - iVar120 * iVar128;
    }
    auVar121 = auVar108;
    if ((bVar15 & 2) == 0) {
LAB_003ce3b4:
      piVar2 = (int *)param_1[5];
      if ((bVar15 & 8) != 0) {
        piVar2 = (int *)param_1[5] + uVar51;
      }
      iVar120 = piVar2[1];
      iVar128 = piVar2[2];
      iVar129 = piVar2[3];
      auVar18._8_2_ = 0xffff;
      auVar18._0_8_ = 0xffffffffffffffff;
      auVar18._10_2_ = 0xffff;
      auVar18._12_2_ = 0xffff;
      auVar18._14_2_ = 0xffff;
      auVar20[5] = (char)((uint)iVar120 >> 8);
      auVar20._0_5_ = *(undefined5 *)piVar2;
      auVar20[6] = (char)((uint)iVar120 >> 0x10);
      auVar20[7] = (char)((uint)iVar120 >> 0x18);
      auVar20[8] = (char)iVar128;
      auVar20[9] = (char)((uint)iVar128 >> 8);
      auVar20[10] = (char)((uint)iVar128 >> 0x10);
      auVar20[0xb] = (char)((uint)iVar128 >> 0x18);
      auVar20[0xc] = (char)iVar129;
      auVar20[0xd] = (char)((uint)iVar129 >> 8);
      auVar20[0xe] = (char)((uint)iVar129 >> 0x10);
      auVar20[0xf] = (char)((uint)iVar129 >> 0x18);
      auVar108 = NEON_smin(auVar18,auVar20,4);
      auVar19._4_4_ = iVar120 - auVar108._4_4_;
      auVar19._0_4_ = *piVar2 - auVar108._0_4_;
      auVar19._8_4_ = iVar128 - auVar108._8_4_;
      auVar19._12_4_ = iVar129 - auVar108._12_4_;
      auVar121 = NEON_sshl(auVar121,auVar19,4);
      auVar26[5] = (char)((uint)uVar30 >> 8);
      auVar26._0_5_ = *puVar3;
      auVar26[6] = (char)((uint)uVar30 >> 0x10);
      auVar26[7] = (char)((uint)uVar30 >> 0x18);
      auVar26[8] = (char)uVar31;
      auVar26[9] = (char)((uint)uVar31 >> 8);
      auVar26[10] = (char)((uint)uVar31 >> 0x10);
      auVar26[0xb] = (char)((uint)uVar31 >> 0x18);
      auVar26[0xc] = (char)uVar32;
      auVar26[0xd] = (char)((uint)uVar32 >> 8);
      auVar26[0xe] = (char)((uint)uVar32 >> 0x10);
      auVar26[0xf] = (char)((uint)uVar32 >> 0x18);
      auVar121 = NEON_sqdmulh(auVar121,auVar26,4);
      auVar108 = NEON_srshl(auVar121,auVar108,4);
      uVar116 = (undefined1)uVar11;
      uVar117 = (undefined1)((uint)uVar11 >> 8);
      auVar122._8_8_ = auVar108._8_8_;
      sVar95 = (short)uVar11;
      if (cVar14 == '\x03') {
        auVar126._0_8_ = CONCAT44(auVar108._4_4_ + (int)sVar95,auVar108._0_4_ + (int)sVar95);
        auVar126._8_4_ = auVar108._8_4_ + (int)sVar95;
        auVar126._12_4_ = auVar108._12_4_ + (int)sVar95;
        auVar127._8_8_ = auVar126._8_8_;
        auVar127._0_8_ = NEON_sqxtn(auVar126._0_8_,auVar126,4);
        uVar16 = *(undefined2 *)(param_1 + 0xf);
        uVar17 = *(undefined2 *)((long)param_1 + 0x7c);
        uVar116 = (undefined1)uVar16;
        uVar117 = (undefined1)((ushort)uVar16 >> 8);
        uVar118 = (undefined1)uVar17;
        uVar119 = (undefined1)((ushort)uVar17 >> 8);
        auVar25[2] = uVar116;
        auVar25._0_2_ = uVar16;
        auVar25[3] = uVar117;
        auVar25[4] = uVar116;
        auVar25[5] = uVar117;
        auVar25[6] = uVar116;
        auVar25[7] = uVar117;
        auVar25[8] = uVar116;
        auVar25[9] = uVar117;
        auVar25[10] = uVar116;
        auVar25[0xb] = uVar117;
        auVar25[0xc] = uVar116;
        auVar25[0xd] = uVar117;
        auVar25[0xe] = uVar116;
        auVar25[0xf] = uVar117;
        auVar108 = NEON_smax(auVar127,auVar25,2);
        auVar29[2] = uVar118;
        auVar29._0_2_ = uVar17;
        auVar29[3] = uVar119;
        auVar29[4] = uVar118;
        auVar29[5] = uVar119;
        auVar29[6] = uVar118;
        auVar29[7] = uVar119;
        auVar29[8] = uVar118;
        auVar29[9] = uVar119;
        auVar29[10] = uVar118;
        auVar29[0xb] = uVar119;
        auVar29[0xc] = uVar118;
        auVar29[0xd] = uVar119;
        auVar29[0xe] = uVar118;
        auVar29[0xf] = uVar119;
        auVar108 = NEON_smin(auVar108,auVar29,2);
        iVar120 = iVar4 - uVar41;
        if (4 < iVar120) {
          iVar120 = 4;
        }
        if (iVar120 == 4) {
          Hint_Prefetch(piVar53,2,0,1);
          *(short *)piVar53 = auVar108._0_2_;
          *(short *)((long)piVar53 + 2) = auVar108._2_2_;
          *(short *)(piVar53 + 1) = auVar108._4_2_;
          *(short *)((long)piVar53 + 6) = auVar108._6_2_;
        }
        else {
          *(long *)((long)param_1 + 0x9c) = auVar108._8_8_;
          *puVar1 = auVar108._0_8_;
          do {
            Hint_Prefetch(piVar53,2,0,1);
            uVar51 = 0;
            do {
              *(undefined2 *)((long)piVar53 + uVar51 * 2) =
                   *(undefined2 *)((long)puVar1 + uVar51 * 2);
              uVar47 = (int)uVar51 + 1;
              uVar51 = (ulong)uVar47;
            } while ((int)uVar47 < iVar120);
          } while ((int)uVar47 < iVar120);
        }
        piVar53 = piVar53 + 2;
      }
      else if (cVar14 == '\x02') {
        auVar124._0_8_ = NEON_sqxtn(auVar108._0_8_,auVar108,4);
        auVar124._8_8_ = auVar122._8_8_;
        auVar23[2] = uVar116;
        auVar23._0_2_ = sVar95;
        auVar23[3] = uVar117;
        auVar23[4] = uVar116;
        auVar23[5] = uVar117;
        auVar23[6] = uVar116;
        auVar23[7] = uVar117;
        auVar23[8] = uVar116;
        auVar23[9] = uVar117;
        auVar23[10] = uVar116;
        auVar23[0xb] = uVar117;
        auVar23[0xc] = uVar116;
        auVar23[0xd] = uVar117;
        auVar23[0xe] = uVar116;
        auVar23[0xf] = uVar117;
        auVar108 = NEON_sqadd(auVar124,auVar23,2);
        auVar125._8_8_ = auVar108._8_8_;
        auVar125._0_8_ = NEON_sqxtn(auVar108._0_8_,auVar108,2);
        uVar116 = *(undefined1 *)(param_1 + 0xf);
        uVar117 = *(undefined1 *)((long)param_1 + 0x7c);
        auVar24[1] = uVar116;
        auVar24[0] = uVar116;
        auVar24[2] = uVar116;
        auVar24[3] = uVar116;
        auVar24[4] = uVar116;
        auVar24[5] = uVar116;
        auVar24[6] = uVar116;
        auVar24[7] = uVar116;
        auVar24[8] = uVar116;
        auVar24[9] = uVar116;
        auVar24[10] = uVar116;
        auVar24[0xb] = uVar116;
        auVar24[0xc] = uVar116;
        auVar24[0xd] = uVar116;
        auVar24[0xe] = uVar116;
        auVar24[0xf] = uVar116;
        auVar108 = NEON_smax(auVar125,auVar24,1);
        auVar28[1] = uVar117;
        auVar28[0] = uVar117;
        auVar28[2] = uVar117;
        auVar28[3] = uVar117;
        auVar28[4] = uVar117;
        auVar28[5] = uVar117;
        auVar28[6] = uVar117;
        auVar28[7] = uVar117;
        auVar28[8] = uVar117;
        auVar28[9] = uVar117;
        auVar28[10] = uVar117;
        auVar28[0xb] = uVar117;
        auVar28[0xc] = uVar117;
        auVar28[0xd] = uVar117;
        auVar28[0xe] = uVar117;
        auVar28[0xf] = uVar117;
        auVar108 = NEON_smin(auVar108,auVar28,1);
        iVar120 = iVar4 - uVar41;
        if (4 < iVar120) {
          iVar120 = 4;
        }
        if (iVar120 == 4 && iVar5 - iVar45 == 4) {
          Hint_Prefetch(piVar53,2,0,1);
          *(char *)piVar53 = auVar108[0];
          *(char *)((long)piVar53 + 1) = auVar108[1];
          *(char *)((long)piVar53 + 2) = auVar108[2];
          *(char *)((long)piVar53 + 3) = auVar108[3];
        }
        else {
          *(char *)puVar1 = auVar108[0];
          *(char *)((long)param_1 + 0x95) = auVar108[1];
          *(char *)((long)param_1 + 0x96) = auVar108[2];
          *(char *)((long)param_1 + 0x97) = auVar108[3];
          *(char *)(param_1 + 0x13) = auVar108[4];
          *(char *)((long)param_1 + 0x99) = auVar108[5];
          *(char *)((long)param_1 + 0x9a) = auVar108[6];
          *(char *)((long)param_1 + 0x9b) = auVar108[7];
          *(char *)((long)param_1 + 0x9c) = auVar108[8];
          *(char *)((long)param_1 + 0x9d) = auVar108[9];
          *(char *)((long)param_1 + 0x9e) = auVar108[10];
          *(char *)((long)param_1 + 0x9f) = auVar108[0xb];
          *(char *)(param_1 + 0x14) = auVar108[0xc];
          *(char *)((long)param_1 + 0xa1) = auVar108[0xd];
          *(char *)((long)param_1 + 0xa2) = auVar108[0xe];
          *(char *)((long)param_1 + 0xa3) = auVar108[0xf];
          Hint_Prefetch(piVar53,2,0,1);
          uVar51 = 0;
          do {
            *(undefined1 *)((long)piVar53 + uVar51) = *(undefined1 *)((long)puVar1 + uVar51);
            uVar47 = (int)uVar51 + 1;
            uVar51 = (ulong)uVar47;
          } while ((int)uVar47 < iVar120);
        }
        piVar53 = piVar53 + 1;
      }
      else {
        auVar122._0_8_ = NEON_sqxtn(auVar108._0_8_,auVar108,4);
        auVar21[2] = uVar116;
        auVar21._0_2_ = sVar95;
        auVar21[3] = uVar117;
        auVar21[4] = uVar116;
        auVar21[5] = uVar117;
        auVar21[6] = uVar116;
        auVar21[7] = uVar117;
        auVar21[8] = uVar116;
        auVar21[9] = uVar117;
        auVar21[10] = uVar116;
        auVar21[0xb] = uVar117;
        auVar21[0xc] = uVar116;
        auVar21[0xd] = uVar117;
        auVar21[0xe] = uVar116;
        auVar21[0xf] = uVar117;
        auVar108 = NEON_sqadd(auVar122,auVar21,2);
        auVar123._8_8_ = auVar108._8_8_;
        auVar123._0_8_ = NEON_sqxtun(auVar108._0_8_,auVar108,2);
        uVar116 = *(undefined1 *)(param_1 + 0xf);
        uVar117 = *(undefined1 *)((long)param_1 + 0x7c);
        auVar22[1] = uVar116;
        auVar22[0] = uVar116;
        auVar22[2] = uVar116;
        auVar22[3] = uVar116;
        auVar22[4] = uVar116;
        auVar22[5] = uVar116;
        auVar22[6] = uVar116;
        auVar22[7] = uVar116;
        auVar22[8] = uVar116;
        auVar22[9] = uVar116;
        auVar22[10] = uVar116;
        auVar22[0xb] = uVar116;
        auVar22[0xc] = uVar116;
        auVar22[0xd] = uVar116;
        auVar22[0xe] = uVar116;
        auVar22[0xf] = uVar116;
        auVar108 = NEON_umax(auVar123,auVar22,1);
        auVar27[1] = uVar117;
        auVar27[0] = uVar117;
        auVar27[2] = uVar117;
        auVar27[3] = uVar117;
        auVar27[4] = uVar117;
        auVar27[5] = uVar117;
        auVar27[6] = uVar117;
        auVar27[7] = uVar117;
        auVar27[8] = uVar117;
        auVar27[9] = uVar117;
        auVar27[10] = uVar117;
        auVar27[0xb] = uVar117;
        auVar27[0xc] = uVar117;
        auVar27[0xd] = uVar117;
        auVar27[0xe] = uVar117;
        auVar27[0xf] = uVar117;
        auVar108 = NEON_umin(auVar108,auVar27,1);
        iVar120 = iVar4 - uVar41;
        if (4 < iVar120) {
          iVar120 = 4;
        }
        if (iVar120 == 4) {
          Hint_Prefetch(piVar53,2,0,1);
          *(char *)piVar53 = auVar108[0];
          *(char *)((long)piVar53 + 1) = auVar108[1];
          *(char *)((long)piVar53 + 2) = auVar108[2];
          *(char *)((long)piVar53 + 3) = auVar108[3];
        }
        else {
          *(char *)puVar1 = auVar108[0];
          *(char *)((long)param_1 + 0x95) = auVar108[1];
          *(char *)((long)param_1 + 0x96) = auVar108[2];
          *(char *)((long)param_1 + 0x97) = auVar108[3];
          *(char *)(param_1 + 0x13) = auVar108[4];
          *(char *)((long)param_1 + 0x99) = auVar108[5];
          *(char *)((long)param_1 + 0x9a) = auVar108[6];
          *(char *)((long)param_1 + 0x9b) = auVar108[7];
          *(char *)((long)param_1 + 0x9c) = auVar108[8];
          *(char *)((long)param_1 + 0x9d) = auVar108[9];
          *(char *)((long)param_1 + 0x9e) = auVar108[10];
          *(char *)((long)param_1 + 0x9f) = auVar108[0xb];
          *(char *)(param_1 + 0x14) = auVar108[0xc];
          *(char *)((long)param_1 + 0xa1) = auVar108[0xd];
          *(char *)((long)param_1 + 0xa2) = auVar108[0xe];
          *(char *)((long)param_1 + 0xa3) = auVar108[0xf];
          Hint_Prefetch(piVar53,2,0,1);
          uVar51 = 0;
          do {
            *(undefined1 *)((long)piVar53 + uVar51) = *(undefined1 *)((long)puVar1 + uVar51);
            uVar47 = (int)uVar51 + 1;
            uVar51 = (ulong)uVar47;
          } while ((int)uVar47 < iVar120);
        }
        piVar53 = piVar53 + 1;
      }
    }
    else {
      piVar2 = (int *)(param_1[1] + uVar51 * 4);
      iVar120 = *(int *)((long)param_1 + 0x44);
      iVar128 = auVar108._0_4_ - *piVar2 * iVar120;
      iVar129 = auVar108._4_4_ - piVar2[1] * iVar120;
      auVar121._0_8_ = CONCAT44(iVar129,iVar128);
      auVar121._8_4_ = auVar108._8_4_ - piVar2[2] * iVar120;
      auVar121._12_4_ = auVar108._12_4_ - piVar2[3] * iVar120;
      if (cVar14 != '\x04') goto LAB_003ce3b4;
      iVar120 = iVar4 - uVar41;
      if (4 < iVar120) {
        iVar120 = 4;
      }
      if (iVar120 == 4 && iVar5 - iVar45 == 4) {
        Hint_Prefetch(piVar53,2,0,1);
        *piVar53 = iVar128;
        piVar53[1] = iVar129;
        piVar53[2] = auVar121._8_4_;
        piVar53[3] = auVar121._12_4_;
      }
      else {
        *(long *)((long)param_1 + 0x9c) = auVar121._8_8_;
        *puVar1 = auVar121._0_8_;
        Hint_Prefetch(piVar53,2,0,1);
        uVar51 = 0;
        do {
          piVar53[uVar51] = *(int *)((long)puVar1 + uVar51 * 4);
          uVar47 = (int)uVar51 + 1;
          uVar51 = (ulong)uVar47;
        } while ((int)uVar47 < iVar120);
      }
      piVar53 = piVar53 + 4;
    }
    sVar95 = (short)cVar77 * (short)cVar78 + (short)(char)uVar36 * (short)(char)uVar33;
    sVar96 = (short)cVar79 * (short)cVar80 +
             (short)(char)((ulong)uVar36 >> 8) * (short)(char)((uint7)uVar33 >> 8);
    sVar97 = (short)cVar81 * (short)cVar82 +
             (short)(char)((ulong)uVar36 >> 0x10) * (short)(char)((uint7)uVar33 >> 0x10);
    sVar98 = (short)cVar83 * (short)cVar84 +
             (short)(char)((ulong)uVar36 >> 0x18) * (short)(char)((uint7)uVar33 >> 0x18);
    sVar99 = (short)cVar85 * (short)cVar86 +
             (short)(char)((ulong)uVar36 >> 0x20) * (short)(char)((uint7)uVar33 >> 0x20);
    sVar100 = (short)cVar87 * (short)cVar88 +
              (short)(char)((ulong)uVar36 >> 0x28) * (short)(char)((uint7)uVar33 >> 0x28);
    sVar101 = (short)cVar89 * (short)cVar90 +
              (short)(char)((ulong)uVar36 >> 0x30) * (short)(char)((uint7)uVar33 >> 0x30);
    sVar102 = (short)cVar91 * (short)cVar92 + (short)(char)((ulong)uVar36 >> 0x38) * (short)cVar94;
    uVar103 = CONCAT26((short)cVar56 * (short)cVar84 +
                       (short)(char)((ulong)uVar38 >> 0x18) * (short)(char)((uint7)uVar34 >> 0x18),
                       CONCAT24((short)cVar55 * (short)cVar82 +
                                (short)(char)((ulong)uVar38 >> 0x10) *
                                (short)(char)((uint7)uVar34 >> 0x10),
                                CONCAT22((short)cVar54 * (short)cVar80 +
                                         (short)(char)((ulong)uVar38 >> 8) *
                                         (short)(char)((uint7)uVar34 >> 8),
                                         (short)cVar93 * (short)cVar78 +
                                         (short)(char)uVar38 * (short)(char)uVar34)));
    uVar104 = CONCAT26((short)cVar60 * (short)cVar92 +
                       (short)(char)((ulong)uVar38 >> 0x38) * (short)cVar94,
                       CONCAT24((short)cVar59 * (short)cVar90 +
                                (short)(char)((ulong)uVar38 >> 0x30) *
                                (short)(char)((uint7)uVar34 >> 0x30),
                                CONCAT22((short)cVar58 * (short)cVar88 +
                                         (short)(char)((ulong)uVar38 >> 0x28) *
                                         (short)(char)((uint7)uVar34 >> 0x28),
                                         (short)cVar57 * (short)cVar86 +
                                         (short)(char)((ulong)uVar38 >> 0x20) *
                                         (short)(char)((uint7)uVar34 >> 0x20))));
    uVar105 = CONCAT26((short)cVar64 * (short)cVar84 +
                       (short)(char)((ulong)uVar39 >> 0x18) * (short)(char)((uint7)uVar35 >> 0x18),
                       CONCAT24((short)cVar63 * (short)cVar82 +
                                (short)(char)((ulong)uVar39 >> 0x10) *
                                (short)(char)((uint7)uVar35 >> 0x10),
                                CONCAT22((short)cVar62 * (short)cVar80 +
                                         (short)(char)((ulong)uVar39 >> 8) *
                                         (short)(char)((uint7)uVar35 >> 8),
                                         (short)cVar61 * (short)cVar78 +
                                         (short)(char)uVar39 * (short)(char)uVar35)));
    uVar106 = CONCAT26((short)cVar68 * (short)cVar92 +
                       (short)(char)((ulong)uVar39 >> 0x38) * (short)cVar94,
                       CONCAT24((short)cVar67 * (short)cVar90 +
                                (short)(char)((ulong)uVar39 >> 0x30) *
                                (short)(char)((uint7)uVar35 >> 0x30),
                                CONCAT22((short)cVar66 * (short)cVar88 +
                                         (short)(char)((ulong)uVar39 >> 0x28) *
                                         (short)(char)((uint7)uVar35 >> 0x28),
                                         (short)cVar65 * (short)cVar86 +
                                         (short)(char)((ulong)uVar39 >> 0x20) *
                                         (short)(char)((uint7)uVar35 >> 0x20))));
    sVar107 = (short)cVar69 * (short)cVar78 + (short)(char)uVar40 * (short)(char)uVar37;
    sVar109 = (short)cVar70 * (short)cVar80 +
              (short)(char)((ulong)uVar40 >> 8) * (short)(char)((uint7)uVar37 >> 8);
    sVar110 = (short)cVar71 * (short)cVar82 +
              (short)(char)((ulong)uVar40 >> 0x10) * (short)(char)((uint7)uVar37 >> 0x10);
    sVar111 = (short)cVar72 * (short)cVar84 +
              (short)(char)((ulong)uVar40 >> 0x18) * (short)(char)((uint7)uVar37 >> 0x18);
    sVar112 = (short)cVar73 * (short)cVar86 +
              (short)(char)((ulong)uVar40 >> 0x20) * (short)(char)((uint7)uVar37 >> 0x20);
    sVar113 = (short)cVar74 * (short)cVar88 +
              (short)(char)((ulong)uVar40 >> 0x28) * (short)(char)((uint7)uVar37 >> 0x28);
    sVar114 = (short)cVar75 * (short)cVar90 +
              (short)(char)((ulong)uVar40 >> 0x30) * (short)(char)((uint7)uVar37 >> 0x30);
    sVar115 = (short)cVar76 * (short)cVar92 + (short)(char)((ulong)uVar40 >> 0x38) * (short)cVar94;
    pcVar46 = (char *)param_1[3];
    uVar13 = *(uint *)(param_1 + 10);
    uVar47 = *(uint *)(param_1 + 0xb);
    if (uVar41 == uVar47) {
      uVar52 = (ulong)(iVar45 + 4);
      piVar50 = piVar50 + uVar9;
      piVar53 = piVar50;
    }
    else {
      uVar13 = uVar41 + 4;
    }
    uVar41 = uVar13;
    if (iVar6 < (int)uVar52) {
      return;
    }
  } while( true );
}

