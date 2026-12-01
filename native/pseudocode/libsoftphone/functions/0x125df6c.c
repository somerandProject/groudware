// rea decompile_all
// name: FUN_0125df6c
// address: 0x125df6c
// body: available
// range: 0x125df6c-0x125e70b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0125df6c(undefined8 param_1,undefined1 (*param_2) [16],long param_3,long param_4,
                 long param_5,short *param_6,undefined2 *param_7)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  int iVar3;
  short sVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  long lVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  bool bVar18;
  short sVar19;
  short sVar20;
  long lVar21;
  long lVar22;
  short *psVar23;
  undefined2 uVar24;
  long lVar25;
  int iVar26;
  int iVar27;
  ulong uVar28;
  undefined1 auVar29 [16];
  short sVar30;
  short sVar37;
  short sVar38;
  short sVar39;
  ushort uVar40;
  ushort uVar41;
  ushort uVar42;
  ushort uVar43;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  short sVar44;
  short sVar51;
  short sVar52;
  short sVar53;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  short sVar54;
  short sVar60;
  short sVar61;
  short sVar62;
  short sVar63;
  short sVar64;
  short sVar65;
  short sVar66;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  short sVar71;
  short sVar76;
  short sVar77;
  short sVar78;
  ushort uVar79;
  ushort uVar80;
  ushort uVar81;
  ushort uVar82;
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 uVar83;
  undefined1 uVar84;
  undefined1 uVar85;
  undefined1 uVar86;
  undefined1 uVar87;
  undefined1 uVar88;
  undefined1 uVar89;
  char cVar90;
  undefined1 uVar91;
  char cVar92;
  undefined1 uVar93;
  char cVar94;
  undefined1 uVar95;
  undefined1 uVar96;
  short sVar97;
  short sVar98;
  short sVar99;
  short sVar100;
  short sVar101;
  short sVar102;
  short sVar103;
  short sVar104;
  short sVar105;
  ushort uVar106;
  short sVar107;
  ushort uVar108;
  short sVar109;
  ushort uVar110;
  short sVar111;
  ushort uVar112;
  short sVar113;
  
  auVar45 = *param_2;
  auVar34 = param_2[1];
  iVar27 = 6;
  sVar44 = auVar45._0_2_;
  sVar30 = auVar45._2_2_;
  sVar37 = auVar45._4_2_;
  sVar38 = auVar45._6_2_;
  sVar39 = auVar45._8_2_;
  sVar51 = auVar45._10_2_;
  sVar52 = auVar45._12_2_;
  sVar53 = auVar45._14_2_;
  sVar71 = -(ushort)(sVar44 == -0x8000);
  sVar76 = -(ushort)(sVar30 == -0x8000);
  sVar77 = -(ushort)(sVar37 == -0x8000);
  sVar78 = -(ushort)(sVar38 == -0x8000);
  uVar79 = -(ushort)(sVar39 == -0x8000);
  uVar80 = -(ushort)(sVar51 == -0x8000);
  uVar81 = -(ushort)(sVar52 == -0x8000);
  uVar82 = -(ushort)(sVar53 == -0x8000);
  pauVar2 = param_2 + 2;
  lVar25 = *(long *)(param_2[2] + 8);
  cVar90 = (char)((ulong)lVar25 >> 8);
  uVar91 = (undefined1)((ulong)lVar25 >> 0x10);
  cVar92 = (char)((ulong)lVar25 >> 0x18);
  uVar93 = (undefined1)((ulong)lVar25 >> 0x20);
  cVar94 = (char)((ulong)lVar25 >> 0x28);
  uVar95 = (undefined1)((ulong)lVar25 >> 0x30);
  uVar96 = (undefined1)((ulong)lVar25 >> 0x38);
  lVar21 = *(long *)*pauVar2;
  lVar9 = *(long *)(param_2[3] + 8);
  sVar100 = (short)lVar9;
  sVar101 = (short)((ulong)lVar9 >> 0x10);
  sVar102 = (short)((ulong)lVar9 >> 0x20);
  sVar103 = (short)((ulong)lVar9 >> 0x30);
  lVar22 = *(long *)param_2[3];
  sVar97 = (short)lVar22;
  sVar98 = (short)((ulong)lVar22 >> 0x10);
  sVar99 = (short)((ulong)lVar22 >> 0x20);
  sVar113 = (short)((ulong)lVar22 >> 0x30);
  sVar54 = auVar34._0_2_;
  uVar40 = -(ushort)(sVar54 == -0x8000);
  sVar60 = auVar34._2_2_;
  uVar41 = -(ushort)(sVar60 == -0x8000);
  sVar61 = auVar34._4_2_;
  uVar42 = -(ushort)(sVar61 == -0x8000);
  sVar62 = auVar34._6_2_;
  uVar43 = -(ushort)(sVar62 == -0x8000);
  sVar63 = auVar34._8_2_;
  uVar5 = -(ushort)(sVar63 == -0x8000);
  sVar64 = auVar34._10_2_;
  uVar6 = -(ushort)(sVar64 == -0x8000);
  sVar65 = auVar34._12_2_;
  uVar7 = -(ushort)(sVar65 == -0x8000);
  sVar66 = auVar34._14_2_;
  uVar8 = -(ushort)(sVar66 == -0x8000);
  sVar20 = (short)lVar21;
  uVar10 = -(ushort)(sVar20 == -0x8000);
  sVar19 = (short)((ulong)lVar21 >> 0x10);
  uVar11 = -(ushort)(sVar19 == -0x8000);
  sVar4 = (short)((ulong)lVar21 >> 0x20);
  uVar12 = -(ushort)(sVar4 == -0x8000);
  sVar104 = (short)((ulong)lVar21 >> 0x30);
  uVar13 = -(ushort)(sVar104 == -0x8000);
  uVar14 = -(ushort)((short)lVar25 == -0x8000);
  sVar107 = (short)((ulong)lVar25 >> 0x10);
  uVar15 = -(ushort)(sVar107 == -0x8000);
  sVar109 = (short)((ulong)lVar25 >> 0x20);
  uVar16 = -(ushort)(sVar109 == -0x8000);
  sVar111 = (short)((ulong)lVar25 >> 0x30);
  uVar17 = -(ushort)(sVar111 == -0x8000);
  sVar104 = -sVar104;
  sVar105 = -(short)lVar25;
  sVar107 = -sVar107;
  sVar109 = -sVar109;
  sVar111 = -sVar111;
  uVar28 = CONCAT26(sVar78,CONCAT24(sVar77,CONCAT22(sVar76,sVar71))) & 0x7fff7fff7fff7fff;
  auVar67._0_2_ = -(ushort)(sVar44 < 0);
  auVar67._2_2_ = -(ushort)(sVar30 < 0);
  auVar67._4_2_ = -(ushort)(sVar37 < 0);
  auVar67._6_2_ = -(ushort)(sVar38 < 0);
  auVar67._8_2_ = -(ushort)(sVar39 < 0);
  auVar67._10_2_ = -(ushort)(sVar51 < 0);
  auVar67._12_2_ = -(ushort)(sVar52 < 0);
  auVar67._14_2_ = -(ushort)(sVar53 < 0);
  auVar72[0] = (byte)uVar28 | (byte)-sVar44 & ~(byte)sVar71;
  auVar72[1] = (byte)(uVar28 >> 8) | (byte)((ushort)-sVar44 >> 8) & ~(byte)((ushort)sVar71 >> 8);
  auVar72[2] = (byte)(uVar28 >> 0x10) | (byte)-sVar30 & ~(byte)sVar76;
  auVar72[3] = (byte)(uVar28 >> 0x18) | (byte)((ushort)-sVar30 >> 8) & ~(byte)((ushort)sVar76 >> 8);
  auVar72[4] = (byte)(uVar28 >> 0x20) | (byte)-sVar37 & ~(byte)sVar77;
  auVar72[5] = (byte)(uVar28 >> 0x28) | (byte)((ushort)-sVar37 >> 8) & ~(byte)((ushort)sVar77 >> 8);
  auVar72[6] = (byte)(uVar28 >> 0x30) | (byte)-sVar38 & ~(byte)sVar78;
  auVar72[7] = (byte)(uVar28 >> 0x38) | (byte)((ushort)-sVar38 >> 8) & ~(byte)((ushort)sVar78 >> 8);
  auVar72[8] = (byte)(uVar79 & 0x7fff) | (byte)-sVar39 & ~(byte)uVar79;
  auVar72[9] = (byte)((uVar79 & 0x7fff) >> 8) | (byte)((ushort)-sVar39 >> 8) & ~(byte)(uVar79 >> 8);
  auVar72[10] = (byte)(uVar80 & 0x7fff) | (byte)-sVar51 & ~(byte)uVar80;
  auVar72[0xb] = (byte)((uVar80 & 0x7fff) >> 8) |
                 (byte)((ushort)-sVar51 >> 8) & ~(byte)(uVar80 >> 8);
  auVar72[0xc] = (byte)(uVar81 & 0x7fff) | (byte)-sVar52 & ~(byte)uVar81;
  auVar72[0xd] = (byte)((uVar81 & 0x7fff) >> 8) |
                 (byte)((ushort)-sVar52 >> 8) & ~(byte)(uVar81 >> 8);
  auVar72[0xe] = (byte)(uVar82 & 0x7fff) | (byte)-sVar53 & ~(byte)uVar82;
  auVar72[0xf] = (byte)((uVar82 & 0x7fff) >> 8) |
                 (byte)((ushort)-sVar53 >> 8) & ~(byte)(uVar82 >> 8);
  uVar79 = -(ushort)(sVar97 == -0x8000);
  uVar80 = -(ushort)(sVar98 == -0x8000);
  uVar81 = -(ushort)(sVar99 == -0x8000);
  uVar82 = -(ushort)(sVar113 == -0x8000);
  uVar106 = -(ushort)(sVar100 == -0x8000);
  uVar108 = -(ushort)(sVar101 == -0x8000);
  uVar110 = -(ushort)(sVar102 == -0x8000);
  uVar112 = -(ushort)(sVar103 == -0x8000);
  sVar113 = -sVar113;
  auVar68[10] = (char)-(ushort)(cVar92 < '\0');
  auVar68._8_2_ = -(ushort)(cVar90 < '\0');
  auVar68[0xb] = (char)((ushort)-(ushort)(cVar92 < '\0') >> 8);
  auVar68[0xc] = (char)-(ushort)(cVar94 < '\0');
  auVar68[0xd] = (char)((ushort)-(ushort)(cVar94 < '\0') >> 8);
  auVar68[0xe] = (char)-(ushort)(lVar25 < 0);
  auVar68[0xf] = (char)((ushort)-(ushort)(lVar25 < 0) >> 8);
  auVar68[2] = (char)-(ushort)(sVar19 < 0);
  auVar68._0_2_ = -(ushort)(sVar20 < 0);
  auVar68[3] = (char)((ushort)-(ushort)(sVar19 < 0) >> 8);
  auVar68[4] = (char)-(ushort)(sVar4 < 0);
  auVar68[5] = (char)((ushort)-(ushort)(sVar4 < 0) >> 8);
  auVar68[6] = (char)-(ushort)(lVar21 < 0);
  auVar68[7] = (char)((ushort)-(ushort)(lVar21 < 0) >> 8);
  auVar50[1] = (byte)((uVar40 & 0x7fff) >> 8) | (byte)((ushort)-sVar54 >> 8) & ~(byte)(uVar40 >> 8);
  auVar50[0] = (byte)(uVar40 & 0x7fff) | (byte)-sVar54 & ~(byte)uVar40;
  auVar50[2] = (byte)(uVar41 & 0x7fff) | (byte)-sVar60 & ~(byte)uVar41;
  auVar50[3] = (byte)((uVar41 & 0x7fff) >> 8) | (byte)((ushort)-sVar60 >> 8) & ~(byte)(uVar41 >> 8);
  auVar50[4] = (byte)(uVar42 & 0x7fff) | (byte)-sVar61 & ~(byte)uVar42;
  auVar50[5] = (byte)((uVar42 & 0x7fff) >> 8) | (byte)((ushort)-sVar61 >> 8) & ~(byte)(uVar42 >> 8);
  auVar50[6] = (byte)(uVar43 & 0x7fff) | (byte)-sVar62 & ~(byte)uVar43;
  auVar50[7] = (byte)((uVar43 & 0x7fff) >> 8) | (byte)((ushort)-sVar62 >> 8) & ~(byte)(uVar43 >> 8);
  auVar50[8] = (byte)(uVar5 & 0x7fff) | (byte)-sVar63 & ~(byte)uVar5;
  auVar50[9] = (byte)((uVar5 & 0x7fff) >> 8) | (byte)((ushort)-sVar63 >> 8) & ~(byte)(uVar5 >> 8);
  auVar50[10] = (byte)(uVar6 & 0x7fff) | (byte)-sVar64 & ~(byte)uVar6;
  auVar50[0xb] = (byte)((uVar6 & 0x7fff) >> 8) | (byte)((ushort)-sVar64 >> 8) & ~(byte)(uVar6 >> 8);
  auVar50[0xc] = (byte)(uVar7 & 0x7fff) | (byte)-sVar65 & ~(byte)uVar7;
  auVar50[0xd] = (byte)((uVar7 & 0x7fff) >> 8) | (byte)((ushort)-sVar65 >> 8) & ~(byte)(uVar7 >> 8);
  auVar50[0xe] = (byte)(uVar8 & 0x7fff) | (byte)-sVar66 & ~(byte)uVar8;
  auVar50[0xf] = (byte)((uVar8 & 0x7fff) >> 8) | (byte)((ushort)-sVar66 >> 8) & ~(byte)(uVar8 >> 8);
  auVar46[2] = (char)-(ushort)(sVar60 < 0);
  auVar46._0_2_ = -(ushort)(sVar54 < 0);
  auVar46[3] = (char)((ushort)-(ushort)(sVar60 < 0) >> 8);
  auVar46[4] = (char)-(ushort)(sVar61 < 0);
  auVar46[5] = (char)((ushort)-(ushort)(sVar61 < 0) >> 8);
  auVar46[6] = (char)-(ushort)(sVar62 < 0);
  auVar46[7] = (char)((ushort)-(ushort)(sVar62 < 0) >> 8);
  auVar46[8] = (char)-(ushort)(sVar63 < 0);
  auVar46[9] = (char)((ushort)-(ushort)(sVar63 < 0) >> 8);
  auVar46[10] = (char)-(ushort)(sVar64 < 0);
  auVar46[0xb] = (char)((ushort)-(ushort)(sVar64 < 0) >> 8);
  auVar46[0xc] = (char)-(ushort)(sVar65 < 0);
  auVar46[0xd] = (char)((ushort)-(ushort)(sVar65 < 0) >> 8);
  auVar46[0xe] = (char)-(ushort)(sVar66 < 0);
  auVar46[0xf] = (char)((ushort)-(ushort)(sVar66 < 0) >> 8);
  pauVar1 = param_2 + 4;
  lVar25 = *(long *)(param_2[4] + 8);
  uVar83 = (undefined1)((ulong)lVar25 >> 8);
  uVar84 = (undefined1)((ulong)lVar25 >> 0x10);
  uVar85 = (undefined1)((ulong)lVar25 >> 0x18);
  uVar86 = (undefined1)((ulong)lVar25 >> 0x20);
  uVar87 = (undefined1)((ulong)lVar25 >> 0x28);
  uVar88 = (undefined1)((ulong)lVar25 >> 0x30);
  uVar89 = (undefined1)((ulong)lVar25 >> 0x38);
  lVar21 = *(long *)*pauVar1;
  auVar36[9] = cVar90;
  auVar36._0_9_ = *(unkbyte9 *)*pauVar2;
  auVar36[10] = uVar91;
  auVar36[0xb] = cVar92;
  auVar36[0xc] = uVar93;
  auVar36[0xd] = cVar94;
  auVar36[0xe] = uVar95;
  auVar36[0xf] = uVar96;
  auVar70[1] = (byte)((uVar10 & 0x7fff) >> 8) | (byte)((ushort)-sVar20 >> 8) & ~(byte)(uVar10 >> 8);
  auVar70[0] = (byte)(uVar10 & 0x7fff) | (byte)-sVar20 & ~(byte)uVar10;
  auVar70[2] = (byte)(uVar11 & 0x7fff) | (byte)-sVar19 & ~(byte)uVar11;
  auVar70[3] = (byte)((uVar11 & 0x7fff) >> 8) | (byte)((ushort)-sVar19 >> 8) & ~(byte)(uVar11 >> 8);
  auVar70[4] = (byte)(uVar12 & 0x7fff) | (byte)-sVar4 & ~(byte)uVar12;
  auVar70[5] = (byte)((uVar12 & 0x7fff) >> 8) | (byte)((ushort)-sVar4 >> 8) & ~(byte)(uVar12 >> 8);
  auVar70[6] = (byte)(uVar13 & 0x7fff) | (byte)sVar104 & ~(byte)uVar13;
  auVar70[7] = (byte)((uVar13 & 0x7fff) >> 8) | (byte)((ushort)sVar104 >> 8) & ~(byte)(uVar13 >> 8);
  auVar70[8] = (byte)(uVar14 & 0x7fff) | (byte)sVar105 & ~(byte)uVar14;
  auVar70[9] = (byte)((uVar14 & 0x7fff) >> 8) | (byte)((ushort)sVar105 >> 8) & ~(byte)(uVar14 >> 8);
  auVar70[10] = (byte)(uVar15 & 0x7fff) | (byte)sVar107 & ~(byte)uVar15;
  auVar70[0xb] = (byte)((uVar15 & 0x7fff) >> 8) |
                 (byte)((ushort)sVar107 >> 8) & ~(byte)(uVar15 >> 8);
  auVar70[0xc] = (byte)(uVar16 & 0x7fff) | (byte)sVar109 & ~(byte)uVar16;
  auVar70[0xd] = (byte)((uVar16 & 0x7fff) >> 8) |
                 (byte)((ushort)sVar109 >> 8) & ~(byte)(uVar16 >> 8);
  auVar70[0xe] = (byte)(uVar17 & 0x7fff) | (byte)sVar111 & ~(byte)uVar17;
  auVar70[0xf] = (byte)((uVar17 & 0x7fff) >> 8) |
                 (byte)((ushort)sVar111 >> 8) & ~(byte)(uVar17 >> 8);
  auVar48[9] = cVar90;
  auVar48._0_9_ = *(unkbyte9 *)*pauVar2;
  auVar48[10] = uVar91;
  auVar48[0xb] = cVar92;
  auVar48[0xc] = uVar93;
  auVar48[0xd] = cVar94;
  auVar48[0xe] = uVar95;
  auVar48[0xf] = uVar96;
  auVar45 = NEON_smax(auVar45 ^ (auVar45 ^ auVar72) & auVar67,ZEXT816(0),2);
  sVar20 = (short)lVar21;
  sVar30 = -(ushort)(sVar20 == -0x8000);
  sVar19 = (short)((ulong)lVar21 >> 0x10);
  sVar37 = -(ushort)(sVar19 == -0x8000);
  sVar4 = (short)((ulong)lVar21 >> 0x20);
  sVar38 = -(ushort)(sVar4 == -0x8000);
  sVar104 = (short)((ulong)lVar21 >> 0x30);
  sVar39 = -(ushort)(sVar104 == -0x8000);
  sVar107 = (short)lVar25;
  uVar40 = -(ushort)(sVar107 == -0x8000);
  sVar109 = (short)((ulong)lVar25 >> 0x10);
  uVar41 = -(ushort)(sVar109 == -0x8000);
  sVar111 = (short)((ulong)lVar25 >> 0x20);
  uVar42 = -(ushort)(sVar111 == -0x8000);
  sVar44 = (short)((ulong)lVar25 >> 0x30);
  uVar43 = -(ushort)(sVar44 == -0x8000);
  sVar104 = -sVar104;
  sVar44 = -sVar44;
  auVar73[0] = (byte)(uVar79 & 0x7fff) | (byte)-sVar97 & ~(byte)uVar79;
  auVar73[1] = (byte)((uVar79 & 0x7fff) >> 8) | (byte)((ushort)-sVar97 >> 8) & ~(byte)(uVar79 >> 8);
  auVar73[2] = (byte)(uVar80 & 0x7fff) | (byte)-sVar98 & ~(byte)uVar80;
  auVar73[3] = (byte)((uVar80 & 0x7fff) >> 8) | (byte)((ushort)-sVar98 >> 8) & ~(byte)(uVar80 >> 8);
  auVar73[4] = (byte)(uVar81 & 0x7fff) | (byte)-sVar99 & ~(byte)uVar81;
  auVar73[5] = (byte)((uVar81 & 0x7fff) >> 8) | (byte)((ushort)-sVar99 >> 8) & ~(byte)(uVar81 >> 8);
  auVar73[6] = (byte)(uVar82 & 0x7fff) | (byte)sVar113 & ~(byte)uVar82;
  auVar73[7] = (byte)((uVar82 & 0x7fff) >> 8) | (byte)((ushort)sVar113 >> 8) & ~(byte)(uVar82 >> 8);
  auVar73[8] = (byte)(uVar106 & 0x7fff) | (byte)-sVar100 & ~(byte)uVar106;
  auVar73[9] = (byte)((uVar106 & 0x7fff) >> 8) |
               (byte)((ushort)-sVar100 >> 8) & ~(byte)(uVar106 >> 8);
  auVar73[10] = (byte)(uVar108 & 0x7fff) | (byte)-sVar101 & ~(byte)uVar108;
  auVar73[0xb] = (byte)((uVar108 & 0x7fff) >> 8) |
                 (byte)((ushort)-sVar101 >> 8) & ~(byte)(uVar108 >> 8);
  auVar73[0xc] = (byte)(uVar110 & 0x7fff) | (byte)-sVar102 & ~(byte)uVar110;
  auVar73[0xd] = (byte)((uVar110 & 0x7fff) >> 8) |
                 (byte)((ushort)-sVar102 >> 8) & ~(byte)(uVar110 >> 8);
  auVar73[0xe] = (byte)(uVar112 & 0x7fff) | (byte)-sVar103 & ~(byte)uVar112;
  auVar73[0xf] = (byte)((uVar112 & 0x7fff) >> 8) |
                 (byte)((ushort)-sVar103 >> 8) & ~(byte)(uVar112 >> 8);
  auVar46 = NEON_smax(auVar34 ^ (auVar34 ^ auVar50) & auVar46,auVar45,2);
  uVar28 = CONCAT26(sVar39,CONCAT24(sVar38,CONCAT22(sVar37,sVar30))) & 0x7fff7fff7fff7fff;
  auVar58._10_2_ = sVar101;
  auVar58._0_10_ = *(unkbyte10 *)param_2[3];
  auVar58._12_2_ = sVar102;
  auVar58._14_2_ = sVar103;
  auVar56[2] = (char)-(ushort)(sVar98 < 0);
  auVar56._0_2_ = -(ushort)(sVar97 < 0);
  auVar56[3] = (char)((ushort)-(ushort)(sVar98 < 0) >> 8);
  auVar56[4] = (char)-(ushort)(sVar99 < 0);
  auVar56[5] = (char)((ushort)-(ushort)(sVar99 < 0) >> 8);
  auVar56[6] = (char)-(ushort)(lVar22 < 0);
  auVar56[7] = (char)((ushort)-(ushort)(lVar22 < 0) >> 8);
  auVar56[8] = (char)-(ushort)(sVar100 < 0);
  auVar56[9] = (char)((ushort)-(ushort)(sVar100 < 0) >> 8);
  auVar56[10] = (char)-(ushort)(sVar101 < 0);
  auVar56[0xb] = (char)((ushort)-(ushort)(sVar101 < 0) >> 8);
  auVar56[0xc] = (char)-(ushort)(sVar102 < 0);
  auVar56[0xd] = (char)((ushort)-(ushort)(sVar102 < 0) >> 8);
  auVar56[0xe] = (char)-(ushort)(lVar9 < 0);
  auVar56[0xf] = (char)((ushort)-(ushort)(lVar9 < 0) >> 8);
  auVar46 = NEON_smax(auVar48 ^ (auVar36 ^ auVar70) & auVar68,auVar46,2);
  auVar75._0_2_ = -(ushort)(sVar20 < 0);
  auVar75._2_2_ = -(ushort)(sVar19 < 0);
  auVar75._4_2_ = -(ushort)(sVar4 < 0);
  auVar75._6_2_ = -(ushort)(lVar21 < 0);
  auVar75._8_2_ = -(ushort)(sVar107 < 0);
  auVar75._10_2_ = -(ushort)(sVar109 < 0);
  auVar75._12_2_ = -(ushort)(sVar111 < 0);
  auVar75._14_2_ = -(ushort)(lVar25 < 0);
  auVar31[0] = (byte)uVar28 | (byte)-sVar20 & ~(byte)sVar30;
  auVar31[1] = (byte)(uVar28 >> 8) | (byte)((ushort)-sVar20 >> 8) & ~(byte)((ushort)sVar30 >> 8);
  auVar31[2] = (byte)(uVar28 >> 0x10) | (byte)-sVar19 & ~(byte)sVar37;
  auVar31[3] = (byte)(uVar28 >> 0x18) | (byte)((ushort)-sVar19 >> 8) & ~(byte)((ushort)sVar37 >> 8);
  auVar31[4] = (byte)(uVar28 >> 0x20) | (byte)-sVar4 & ~(byte)sVar38;
  auVar31[5] = (byte)(uVar28 >> 0x28) | (byte)((ushort)-sVar4 >> 8) & ~(byte)((ushort)sVar38 >> 8);
  auVar31[6] = (byte)(uVar28 >> 0x30) | (byte)sVar104 & ~(byte)sVar39;
  auVar31[7] = (byte)(uVar28 >> 0x38) | (byte)((ushort)sVar104 >> 8) & ~(byte)((ushort)sVar39 >> 8);
  auVar31[8] = (byte)(uVar40 & 0x7fff) | (byte)-sVar107 & ~(byte)uVar40;
  auVar31[9] = (byte)((uVar40 & 0x7fff) >> 8) | (byte)((ushort)-sVar107 >> 8) & ~(byte)(uVar40 >> 8)
  ;
  auVar31[10] = (byte)(uVar41 & 0x7fff) | (byte)-sVar109 & ~(byte)uVar41;
  auVar31[0xb] = (byte)((uVar41 & 0x7fff) >> 8) |
                 (byte)((ushort)-sVar109 >> 8) & ~(byte)(uVar41 >> 8);
  auVar31[0xc] = (byte)(uVar42 & 0x7fff) | (byte)-sVar111 & ~(byte)uVar42;
  auVar31[0xd] = (byte)((uVar42 & 0x7fff) >> 8) |
                 (byte)((ushort)-sVar111 >> 8) & ~(byte)(uVar42 >> 8);
  auVar31[0xe] = (byte)(uVar43 & 0x7fff) | (byte)sVar44 & ~(byte)uVar43;
  auVar31[0xf] = (byte)((uVar43 & 0x7fff) >> 8) | (byte)((ushort)sVar44 >> 8) & ~(byte)(uVar43 >> 8)
  ;
  auVar46 = NEON_smax(auVar73 ^ (auVar73 ^ auVar58) & ~auVar56,auVar46,2);
  auVar45[9] = uVar83;
  auVar45._0_9_ = *(unkbyte9 *)*pauVar1;
  auVar45[10] = uVar84;
  auVar45[0xb] = uVar85;
  auVar45[0xc] = uVar86;
  auVar45[0xd] = uVar87;
  auVar45[0xe] = uVar88;
  auVar45[0xf] = uVar89;
  auVar34[9] = uVar83;
  auVar34._0_9_ = *(unkbyte9 *)*pauVar1;
  auVar34[10] = uVar84;
  auVar34[0xb] = uVar85;
  auVar34[0xc] = uVar86;
  auVar34[0xd] = uVar87;
  auVar34[0xe] = uVar88;
  auVar34[0xf] = uVar89;
  auVar46 = NEON_smax(auVar34 ^ (auVar45 ^ auVar31) & auVar75,auVar46,2);
  uVar40 = NEON_smaxv(auVar46,2);
  if (uVar40 != 0) {
    sVar19 = FUN_0125e82c(-(ulong)(uVar40 >> 0xf) & 0xffffffff00000000 | (ulong)uVar40 << 0x10);
    sVar20 = 0;
    if (sVar19 < 7) {
      sVar20 = 6 - sVar19;
    }
    iVar27 = (int)sVar20;
  }
  lVar25 = 0;
  auVar29._0_4_ = -iVar27;
  auVar29._4_4_ = -iVar27;
  auVar29._8_4_ = -iVar27;
  auVar29._12_4_ = -iVar27;
  auVar55._0_4_ = (int)*(short *)(*param_2 + 8);
  auVar55._4_4_ = (int)*(short *)(*param_2 + 10);
  auVar55._8_4_ = (int)*(short *)(*param_2 + 0xc);
  auVar55._12_4_ = (int)*(short *)(*param_2 + 0xe);
  auVar32._0_4_ = (int)*(short *)*param_2;
  auVar32._4_4_ = (int)*(short *)(*param_2 + 2);
  auVar32._8_4_ = (int)*(short *)(*param_2 + 4);
  auVar32._12_4_ = (int)*(short *)(*param_2 + 6);
  lVar21 = -0x51;
  auVar69._0_4_ = (int)*(short *)param_2[1];
  auVar69._4_4_ = (int)*(short *)(param_2[1] + 2);
  auVar69._8_4_ = (int)*(short *)(param_2[1] + 4);
  auVar69._12_4_ = (int)*(short *)(param_2[1] + 6);
  auVar47._0_4_ = (int)*(short *)(param_2[1] + 8);
  auVar47._4_4_ = (int)*(short *)(param_2[1] + 10);
  auVar47._8_4_ = (int)*(short *)(param_2[1] + 0xc);
  auVar47._12_4_ = (int)*(short *)(param_2[1] + 0xe);
  auVar56 = NEON_sshl(auVar55,auVar29,4);
  auVar45 = NEON_sshl(auVar32,auVar29,4);
  auVar70 = NEON_sshl(auVar69,auVar29,4);
  auVar48 = NEON_sshl(auVar47,auVar29,4);
  auVar33._0_4_ = (int)*(short *)param_2[2];
  auVar33._4_4_ = (int)*(short *)(param_2[2] + 2);
  auVar33._8_4_ = (int)*(short *)(param_2[2] + 4);
  auVar33._12_4_ = (int)*(short *)(param_2[2] + 6);
  auVar49._0_4_ = (int)*(short *)param_2[3];
  auVar49._4_4_ = (int)*(short *)(param_2[3] + 2);
  auVar49._8_4_ = (int)*(short *)(param_2[3] + 4);
  auVar49._12_4_ = (int)*(short *)(param_2[3] + 6);
  auVar57._0_4_ = (int)*(short *)(param_2[2] + 8);
  auVar57._4_4_ = (int)*(short *)(param_2[2] + 10);
  auVar57._8_4_ = (int)*(short *)(param_2[2] + 0xc);
  auVar57._12_4_ = (int)*(short *)(param_2[2] + 0xe);
  auVar46 = param_2[4];
  auVar74._0_4_ = (int)*(short *)(param_2[3] + 8);
  auVar74._4_4_ = (int)*(short *)(param_2[3] + 10);
  auVar74._8_4_ = (int)*(short *)(param_2[3] + 0xc);
  auVar74._12_4_ = (int)*(short *)(param_2[3] + 0xe);
  auVar58 = NEON_sshl(auVar57,auVar29,4);
  auVar34 = NEON_sshl(auVar33,auVar29,4);
  auVar75 = NEON_sshl(auVar74,auVar29,4);
  auVar50 = NEON_sshl(auVar49,auVar29,4);
  auVar59._0_4_ = (int)auVar46._0_2_;
  auVar59._4_4_ = (int)auVar46._2_2_;
  auVar59._8_4_ = (int)auVar46._4_2_;
  auVar59._12_4_ = (int)auVar46._6_2_;
  auVar35._0_4_ = (int)auVar46._8_2_;
  auVar35._4_4_ = (int)auVar46._10_2_;
  auVar35._8_4_ = (int)auVar46._12_2_;
  auVar35._12_4_ = (int)auVar46._14_2_;
  auVar36 = NEON_sshl(auVar35,auVar29,4);
  auVar46 = NEON_sshl(auVar59,auVar29,4);
  psVar23 = (short *)(param_3 + -0x28);
  iVar26 = 0x28;
  do {
    lVar22 = (long)psVar23[-0x14] * (long)auVar45._0_2_ + (long)psVar23[-0x13] * (long)auVar45._4_2_
             + (long)psVar23[-0x12] * (long)auVar45._8_2_ +
             (long)psVar23[-0x11] * (long)auVar45._12_2_ +
             (long)psVar23[-0x10] * (long)auVar56._0_2_ + (long)psVar23[-0xf] * (long)auVar56._4_2_
             + (long)psVar23[-0xe] * (long)auVar56._8_2_ +
             (long)psVar23[-0xd] * (long)auVar56._12_2_ + (long)psVar23[-0xc] * (long)auVar70._0_2_
             + (long)psVar23[-0xb] * (long)auVar70._4_2_ + (long)psVar23[-10] * (long)auVar70._8_2_
             + (long)psVar23[-9] * (long)auVar70._12_2_ + (long)psVar23[-8] * (long)auVar48._0_2_ +
             (long)psVar23[-7] * (long)auVar48._4_2_ + (long)psVar23[-6] * (long)auVar48._8_2_ +
             (long)psVar23[-5] * (long)auVar48._12_2_ + (long)psVar23[-4] * (long)auVar34._0_2_ +
             (long)psVar23[-3] * (long)auVar34._4_2_ + (long)psVar23[-2] * (long)auVar34._8_2_ +
             (long)psVar23[-1] * (long)auVar34._12_2_ + (long)*psVar23 * (long)auVar58._0_2_ +
             (long)psVar23[1] * (long)auVar58._4_2_ + (long)psVar23[2] * (long)auVar58._8_2_ +
             (long)psVar23[3] * (long)auVar58._12_2_ + (long)psVar23[4] * (long)auVar50._0_2_ +
             (long)psVar23[5] * (long)auVar50._4_2_ + (long)psVar23[6] * (long)auVar50._8_2_ +
             (long)psVar23[7] * (long)auVar50._12_2_ + (long)psVar23[8] * (long)auVar75._0_2_ +
             (long)psVar23[9] * (long)auVar75._4_2_ + (long)psVar23[10] * (long)auVar75._8_2_ +
             (long)psVar23[0xb] * (long)auVar75._12_2_ + (long)psVar23[0xc] * (long)auVar46._0_2_ +
             (long)psVar23[0xd] * (long)auVar46._4_2_ + (long)psVar23[0xe] * (long)auVar46._8_2_ +
             (long)psVar23[0xf] * (long)auVar46._12_2_ + (long)psVar23[0x10] * (long)auVar36._0_2_ +
             (long)psVar23[0x11] * (long)auVar36._4_2_ + (long)psVar23[0x12] * (long)auVar36._8_2_ +
             (long)psVar23[0x13] * (long)auVar36._12_2_;
    iVar3 = (int)lVar21 + 0x79;
    if (lVar22 <= lVar25) {
      iVar3 = iVar26;
      lVar22 = lVar25;
    }
    lVar25 = lVar22;
    bVar18 = lVar21 != -1;
    lVar21 = lVar21 + 1;
    psVar23 = psVar23 + -1;
    iVar26 = iVar3;
  } while (bVar18);
  lVar21 = 0;
  lVar22 = 0;
  *param_6 = (short)iVar3;
  do {
    psVar23 = (short *)(param_3 + (long)(short)iVar3 * -2 + lVar21);
    lVar21 = lVar21 + 2;
    iVar26 = (int)*psVar23 >> 3;
    lVar22 = lVar22 + (long)iVar26 * (long)iVar26;
  } while (lVar21 != 0x50);
  lVar21 = (lVar25 << 1) >> ((ulong)(6 - iVar27) & 0x3f);
  if (lVar21 < 1) {
LAB_0125e508:
    lVar21 = 0;
    *param_7 = 0;
    sVar20 = *param_6;
    do {
      lVar25 = (long)*(short *)(param_3 + (long)sVar20 * -2 + lVar21);
      lVar22 = lVar25 * 0xccd;
      uVar40 = (ushort)(lVar25 * -0xccd - 0x4001U >> 0xf) ^ 0xffff;
      if (-0x4001 < lVar22) {
        uVar40 = (ushort)(lVar22 + 0x4000U >> 0xf);
      }
      *(ushort *)(param_5 + lVar21) = uVar40;
      iVar27 = (int)*(short *)(*param_2 + lVar21) - (int)(short)uVar40;
      if (0x7ffe < iVar27) {
        iVar27 = 0x7fff;
      }
      if (iVar27 < -0x7fff) {
        iVar27 = -0x8000;
      }
      *(short *)(param_4 + lVar21) = (short)iVar27;
      lVar21 = lVar21 + 2;
    } while (lVar21 != 0x50);
  }
  else {
    lVar22 = lVar22 * 2;
    if (lVar21 < lVar22) {
      sVar20 = FUN_0125e82c(lVar22);
      uVar28 = (ulong)(lVar22 << ((long)sVar20 & 0x3fU)) >> 0x10;
      iVar27 = (int)(lVar21 << ((long)sVar20 & 0x3fU)) >> 0x10;
      sVar20 = FUN_0125e7fc(uVar28 & 0xffffffff,DAT_0141fa34);
      if (iVar27 <= sVar20) goto LAB_0125e508;
      sVar20 = FUN_0125e7fc(uVar28 & 0xffffffff,DAT_0141fa36);
      if (iVar27 <= sVar20) {
        lVar21 = 0;
        *param_7 = 1;
        sVar20 = *param_6;
        do {
          lVar25 = (long)*(short *)(param_3 + (long)sVar20 * -2 + lVar21);
          lVar22 = lVar25 * 0x2ccd;
          uVar40 = (ushort)(lVar25 * -0x2ccd - 0x4001U >> 0xf) ^ 0xffff;
          if (-0x4001 < lVar22) {
            uVar40 = (ushort)(lVar22 + 0x4000U >> 0xf);
          }
          *(ushort *)(param_5 + lVar21) = uVar40;
          iVar27 = (int)*(short *)(*param_2 + lVar21) - (int)(short)uVar40;
          if (0x7ffe < iVar27) {
            iVar27 = 0x7fff;
          }
          if (iVar27 < -0x7fff) {
            iVar27 = -0x8000;
          }
          *(short *)(param_4 + lVar21) = (short)iVar27;
          lVar21 = lVar21 + 2;
        } while (lVar21 != 0x50);
        return;
      }
      sVar19 = FUN_0125e7fc(uVar28 & 0xffffffff,DAT_0141fa38);
      uVar24 = 2;
      if (sVar19 < iVar27) {
        uVar24 = 3;
      }
      *param_7 = uVar24;
      sVar20 = *param_6;
      if (iVar27 <= sVar19) {
        lVar21 = 0;
        do {
          lVar25 = (long)*(short *)(param_3 + (long)sVar20 * -2 + lVar21);
          lVar22 = lVar25 * 0x5333;
          uVar40 = (ushort)(lVar25 * -0x5333 - 0x4001U >> 0xf) ^ 0xffff;
          if (-0x4001 < lVar22) {
            uVar40 = (ushort)(lVar22 + 0x4000U >> 0xf);
          }
          *(ushort *)(param_5 + lVar21) = uVar40;
          iVar27 = (int)*(short *)(*param_2 + lVar21) - (int)(short)uVar40;
          if (0x7ffe < iVar27) {
            iVar27 = 0x7fff;
          }
          if (iVar27 < -0x7fff) {
            iVar27 = -0x8000;
          }
          *(short *)(param_4 + lVar21) = (short)iVar27;
          lVar21 = lVar21 + 2;
        } while (lVar21 != 0x50);
        return;
      }
    }
    else {
      *param_7 = 3;
      sVar20 = *param_6;
    }
    lVar21 = 0;
    do {
      lVar22 = (long)*(short *)(param_3 + (long)sVar20 * -2 + lVar21);
      lVar25 = lVar22 * 0x7fff;
      uVar40 = (ushort)(lVar22 * -0x7fff - 0x4001U >> 0xf) ^ 0xffff;
      if (-0x4001 < lVar25) {
        uVar40 = (ushort)(lVar25 + 0x4000U >> 0xf);
      }
      *(ushort *)(param_5 + lVar21) = uVar40;
      iVar27 = (int)*(short *)(*param_2 + lVar21) - (int)(short)uVar40;
      if (0x7ffe < iVar27) {
        iVar27 = 0x7fff;
      }
      if (iVar27 < -0x7fff) {
        iVar27 = -0x8000;
      }
      *(short *)(param_4 + lVar21) = (short)iVar27;
      lVar21 = lVar21 + 2;
    } while (lVar21 != 0x50);
  }
  return;
}

