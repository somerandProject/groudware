// rea decompile_all
// name: FUN_0125eaa8
// address: 0x125eaa8
// body: available
// range: 0x125eaa8-0x125fa6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0125eaa8(undefined8 param_1,undefined1 (*param_2) [16],short *param_3)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined2 uVar18;
  undefined2 uVar19;
  undefined2 uVar20;
  undefined2 uVar21;
  undefined2 uVar22;
  undefined2 uVar23;
  undefined2 uVar24;
  undefined2 uVar25;
  undefined2 uVar26;
  undefined2 uVar27;
  undefined2 uVar28;
  undefined2 uVar29;
  undefined2 uVar30;
  undefined2 uVar31;
  undefined2 uVar32;
  undefined2 uVar33;
  undefined2 uVar34;
  undefined2 uVar35;
  undefined2 uVar36;
  undefined2 uVar37;
  undefined2 uVar38;
  undefined2 uVar39;
  undefined2 uVar40;
  undefined2 uVar41;
  bool bVar42;
  uint uVar43;
  long lVar44;
  long lVar45;
  long lVar46;
  long lVar47;
  ulong uVar48;
  long lVar49;
  short *psVar50;
  long lVar51;
  short *psVar52;
  long lVar53;
  long lVar54;
  long lVar55;
  long lVar56;
  long lVar57;
  long lVar58;
  long lVar59;
  long lVar60;
  ulong uVar61;
  short *psVar62;
  ulong uVar63;
  ulong uVar64;
  int iVar65;
  int iVar71;
  int iVar72;
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  int iVar73;
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  int iVar74;
  int iVar83;
  int iVar84;
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  int iVar85;
  short sVar97;
  short sVar98;
  short sVar99;
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  short sVar100;
  undefined1 auVar96 [16];
  short sVar121;
  short sVar122;
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  short sVar123;
  short sVar133;
  ushort uVar134;
  ushort uVar135;
  ushort uVar136;
  undefined1 auVar124 [16];
  ushort uVar137;
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  short sVar138;
  short sVar152;
  short sVar153;
  short sVar154;
  short sVar155;
  short sVar156;
  short sVar157;
  short sVar158;
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar159 [16];
  undefined1 auVar160 [16];
  undefined1 auVar161 [16];
  undefined1 auVar162 [16];
  undefined1 auVar163 [16];
  undefined1 auVar164 [16];
  undefined1 auVar165 [16];
  undefined1 auVar166 [16];
  undefined1 auVar167 [16];
  undefined1 auVar168 [16];
  undefined1 auVar169 [16];
  undefined1 auVar170 [16];
  short sVar171;
  short sVar178;
  undefined1 auVar172 [16];
  undefined1 auVar173 [16];
  undefined1 auVar174 [16];
  undefined1 auVar175 [16];
  undefined1 auVar176 [16];
  undefined1 auVar177 [16];
  short sVar179;
  short sVar187;
  short sVar190;
  short sVar193;
  ushort uVar196;
  ushort uVar199;
  ushort uVar202;
  ushort uVar205;
  undefined1 auVar182 [16];
  short sVar180;
  short sVar188;
  short sVar191;
  short sVar194;
  ushort uVar197;
  ushort uVar200;
  ushort uVar203;
  ushort uVar206;
  undefined1 auVar183 [16];
  short sVar181;
  short sVar189;
  short sVar192;
  short sVar195;
  ushort uVar198;
  ushort uVar201;
  ushort uVar204;
  ushort uVar207;
  undefined1 auVar184 [16];
  undefined1 auVar185 [16];
  undefined1 auVar186 [16];
  short sVar208;
  short sVar211;
  short sVar212;
  short sVar213;
  short sVar214;
  undefined1 auVar209 [16];
  short sVar215;
  undefined1 auVar210 [16];
  char cVar216;
  undefined1 uVar217;
  char cVar218;
  undefined1 uVar219;
  char cVar220;
  undefined1 uVar221;
  undefined1 uVar222;
  char cVar223;
  undefined1 uVar224;
  char cVar225;
  undefined1 uVar226;
  char cVar227;
  undefined1 uVar228;
  undefined1 uVar229;
  undefined1 auStack_88 [2];
  ushort local_86;
  short local_84;
  undefined2 local_82;
  undefined2 local_80;
  undefined2 local_7e;
  undefined2 local_7c;
  undefined2 local_7a;
  short local_74;
  ushort local_72;
  short local_70;
  undefined2 local_6e;
  undefined2 local_6c;
  undefined2 local_6a;
  undefined2 local_68;
  undefined2 local_66;
  undefined2 local_64;
  
  auVar88 = *param_2;
  auVar86 = param_2[1];
  sVar180 = auVar88._0_2_;
  sVar188 = auVar88._2_2_;
  sVar191 = auVar88._4_2_;
  sVar194 = auVar88._6_2_;
  sVar97 = auVar88._8_2_;
  sVar98 = auVar88._10_2_;
  sVar99 = auVar88._12_2_;
  sVar100 = auVar88._14_2_;
  sVar179 = -(ushort)(sVar180 == -0x8000);
  sVar187 = -(ushort)(sVar188 == -0x8000);
  sVar190 = -(ushort)(sVar191 == -0x8000);
  sVar193 = -(ushort)(sVar194 == -0x8000);
  uVar196 = -(ushort)(sVar97 == -0x8000);
  uVar199 = -(ushort)(sVar98 == -0x8000);
  uVar202 = -(ushort)(sVar99 == -0x8000);
  uVar205 = -(ushort)(sVar100 == -0x8000);
  auVar103 = param_2[2];
  auVar87 = param_2[3];
  sVar138 = auVar86._0_2_;
  uVar197 = -(ushort)(sVar138 == -0x8000);
  sVar152 = auVar86._2_2_;
  uVar200 = -(ushort)(sVar152 == -0x8000);
  sVar153 = auVar86._4_2_;
  uVar203 = -(ushort)(sVar153 == -0x8000);
  sVar154 = auVar86._6_2_;
  uVar206 = -(ushort)(sVar154 == -0x8000);
  sVar214 = auVar86._8_2_;
  uVar198 = -(ushort)(sVar214 == -0x8000);
  sVar215 = auVar86._10_2_;
  uVar201 = -(ushort)(sVar215 == -0x8000);
  sVar121 = auVar86._12_2_;
  uVar204 = -(ushort)(sVar121 == -0x8000);
  sVar122 = auVar86._14_2_;
  uVar207 = -(ushort)(sVar122 == -0x8000);
  uVar61 = CONCAT26(sVar193,CONCAT24(sVar190,CONCAT22(sVar187,sVar179))) & 0x7fff7fff7fff7fff;
  sVar123 = auVar103._0_2_;
  uVar134 = -(ushort)(sVar123 == -0x8000);
  sVar133 = auVar103._2_2_;
  uVar135 = -(ushort)(sVar133 == -0x8000);
  sVar171 = auVar103._4_2_;
  uVar136 = -(ushort)(sVar171 == -0x8000);
  sVar178 = auVar103._6_2_;
  uVar137 = -(ushort)(sVar178 == -0x8000);
  sVar181 = auVar103._8_2_;
  uVar9 = -(ushort)(sVar181 == -0x8000);
  sVar189 = auVar103._10_2_;
  uVar10 = -(ushort)(sVar189 == -0x8000);
  sVar192 = auVar103._12_2_;
  uVar11 = -(ushort)(sVar192 == -0x8000);
  sVar195 = auVar103._14_2_;
  uVar12 = -(ushort)(sVar195 == -0x8000);
  auVar182[0] = (byte)uVar61 | (byte)-sVar180 & ~(byte)sVar179;
  auVar182[1] = (byte)(uVar61 >> 8) | (byte)((ushort)-sVar180 >> 8) & ~(byte)((ushort)sVar179 >> 8);
  auVar182[2] = (byte)(uVar61 >> 0x10) | (byte)-sVar188 & ~(byte)sVar187;
  auVar182[3] = (byte)(uVar61 >> 0x18) |
                (byte)((ushort)-sVar188 >> 8) & ~(byte)((ushort)sVar187 >> 8);
  auVar182[4] = (byte)(uVar61 >> 0x20) | (byte)-sVar191 & ~(byte)sVar190;
  auVar182[5] = (byte)(uVar61 >> 0x28) |
                (byte)((ushort)-sVar191 >> 8) & ~(byte)((ushort)sVar190 >> 8);
  auVar182[6] = (byte)(uVar61 >> 0x30) | (byte)-sVar194 & ~(byte)sVar193;
  auVar182[7] = (byte)(uVar61 >> 0x38) |
                (byte)((ushort)-sVar194 >> 8) & ~(byte)((ushort)sVar193 >> 8);
  auVar182[8] = (byte)(uVar196 & 0x7fff) | (byte)-sVar97 & ~(byte)uVar196;
  auVar182[9] = (byte)((uVar196 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar97 >> 8) & ~(byte)(uVar196 >> 8);
  auVar182[10] = (byte)(uVar199 & 0x7fff) | (byte)-sVar98 & ~(byte)uVar199;
  auVar182[0xb] =
       (byte)((uVar199 & 0x7fff) >> 8) | (byte)((ushort)-sVar98 >> 8) & ~(byte)(uVar199 >> 8);
  auVar182[0xc] = (byte)(uVar202 & 0x7fff) | (byte)-sVar99 & ~(byte)uVar202;
  auVar182[0xd] =
       (byte)((uVar202 & 0x7fff) >> 8) | (byte)((ushort)-sVar99 >> 8) & ~(byte)(uVar202 >> 8);
  auVar182[0xe] = (byte)(uVar205 & 0x7fff) | (byte)-sVar100 & ~(byte)uVar205;
  auVar182[0xf] =
       (byte)((uVar205 & 0x7fff) >> 8) | (byte)((ushort)-sVar100 >> 8) & ~(byte)(uVar205 >> 8);
  sVar179 = auVar87._0_2_;
  sVar208 = -(ushort)(sVar179 == -0x8000);
  sVar187 = auVar87._2_2_;
  sVar211 = -(ushort)(sVar187 == -0x8000);
  sVar190 = auVar87._4_2_;
  sVar212 = -(ushort)(sVar190 == -0x8000);
  sVar193 = auVar87._6_2_;
  sVar213 = -(ushort)(sVar193 == -0x8000);
  sVar155 = auVar87._8_2_;
  uVar196 = -(ushort)(sVar155 == -0x8000);
  sVar156 = auVar87._10_2_;
  uVar199 = -(ushort)(sVar156 == -0x8000);
  sVar157 = auVar87._12_2_;
  uVar202 = -(ushort)(sVar157 == -0x8000);
  sVar158 = auVar87._14_2_;
  uVar205 = -(ushort)(sVar158 == -0x8000);
  auVar159._0_2_ = -(ushort)(sVar180 < 0);
  auVar159._2_2_ = -(ushort)(sVar188 < 0);
  auVar159._4_2_ = -(ushort)(sVar191 < 0);
  auVar159._6_2_ = -(ushort)(sVar194 < 0);
  auVar159._8_2_ = -(ushort)(sVar97 < 0);
  auVar159._10_2_ = -(ushort)(sVar98 < 0);
  auVar159._12_2_ = -(ushort)(sVar99 < 0);
  auVar159._14_2_ = -(ushort)(sVar100 < 0);
  auVar172._0_2_ = -(ushort)(sVar138 < 0);
  auVar172._2_2_ = -(ushort)(sVar152 < 0);
  auVar172._4_2_ = -(ushort)(sVar153 < 0);
  auVar172._6_2_ = -(ushort)(sVar154 < 0);
  auVar172._8_2_ = -(ushort)(sVar214 < 0);
  auVar172._10_2_ = -(ushort)(sVar215 < 0);
  auVar172._12_2_ = -(ushort)(sVar121 < 0);
  auVar172._14_2_ = -(ushort)(sVar122 < 0);
  uVar61 = CONCAT26(sVar213,CONCAT24(sVar212,CONCAT22(sVar211,sVar208))) & 0x7fff7fff7fff7fff;
  auVar105[1] = (byte)((uVar197 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar138 >> 8) & ~(byte)(uVar197 >> 8);
  auVar105[0] = (byte)(uVar197 & 0x7fff) | (byte)-sVar138 & ~(byte)uVar197;
  auVar105[2] = (byte)(uVar200 & 0x7fff) | (byte)-sVar152 & ~(byte)uVar200;
  auVar105[3] = (byte)((uVar200 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar152 >> 8) & ~(byte)(uVar200 >> 8);
  auVar105[4] = (byte)(uVar203 & 0x7fff) | (byte)-sVar153 & ~(byte)uVar203;
  auVar105[5] = (byte)((uVar203 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar153 >> 8) & ~(byte)(uVar203 >> 8);
  auVar105[6] = (byte)(uVar206 & 0x7fff) | (byte)-sVar154 & ~(byte)uVar206;
  auVar105[7] = (byte)((uVar206 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar154 >> 8) & ~(byte)(uVar206 >> 8);
  auVar105[8] = (byte)(uVar198 & 0x7fff) | (byte)-sVar214 & ~(byte)uVar198;
  auVar105[9] = (byte)((uVar198 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar214 >> 8) & ~(byte)(uVar198 >> 8);
  auVar105[10] = (byte)(uVar201 & 0x7fff) | (byte)-sVar215 & ~(byte)uVar201;
  auVar105[0xb] =
       (byte)((uVar201 & 0x7fff) >> 8) | (byte)((ushort)-sVar215 >> 8) & ~(byte)(uVar201 >> 8);
  auVar105[0xc] = (byte)(uVar204 & 0x7fff) | (byte)-sVar121 & ~(byte)uVar204;
  auVar105[0xd] =
       (byte)((uVar204 & 0x7fff) >> 8) | (byte)((ushort)-sVar121 >> 8) & ~(byte)(uVar204 >> 8);
  auVar105[0xe] = (byte)(uVar207 & 0x7fff) | (byte)-sVar122 & ~(byte)uVar207;
  auVar105[0xf] =
       (byte)((uVar207 & 0x7fff) >> 8) | (byte)((ushort)-sVar122 >> 8) & ~(byte)(uVar207 >> 8);
  auVar209[0] = (byte)uVar61 | (byte)-sVar179 & ~(byte)sVar208;
  auVar209[1] = (byte)(uVar61 >> 8) | (byte)((ushort)-sVar179 >> 8) & ~(byte)((ushort)sVar208 >> 8);
  auVar209[2] = (byte)(uVar61 >> 0x10) | (byte)-sVar187 & ~(byte)sVar211;
  auVar209[3] = (byte)(uVar61 >> 0x18) |
                (byte)((ushort)-sVar187 >> 8) & ~(byte)((ushort)sVar211 >> 8);
  auVar209[4] = (byte)(uVar61 >> 0x20) | (byte)-sVar190 & ~(byte)sVar212;
  auVar209[5] = (byte)(uVar61 >> 0x28) |
                (byte)((ushort)-sVar190 >> 8) & ~(byte)((ushort)sVar212 >> 8);
  auVar209[6] = (byte)(uVar61 >> 0x30) | (byte)-sVar193 & ~(byte)sVar213;
  auVar209[7] = (byte)(uVar61 >> 0x38) |
                (byte)((ushort)-sVar193 >> 8) & ~(byte)((ushort)sVar213 >> 8);
  auVar209[8] = (byte)(uVar196 & 0x7fff) | (byte)-sVar155 & ~(byte)uVar196;
  auVar209[9] = (byte)((uVar196 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar155 >> 8) & ~(byte)(uVar196 >> 8);
  auVar209[10] = (byte)(uVar199 & 0x7fff) | (byte)-sVar156 & ~(byte)uVar199;
  auVar209[0xb] =
       (byte)((uVar199 & 0x7fff) >> 8) | (byte)((ushort)-sVar156 >> 8) & ~(byte)(uVar199 >> 8);
  auVar209[0xc] = (byte)(uVar202 & 0x7fff) | (byte)-sVar157 & ~(byte)uVar202;
  auVar209[0xd] =
       (byte)((uVar202 & 0x7fff) >> 8) | (byte)((ushort)-sVar157 >> 8) & ~(byte)(uVar202 >> 8);
  auVar209[0xe] = (byte)(uVar205 & 0x7fff) | (byte)-sVar158 & ~(byte)uVar205;
  auVar209[0xf] =
       (byte)((uVar205 & 0x7fff) >> 8) | (byte)((ushort)-sVar158 >> 8) & ~(byte)(uVar205 >> 8);
  auVar102 = param_2[4];
  auVar4 = param_2[5];
  auVar17[2] = (char)-(ushort)(sVar187 < 0);
  auVar17._0_2_ = -(ushort)(sVar179 < 0);
  auVar17[3] = (char)((ushort)-(ushort)(sVar187 < 0) >> 8);
  auVar17[4] = (char)-(ushort)(sVar190 < 0);
  auVar17[5] = (char)((ushort)-(ushort)(sVar190 < 0) >> 8);
  auVar17[6] = (char)-(ushort)(sVar193 < 0);
  auVar17[7] = (char)((ushort)-(ushort)(sVar193 < 0) >> 8);
  auVar17[8] = (char)-(ushort)(sVar155 < 0);
  auVar17[9] = (char)((ushort)-(ushort)(sVar155 < 0) >> 8);
  auVar17[10] = (char)-(ushort)(sVar156 < 0);
  auVar17[0xb] = (char)((ushort)-(ushort)(sVar156 < 0) >> 8);
  auVar17[0xc] = (char)-(ushort)(sVar157 < 0);
  auVar17[0xd] = (char)((ushort)-(ushort)(sVar157 < 0) >> 8);
  auVar17[0xe] = (char)-(ushort)(sVar158 < 0);
  auVar17[0xf] = (char)((ushort)-(ushort)(sVar158 < 0) >> 8);
  sVar97 = auVar102._0_2_;
  sVar180 = -(ushort)(sVar97 == -0x8000);
  sVar98 = auVar102._2_2_;
  sVar188 = -(ushort)(sVar98 == -0x8000);
  sVar99 = auVar102._4_2_;
  sVar191 = -(ushort)(sVar99 == -0x8000);
  sVar100 = auVar102._6_2_;
  sVar194 = -(ushort)(sVar100 == -0x8000);
  sVar138 = auVar102._8_2_;
  uVar197 = -(ushort)(sVar138 == -0x8000);
  sVar152 = auVar102._10_2_;
  uVar200 = -(ushort)(sVar152 == -0x8000);
  sVar153 = auVar102._12_2_;
  uVar203 = -(ushort)(sVar153 == -0x8000);
  sVar154 = auVar102._14_2_;
  uVar206 = -(ushort)(sVar154 == -0x8000);
  sVar214 = auVar4._0_2_;
  sVar215 = auVar4._2_2_;
  sVar121 = auVar4._4_2_;
  sVar122 = auVar4._6_2_;
  sVar179 = auVar4._8_2_;
  sVar187 = auVar4._10_2_;
  sVar190 = auVar4._12_2_;
  sVar193 = auVar4._14_2_;
  auVar101 = NEON_umax(auVar87 ^ (auVar87 ^ auVar209) & auVar17,
                       auVar86 ^ (auVar86 ^ auVar105) & auVar172,2);
  uVar61 = CONCAT26(sVar194,CONCAT24(sVar191,CONCAT22(sVar188,sVar180))) & 0x7fff7fff7fff7fff;
  auVar104[1] = (byte)((uVar134 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar123 >> 8) & ~(byte)(uVar134 >> 8);
  auVar104[0] = (byte)(uVar134 & 0x7fff) | (byte)-sVar123 & ~(byte)uVar134;
  auVar104[2] = (byte)(uVar135 & 0x7fff) | (byte)-sVar133 & ~(byte)uVar135;
  auVar104[3] = (byte)((uVar135 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar133 >> 8) & ~(byte)(uVar135 >> 8);
  auVar104[4] = (byte)(uVar136 & 0x7fff) | (byte)-sVar171 & ~(byte)uVar136;
  auVar104[5] = (byte)((uVar136 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar171 >> 8) & ~(byte)(uVar136 >> 8);
  auVar104[6] = (byte)(uVar137 & 0x7fff) | (byte)-sVar178 & ~(byte)uVar137;
  auVar104[7] = (byte)((uVar137 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar178 >> 8) & ~(byte)(uVar137 >> 8);
  auVar104[8] = (byte)(uVar9 & 0x7fff) | (byte)-sVar181 & ~(byte)uVar9;
  auVar104[9] = (byte)((uVar9 & 0x7fff) >> 8) | (byte)((ushort)-sVar181 >> 8) & ~(byte)(uVar9 >> 8);
  auVar104[10] = (byte)(uVar10 & 0x7fff) | (byte)-sVar189 & ~(byte)uVar10;
  auVar104[0xb] =
       (byte)((uVar10 & 0x7fff) >> 8) | (byte)((ushort)-sVar189 >> 8) & ~(byte)(uVar10 >> 8);
  auVar104[0xc] = (byte)(uVar11 & 0x7fff) | (byte)-sVar192 & ~(byte)uVar11;
  auVar104[0xd] =
       (byte)((uVar11 & 0x7fff) >> 8) | (byte)((ushort)-sVar192 >> 8) & ~(byte)(uVar11 >> 8);
  auVar104[0xe] = (byte)(uVar12 & 0x7fff) | (byte)-sVar195 & ~(byte)uVar12;
  auVar104[0xf] =
       (byte)((uVar12 & 0x7fff) >> 8) | (byte)((ushort)-sVar195 >> 8) & ~(byte)(uVar12 >> 8);
  auVar15[2] = (char)-(ushort)(sVar133 < 0);
  auVar15._0_2_ = -(ushort)(sVar123 < 0);
  auVar15[3] = (char)((ushort)-(ushort)(sVar133 < 0) >> 8);
  auVar15[4] = (char)-(ushort)(sVar171 < 0);
  auVar15[5] = (char)((ushort)-(ushort)(sVar171 < 0) >> 8);
  auVar15[6] = (char)-(ushort)(sVar178 < 0);
  auVar15[7] = (char)((ushort)-(ushort)(sVar178 < 0) >> 8);
  auVar15[8] = (char)-(ushort)(sVar181 < 0);
  auVar15[9] = (char)((ushort)-(ushort)(sVar181 < 0) >> 8);
  auVar15[10] = (char)-(ushort)(sVar189 < 0);
  auVar15[0xb] = (char)((ushort)-(ushort)(sVar189 < 0) >> 8);
  auVar15[0xc] = (char)-(ushort)(sVar192 < 0);
  auVar15[0xd] = (char)((ushort)-(ushort)(sVar192 < 0) >> 8);
  auVar15[0xe] = (char)-(ushort)(sVar195 < 0);
  auVar15[0xf] = (char)((ushort)-(ushort)(sVar195 < 0) >> 8);
  auVar139._0_2_ = -(ushort)(sVar214 < 0);
  auVar139._2_2_ = -(ushort)(sVar215 < 0);
  auVar139._4_2_ = -(ushort)(sVar121 < 0);
  auVar139._6_2_ = -(ushort)(sVar122 < 0);
  auVar139._8_2_ = -(ushort)(sVar179 < 0);
  auVar139._10_2_ = -(ushort)(sVar187 < 0);
  auVar139._12_2_ = -(ushort)(sVar190 < 0);
  auVar139._14_2_ = -(ushort)(sVar193 < 0);
  auVar183[0] = (byte)uVar61 | (byte)-sVar97 & ~(byte)sVar180;
  auVar183[1] = (byte)(uVar61 >> 8) | (byte)((ushort)-sVar97 >> 8) & ~(byte)((ushort)sVar180 >> 8);
  auVar183[2] = (byte)(uVar61 >> 0x10) | (byte)-sVar98 & ~(byte)sVar188;
  auVar183[3] = (byte)(uVar61 >> 0x18) |
                (byte)((ushort)-sVar98 >> 8) & ~(byte)((ushort)sVar188 >> 8);
  auVar183[4] = (byte)(uVar61 >> 0x20) | (byte)-sVar99 & ~(byte)sVar191;
  auVar183[5] = (byte)(uVar61 >> 0x28) |
                (byte)((ushort)-sVar99 >> 8) & ~(byte)((ushort)sVar191 >> 8);
  auVar183[6] = (byte)(uVar61 >> 0x30) | (byte)-sVar100 & ~(byte)sVar194;
  auVar183[7] = (byte)(uVar61 >> 0x38) |
                (byte)((ushort)-sVar100 >> 8) & ~(byte)((ushort)sVar194 >> 8);
  auVar183[8] = (byte)(uVar197 & 0x7fff) | (byte)-sVar138 & ~(byte)uVar197;
  auVar183[9] = (byte)((uVar197 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar138 >> 8) & ~(byte)(uVar197 >> 8);
  auVar183[10] = (byte)(uVar200 & 0x7fff) | (byte)-sVar152 & ~(byte)uVar200;
  auVar183[0xb] =
       (byte)((uVar200 & 0x7fff) >> 8) | (byte)((ushort)-sVar152 >> 8) & ~(byte)(uVar200 >> 8);
  auVar183[0xc] = (byte)(uVar203 & 0x7fff) | (byte)-sVar153 & ~(byte)uVar203;
  auVar183[0xd] =
       (byte)((uVar203 & 0x7fff) >> 8) | (byte)((ushort)-sVar153 >> 8) & ~(byte)(uVar203 >> 8);
  auVar183[0xe] = (byte)(uVar206 & 0x7fff) | (byte)-sVar154 & ~(byte)uVar206;
  auVar183[0xf] =
       (byte)((uVar206 & 0x7fff) >> 8) | (byte)((ushort)-sVar154 >> 8) & ~(byte)(uVar206 >> 8);
  auVar86 = NEON_umax(auVar103 ^ (auVar103 ^ auVar104) & auVar15,
                      auVar88 ^ (auVar88 ^ auVar182) & auVar159,2);
  sVar180 = -(ushort)(sVar214 == -0x8000);
  sVar188 = -(ushort)(sVar215 == -0x8000);
  sVar191 = -(ushort)(sVar121 == -0x8000);
  sVar194 = -(ushort)(sVar122 == -0x8000);
  uVar197 = -(ushort)(sVar179 == -0x8000);
  uVar200 = -(ushort)(sVar187 == -0x8000);
  uVar203 = -(ushort)(sVar190 == -0x8000);
  uVar206 = -(ushort)(sVar193 == -0x8000);
  auVar3[2] = (char)-(ushort)(sVar98 < 0);
  auVar3._0_2_ = -(ushort)(sVar97 < 0);
  auVar3[3] = (char)((ushort)-(ushort)(sVar98 < 0) >> 8);
  auVar3[4] = (char)-(ushort)(sVar99 < 0);
  auVar3[5] = (char)((ushort)-(ushort)(sVar99 < 0) >> 8);
  auVar3[6] = (char)-(ushort)(sVar100 < 0);
  auVar3[7] = (char)((ushort)-(ushort)(sVar100 < 0) >> 8);
  auVar3[8] = (char)-(ushort)(sVar138 < 0);
  auVar3[9] = (char)((ushort)-(ushort)(sVar138 < 0) >> 8);
  auVar3[10] = (char)-(ushort)(sVar152 < 0);
  auVar3[0xb] = (char)((ushort)-(ushort)(sVar152 < 0) >> 8);
  auVar3[0xc] = (char)-(ushort)(sVar153 < 0);
  auVar3[0xd] = (char)((ushort)-(ushort)(sVar153 < 0) >> 8);
  auVar3[0xe] = (char)-(ushort)(sVar154 < 0);
  auVar3[0xf] = (char)((ushort)-(ushort)(sVar154 < 0) >> 8);
  auVar88 = param_2[6];
  auVar105 = param_2[7];
  uVar61 = CONCAT26(sVar194,CONCAT24(sVar191,CONCAT22(sVar188,sVar180))) & 0x7fff7fff7fff7fff;
  auVar87 = NEON_umax(auVar102 ^ (auVar102 ^ auVar183) & auVar3,auVar86,2);
  sVar138 = auVar88._0_2_;
  sVar152 = auVar88._2_2_;
  sVar153 = auVar88._4_2_;
  sVar154 = auVar88._6_2_;
  sVar123 = auVar88._8_2_;
  sVar133 = auVar88._10_2_;
  sVar171 = auVar88._12_2_;
  sVar178 = auVar88._14_2_;
  auVar124[0] = (byte)uVar61 | (byte)-sVar214 & ~(byte)sVar180;
  auVar124[1] = (byte)(uVar61 >> 8) | (byte)((ushort)-sVar214 >> 8) & ~(byte)((ushort)sVar180 >> 8);
  auVar124[2] = (byte)(uVar61 >> 0x10) | (byte)-sVar215 & ~(byte)sVar188;
  auVar124[3] = (byte)(uVar61 >> 0x18) |
                (byte)((ushort)-sVar215 >> 8) & ~(byte)((ushort)sVar188 >> 8);
  auVar124[4] = (byte)(uVar61 >> 0x20) | (byte)-sVar121 & ~(byte)sVar191;
  auVar124[5] = (byte)(uVar61 >> 0x28) |
                (byte)((ushort)-sVar121 >> 8) & ~(byte)((ushort)sVar191 >> 8);
  auVar124[6] = (byte)(uVar61 >> 0x30) | (byte)-sVar122 & ~(byte)sVar194;
  auVar124[7] = (byte)(uVar61 >> 0x38) |
                (byte)((ushort)-sVar122 >> 8) & ~(byte)((ushort)sVar194 >> 8);
  auVar124[8] = (byte)(uVar197 & 0x7fff) | (byte)-sVar179 & ~(byte)uVar197;
  auVar124[9] = (byte)((uVar197 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar179 >> 8) & ~(byte)(uVar197 >> 8);
  auVar124[10] = (byte)(uVar200 & 0x7fff) | (byte)-sVar187 & ~(byte)uVar200;
  auVar124[0xb] =
       (byte)((uVar200 & 0x7fff) >> 8) | (byte)((ushort)-sVar187 >> 8) & ~(byte)(uVar200 >> 8);
  auVar124[0xc] = (byte)(uVar203 & 0x7fff) | (byte)-sVar190 & ~(byte)uVar203;
  auVar124[0xd] =
       (byte)((uVar203 & 0x7fff) >> 8) | (byte)((ushort)-sVar190 >> 8) & ~(byte)(uVar203 >> 8);
  auVar124[0xe] = (byte)(uVar206 & 0x7fff) | (byte)-sVar193 & ~(byte)uVar206;
  auVar124[0xf] =
       (byte)((uVar206 & 0x7fff) >> 8) | (byte)((ushort)-sVar193 >> 8) & ~(byte)(uVar206 >> 8);
  sVar180 = auVar105._0_2_;
  uVar134 = -(ushort)(sVar180 == -0x8000);
  sVar188 = auVar105._2_2_;
  uVar135 = -(ushort)(sVar188 == -0x8000);
  sVar191 = auVar105._4_2_;
  uVar136 = -(ushort)(sVar191 == -0x8000);
  sVar194 = auVar105._6_2_;
  uVar137 = -(ushort)(sVar194 == -0x8000);
  sVar97 = auVar105._8_2_;
  uVar9 = -(ushort)(sVar97 == -0x8000);
  sVar98 = auVar105._10_2_;
  uVar10 = -(ushort)(sVar98 == -0x8000);
  sVar99 = auVar105._12_2_;
  uVar11 = -(ushort)(sVar99 == -0x8000);
  sVar100 = auVar105._14_2_;
  uVar12 = -(ushort)(sVar100 == -0x8000);
  uVar197 = -(ushort)(sVar138 == -0x8000);
  uVar200 = -(ushort)(sVar152 == -0x8000);
  uVar203 = -(ushort)(sVar153 == -0x8000);
  uVar206 = -(ushort)(sVar154 == -0x8000);
  uVar198 = -(ushort)(sVar123 == -0x8000);
  uVar201 = -(ushort)(sVar133 == -0x8000);
  uVar204 = -(ushort)(sVar171 == -0x8000);
  uVar207 = -(ushort)(sVar178 == -0x8000);
  auVar173[0] = (byte)(uVar134 & 0x7fff) | (byte)-sVar180 & ~(byte)uVar134;
  auVar173[1] = (byte)((uVar134 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar180 >> 8) & ~(byte)(uVar134 >> 8);
  auVar173[2] = (byte)(uVar135 & 0x7fff) | (byte)-sVar188 & ~(byte)uVar135;
  auVar173[3] = (byte)((uVar135 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar188 >> 8) & ~(byte)(uVar135 >> 8);
  auVar173[4] = (byte)(uVar136 & 0x7fff) | (byte)-sVar191 & ~(byte)uVar136;
  auVar173[5] = (byte)((uVar136 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar191 >> 8) & ~(byte)(uVar136 >> 8);
  auVar173[6] = (byte)(uVar137 & 0x7fff) | (byte)-sVar194 & ~(byte)uVar137;
  auVar173[7] = (byte)((uVar137 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar194 >> 8) & ~(byte)(uVar137 >> 8);
  auVar173[8] = (byte)(uVar9 & 0x7fff) | (byte)-sVar97 & ~(byte)uVar9;
  auVar173[9] = (byte)((uVar9 & 0x7fff) >> 8) | (byte)((ushort)-sVar97 >> 8) & ~(byte)(uVar9 >> 8);
  auVar173[10] = (byte)(uVar10 & 0x7fff) | (byte)-sVar98 & ~(byte)uVar10;
  auVar173[0xb] =
       (byte)((uVar10 & 0x7fff) >> 8) | (byte)((ushort)-sVar98 >> 8) & ~(byte)(uVar10 >> 8);
  auVar173[0xc] = (byte)(uVar11 & 0x7fff) | (byte)-sVar99 & ~(byte)uVar11;
  auVar173[0xd] =
       (byte)((uVar11 & 0x7fff) >> 8) | (byte)((ushort)-sVar99 >> 8) & ~(byte)(uVar11 >> 8);
  auVar173[0xe] = (byte)(uVar12 & 0x7fff) | (byte)-sVar100 & ~(byte)uVar12;
  auVar173[0xf] =
       (byte)((uVar12 & 0x7fff) >> 8) | (byte)((ushort)-sVar100 >> 8) & ~(byte)(uVar12 >> 8);
  auVar160[10] = (char)-(ushort)(sVar98 < 0);
  auVar160._8_2_ = -(ushort)(sVar97 < 0);
  auVar160[0xb] = (char)((ushort)-(ushort)(sVar98 < 0) >> 8);
  auVar160[0xc] = (char)-(ushort)(sVar99 < 0);
  auVar160[0xd] = (char)((ushort)-(ushort)(sVar99 < 0) >> 8);
  auVar160[0xe] = (char)-(ushort)(sVar100 < 0);
  auVar160[0xf] = (char)((ushort)-(ushort)(sVar100 < 0) >> 8);
  auVar160[2] = (char)-(ushort)(sVar188 < 0);
  auVar160._0_2_ = -(ushort)(sVar180 < 0);
  auVar160[3] = (char)((ushort)-(ushort)(sVar188 < 0) >> 8);
  auVar160[4] = (char)-(ushort)(sVar191 < 0);
  auVar160[5] = (char)((ushort)-(ushort)(sVar191 < 0) >> 8);
  auVar160[6] = (char)-(ushort)(sVar194 < 0);
  auVar160[7] = (char)((ushort)-(ushort)(sVar194 < 0) >> 8);
  auVar140[0] = (byte)(uVar197 & 0x7fff) | (byte)-sVar138 & ~(byte)uVar197;
  auVar140[1] = (byte)((uVar197 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar138 >> 8) & ~(byte)(uVar197 >> 8);
  auVar140[2] = (byte)(uVar200 & 0x7fff) | (byte)-sVar152 & ~(byte)uVar200;
  auVar140[3] = (byte)((uVar200 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar152 >> 8) & ~(byte)(uVar200 >> 8);
  auVar140[4] = (byte)(uVar203 & 0x7fff) | (byte)-sVar153 & ~(byte)uVar203;
  auVar140[5] = (byte)((uVar203 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar153 >> 8) & ~(byte)(uVar203 >> 8);
  auVar140[6] = (byte)(uVar206 & 0x7fff) | (byte)-sVar154 & ~(byte)uVar206;
  auVar140[7] = (byte)((uVar206 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar154 >> 8) & ~(byte)(uVar206 >> 8);
  auVar140[8] = (byte)(uVar198 & 0x7fff) | (byte)-sVar123 & ~(byte)uVar198;
  auVar140[9] = (byte)((uVar198 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar123 >> 8) & ~(byte)(uVar198 >> 8);
  auVar140[10] = (byte)(uVar201 & 0x7fff) | (byte)-sVar133 & ~(byte)uVar201;
  auVar140[0xb] =
       (byte)((uVar201 & 0x7fff) >> 8) | (byte)((ushort)-sVar133 >> 8) & ~(byte)(uVar201 >> 8);
  auVar140[0xc] = (byte)(uVar204 & 0x7fff) | (byte)-sVar171 & ~(byte)uVar204;
  auVar140[0xd] =
       (byte)((uVar204 & 0x7fff) >> 8) | (byte)((ushort)-sVar171 >> 8) & ~(byte)(uVar204 >> 8);
  auVar140[0xe] = (byte)(uVar207 & 0x7fff) | (byte)-sVar178 & ~(byte)uVar207;
  auVar140[0xf] =
       (byte)((uVar207 & 0x7fff) >> 8) | (byte)((ushort)-sVar178 >> 8) & ~(byte)(uVar207 >> 8);
  auVar102 = NEON_umax(auVar124 ^ (auVar124 ^ auVar4) & ~auVar139,auVar101,2);
  auVar86 = param_2[8];
  auVar103 = param_2[9];
  auVar4[2] = (char)-(ushort)(sVar152 < 0);
  auVar4._0_2_ = -(ushort)(sVar138 < 0);
  auVar4[3] = (char)((ushort)-(ushort)(sVar152 < 0) >> 8);
  auVar4[4] = (char)-(ushort)(sVar153 < 0);
  auVar4[5] = (char)((ushort)-(ushort)(sVar153 < 0) >> 8);
  auVar4[6] = (char)-(ushort)(sVar154 < 0);
  auVar4[7] = (char)((ushort)-(ushort)(sVar154 < 0) >> 8);
  auVar4[8] = (char)-(ushort)(sVar123 < 0);
  auVar4[9] = (char)((ushort)-(ushort)(sVar123 < 0) >> 8);
  auVar4[10] = (char)-(ushort)(sVar133 < 0);
  auVar4[0xb] = (char)((ushort)-(ushort)(sVar133 < 0) >> 8);
  auVar4[0xc] = (char)-(ushort)(sVar171 < 0);
  auVar4[0xd] = (char)((ushort)-(ushort)(sVar171 < 0) >> 8);
  auVar4[0xe] = (char)-(ushort)(sVar178 < 0);
  auVar4[0xf] = (char)((ushort)-(ushort)(sVar178 < 0) >> 8);
  auVar102 = NEON_umax(auVar105 ^ (auVar105 ^ auVar173) & auVar160,auVar102,2);
  sVar180 = auVar86._0_2_;
  sVar181 = -(ushort)(sVar180 == -0x8000);
  sVar188 = auVar86._2_2_;
  sVar189 = -(ushort)(sVar188 == -0x8000);
  sVar191 = auVar86._4_2_;
  sVar192 = -(ushort)(sVar191 == -0x8000);
  sVar194 = auVar86._6_2_;
  sVar195 = -(ushort)(sVar194 == -0x8000);
  sVar97 = auVar86._8_2_;
  uVar198 = -(ushort)(sVar97 == -0x8000);
  sVar98 = auVar86._10_2_;
  uVar201 = -(ushort)(sVar98 == -0x8000);
  sVar99 = auVar86._12_2_;
  uVar204 = -(ushort)(sVar99 == -0x8000);
  sVar100 = auVar86._14_2_;
  uVar207 = -(ushort)(sVar100 == -0x8000);
  auVar87 = NEON_umax(auVar140 ^ (auVar140 ^ auVar88) & ~auVar4,auVar87,2);
  sVar214 = auVar103._0_2_;
  sVar138 = -(ushort)(sVar214 == -0x8000);
  sVar215 = auVar103._2_2_;
  sVar152 = -(ushort)(sVar215 == -0x8000);
  sVar121 = auVar103._4_2_;
  sVar153 = -(ushort)(sVar121 == -0x8000);
  sVar122 = auVar103._6_2_;
  sVar154 = -(ushort)(sVar122 == -0x8000);
  sVar123 = auVar103._8_2_;
  uVar197 = -(ushort)(sVar123 == -0x8000);
  sVar133 = auVar103._10_2_;
  uVar200 = -(ushort)(sVar133 == -0x8000);
  sVar171 = auVar103._12_2_;
  uVar203 = -(ushort)(sVar171 == -0x8000);
  sVar178 = auVar103._14_2_;
  uVar206 = -(ushort)(sVar178 == -0x8000);
  uVar64 = CONCAT26(sVar195,CONCAT24(sVar192,CONCAT22(sVar189,sVar181))) & 0x7fff7fff7fff7fff;
  uVar61 = CONCAT26(sVar154,CONCAT24(sVar153,CONCAT22(sVar152,sVar138))) & 0x7fff7fff7fff7fff;
  auVar184[0] = (byte)uVar64 | (byte)-sVar180 & ~(byte)sVar181;
  auVar184[1] = (byte)(uVar64 >> 8) | (byte)((ushort)-sVar180 >> 8) & ~(byte)((ushort)sVar181 >> 8);
  auVar184[2] = (byte)(uVar64 >> 0x10) | (byte)-sVar188 & ~(byte)sVar189;
  auVar184[3] = (byte)(uVar64 >> 0x18) |
                (byte)((ushort)-sVar188 >> 8) & ~(byte)((ushort)sVar189 >> 8);
  auVar184[4] = (byte)(uVar64 >> 0x20) | (byte)-sVar191 & ~(byte)sVar192;
  auVar184[5] = (byte)(uVar64 >> 0x28) |
                (byte)((ushort)-sVar191 >> 8) & ~(byte)((ushort)sVar192 >> 8);
  auVar184[6] = (byte)(uVar64 >> 0x30) | (byte)-sVar194 & ~(byte)sVar195;
  auVar184[7] = (byte)(uVar64 >> 0x38) |
                (byte)((ushort)-sVar194 >> 8) & ~(byte)((ushort)sVar195 >> 8);
  auVar184[8] = (byte)(uVar198 & 0x7fff) | (byte)-sVar97 & ~(byte)uVar198;
  auVar184[9] = (byte)((uVar198 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar97 >> 8) & ~(byte)(uVar198 >> 8);
  auVar184[10] = (byte)(uVar201 & 0x7fff) | (byte)-sVar98 & ~(byte)uVar201;
  auVar184[0xb] =
       (byte)((uVar201 & 0x7fff) >> 8) | (byte)((ushort)-sVar98 >> 8) & ~(byte)(uVar201 >> 8);
  auVar184[0xc] = (byte)(uVar204 & 0x7fff) | (byte)-sVar99 & ~(byte)uVar204;
  auVar184[0xd] =
       (byte)((uVar204 & 0x7fff) >> 8) | (byte)((ushort)-sVar99 >> 8) & ~(byte)(uVar204 >> 8);
  auVar184[0xe] = (byte)(uVar207 & 0x7fff) | (byte)-sVar100 & ~(byte)uVar207;
  auVar184[0xf] =
       (byte)((uVar207 & 0x7fff) >> 8) | (byte)((ushort)-sVar100 >> 8) & ~(byte)(uVar207 >> 8);
  auVar161._0_2_ = -(ushort)(sVar214 < 0);
  auVar161._2_2_ = -(ushort)(sVar215 < 0);
  auVar161._4_2_ = -(ushort)(sVar121 < 0);
  auVar161._6_2_ = -(ushort)(sVar122 < 0);
  auVar161._8_2_ = -(ushort)(sVar123 < 0);
  auVar161._10_2_ = -(ushort)(sVar133 < 0);
  auVar161._12_2_ = -(ushort)(sVar171 < 0);
  auVar161._14_2_ = -(ushort)(sVar178 < 0);
  auVar141[0] = (byte)uVar61 | (byte)-sVar214 & ~(byte)sVar138;
  auVar141[1] = (byte)(uVar61 >> 8) | (byte)((ushort)-sVar214 >> 8) & ~(byte)((ushort)sVar138 >> 8);
  auVar141[2] = (byte)(uVar61 >> 0x10) | (byte)-sVar215 & ~(byte)sVar152;
  auVar141[3] = (byte)(uVar61 >> 0x18) |
                (byte)((ushort)-sVar215 >> 8) & ~(byte)((ushort)sVar152 >> 8);
  auVar141[4] = (byte)(uVar61 >> 0x20) | (byte)-sVar121 & ~(byte)sVar153;
  auVar141[5] = (byte)(uVar61 >> 0x28) |
                (byte)((ushort)-sVar121 >> 8) & ~(byte)((ushort)sVar153 >> 8);
  auVar141[6] = (byte)(uVar61 >> 0x30) | (byte)-sVar122 & ~(byte)sVar154;
  auVar141[7] = (byte)(uVar61 >> 0x38) |
                (byte)((ushort)-sVar122 >> 8) & ~(byte)((ushort)sVar154 >> 8);
  auVar141[8] = (byte)(uVar197 & 0x7fff) | (byte)-sVar123 & ~(byte)uVar197;
  auVar141[9] = (byte)((uVar197 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar123 >> 8) & ~(byte)(uVar197 >> 8);
  auVar141[10] = (byte)(uVar200 & 0x7fff) | (byte)-sVar133 & ~(byte)uVar200;
  auVar141[0xb] =
       (byte)((uVar200 & 0x7fff) >> 8) | (byte)((ushort)-sVar133 >> 8) & ~(byte)(uVar200 >> 8);
  auVar141[0xc] = (byte)(uVar203 & 0x7fff) | (byte)-sVar171 & ~(byte)uVar203;
  auVar141[0xd] =
       (byte)((uVar203 & 0x7fff) >> 8) | (byte)((ushort)-sVar171 >> 8) & ~(byte)(uVar203 >> 8);
  auVar141[0xe] = (byte)(uVar206 & 0x7fff) | (byte)-sVar178 & ~(byte)uVar206;
  auVar141[0xf] =
       (byte)((uVar206 & 0x7fff) >> 8) | (byte)((ushort)-sVar178 >> 8) & ~(byte)(uVar206 >> 8);
  auVar101[2] = (char)-(ushort)(sVar188 < 0);
  auVar101._0_2_ = -(ushort)(sVar180 < 0);
  auVar101[3] = (char)((ushort)-(ushort)(sVar188 < 0) >> 8);
  auVar101[4] = (char)-(ushort)(sVar191 < 0);
  auVar101[5] = (char)((ushort)-(ushort)(sVar191 < 0) >> 8);
  auVar101[6] = (char)-(ushort)(sVar194 < 0);
  auVar101[7] = (char)((ushort)-(ushort)(sVar194 < 0) >> 8);
  auVar101[8] = (char)-(ushort)(sVar97 < 0);
  auVar101[9] = (char)((ushort)-(ushort)(sVar97 < 0) >> 8);
  auVar101[10] = (char)-(ushort)(sVar98 < 0);
  auVar101[0xb] = (char)((ushort)-(ushort)(sVar98 < 0) >> 8);
  auVar101[0xc] = (char)-(ushort)(sVar99 < 0);
  auVar101[0xd] = (char)((ushort)-(ushort)(sVar99 < 0) >> 8);
  auVar101[0xe] = (char)-(ushort)(sVar100 < 0);
  auVar101[0xf] = (char)((ushort)-(ushort)(sVar100 < 0) >> 8);
  auVar88 = param_2[10];
  auVar105 = param_2[0xb];
  auVar86 = NEON_umax(auVar86 ^ (auVar86 ^ auVar184) & auVar101,auVar87,2);
  sVar97 = auVar88._0_2_;
  uVar197 = -(ushort)(sVar97 == -0x8000);
  sVar98 = auVar88._2_2_;
  uVar200 = -(ushort)(sVar98 == -0x8000);
  sVar99 = auVar88._4_2_;
  uVar203 = -(ushort)(sVar99 == -0x8000);
  sVar100 = auVar88._6_2_;
  uVar206 = -(ushort)(sVar100 == -0x8000);
  sVar138 = auVar88._8_2_;
  uVar198 = -(ushort)(sVar138 == -0x8000);
  sVar152 = auVar88._10_2_;
  uVar201 = -(ushort)(sVar152 == -0x8000);
  sVar153 = auVar88._12_2_;
  uVar204 = -(ushort)(sVar153 == -0x8000);
  sVar154 = auVar88._14_2_;
  uVar207 = -(ushort)(sVar154 == -0x8000);
  sVar122 = auVar105._0_2_;
  sVar180 = -(ushort)(sVar122 == -0x8000);
  sVar123 = auVar105._2_2_;
  sVar188 = -(ushort)(sVar123 == -0x8000);
  sVar133 = auVar105._4_2_;
  sVar191 = -(ushort)(sVar133 == -0x8000);
  sVar192 = auVar105._6_2_;
  sVar194 = -(ushort)(sVar192 == -0x8000);
  sVar195 = auVar105._8_2_;
  uVar134 = -(ushort)(sVar195 == -0x8000);
  sVar179 = auVar105._10_2_;
  uVar135 = -(ushort)(sVar179 == -0x8000);
  sVar187 = auVar105._12_2_;
  uVar136 = -(ushort)(sVar187 == -0x8000);
  sVar190 = auVar105._14_2_;
  uVar137 = -(ushort)(sVar190 == -0x8000);
  auVar103 = NEON_umax(auVar141 ^ (auVar141 ^ auVar103) & ~auVar161,auVar102,2);
  auVar142._0_2_ = -(ushort)(sVar97 < 0);
  auVar142._2_2_ = -(ushort)(sVar98 < 0);
  auVar142._4_2_ = -(ushort)(sVar99 < 0);
  auVar142._6_2_ = -(ushort)(sVar100 < 0);
  auVar142._8_2_ = -(ushort)(sVar138 < 0);
  auVar142._10_2_ = -(ushort)(sVar152 < 0);
  auVar142._12_2_ = -(ushort)(sVar153 < 0);
  auVar142._14_2_ = -(ushort)(sVar154 < 0);
  uVar61 = CONCAT26(sVar194,CONCAT24(sVar191,CONCAT22(sVar188,sVar180))) & 0x7fff7fff7fff7fff;
  auVar162[0] = (byte)(uVar197 & 0x7fff) | (byte)-sVar97 & ~(byte)uVar197;
  auVar162[1] = (byte)((uVar197 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar97 >> 8) & ~(byte)(uVar197 >> 8);
  auVar162[2] = (byte)(uVar200 & 0x7fff) | (byte)-sVar98 & ~(byte)uVar200;
  auVar162[3] = (byte)((uVar200 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar98 >> 8) & ~(byte)(uVar200 >> 8);
  auVar162[4] = (byte)(uVar203 & 0x7fff) | (byte)-sVar99 & ~(byte)uVar203;
  auVar162[5] = (byte)((uVar203 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar99 >> 8) & ~(byte)(uVar203 >> 8);
  auVar162[6] = (byte)(uVar206 & 0x7fff) | (byte)-sVar100 & ~(byte)uVar206;
  auVar162[7] = (byte)((uVar206 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar100 >> 8) & ~(byte)(uVar206 >> 8);
  auVar162[8] = (byte)(uVar198 & 0x7fff) | (byte)-sVar138 & ~(byte)uVar198;
  auVar162[9] = (byte)((uVar198 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar138 >> 8) & ~(byte)(uVar198 >> 8);
  auVar162[10] = (byte)(uVar201 & 0x7fff) | (byte)-sVar152 & ~(byte)uVar201;
  auVar162[0xb] =
       (byte)((uVar201 & 0x7fff) >> 8) | (byte)((ushort)-sVar152 >> 8) & ~(byte)(uVar201 >> 8);
  auVar162[0xc] = (byte)(uVar204 & 0x7fff) | (byte)-sVar153 & ~(byte)uVar204;
  auVar162[0xd] =
       (byte)((uVar204 & 0x7fff) >> 8) | (byte)((ushort)-sVar153 >> 8) & ~(byte)(uVar204 >> 8);
  auVar162[0xe] = (byte)(uVar207 & 0x7fff) | (byte)-sVar154 & ~(byte)uVar207;
  auVar162[0xf] =
       (byte)((uVar207 & 0x7fff) >> 8) | (byte)((ushort)-sVar154 >> 8) & ~(byte)(uVar207 >> 8);
  lVar44 = *(long *)(param_2[0xc] + 8);
  cVar216 = (char)((ulong)lVar44 >> 8);
  cVar218 = (char)((ulong)lVar44 >> 0x18);
  cVar220 = (char)((ulong)lVar44 >> 0x28);
  lVar46 = *(long *)param_2[0xc];
  pauVar1 = param_2 + 0xd;
  lVar47 = *(long *)(param_2[0xd] + 8);
  cVar223 = (char)((ulong)lVar47 >> 8);
  uVar224 = (undefined1)((ulong)lVar47 >> 0x10);
  cVar225 = (char)((ulong)lVar47 >> 0x18);
  uVar226 = (undefined1)((ulong)lVar47 >> 0x20);
  cVar227 = (char)((ulong)lVar47 >> 0x28);
  uVar228 = (undefined1)((ulong)lVar47 >> 0x30);
  uVar229 = (undefined1)((ulong)lVar47 >> 0x38);
  lVar45 = *(long *)*pauVar1;
  auVar125[0] = (byte)uVar61 | (byte)-sVar122 & ~(byte)sVar180;
  auVar125[1] = (byte)(uVar61 >> 8) | (byte)((ushort)-sVar122 >> 8) & ~(byte)((ushort)sVar180 >> 8);
  auVar125[2] = (byte)(uVar61 >> 0x10) | (byte)-sVar123 & ~(byte)sVar188;
  auVar125[3] = (byte)(uVar61 >> 0x18) |
                (byte)((ushort)-sVar123 >> 8) & ~(byte)((ushort)sVar188 >> 8);
  auVar125[4] = (byte)(uVar61 >> 0x20) | (byte)-sVar133 & ~(byte)sVar191;
  auVar125[5] = (byte)(uVar61 >> 0x28) |
                (byte)((ushort)-sVar133 >> 8) & ~(byte)((ushort)sVar191 >> 8);
  auVar125[6] = (byte)(uVar61 >> 0x30) | (byte)-sVar192 & ~(byte)sVar194;
  auVar125[7] = (byte)(uVar61 >> 0x38) |
                (byte)((ushort)-sVar192 >> 8) & ~(byte)((ushort)sVar194 >> 8);
  auVar125[8] = (byte)(uVar134 & 0x7fff) | (byte)-sVar195 & ~(byte)uVar134;
  auVar125[9] = (byte)((uVar134 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar195 >> 8) & ~(byte)(uVar134 >> 8);
  auVar125[10] = (byte)(uVar135 & 0x7fff) | (byte)-sVar179 & ~(byte)uVar135;
  auVar125[0xb] =
       (byte)((uVar135 & 0x7fff) >> 8) | (byte)((ushort)-sVar179 >> 8) & ~(byte)(uVar135 >> 8);
  auVar125[0xc] = (byte)(uVar136 & 0x7fff) | (byte)-sVar187 & ~(byte)uVar136;
  auVar125[0xd] =
       (byte)((uVar136 & 0x7fff) >> 8) | (byte)((ushort)-sVar187 >> 8) & ~(byte)(uVar136 >> 8);
  auVar125[0xe] = (byte)(uVar137 & 0x7fff) | (byte)-sVar190 & ~(byte)uVar137;
  auVar125[0xf] =
       (byte)((uVar137 & 0x7fff) >> 8) | (byte)((ushort)-sVar190 >> 8) & ~(byte)(uVar137 >> 8);
  sVar180 = (short)lVar46;
  uVar197 = -(ushort)(sVar180 == -0x8000);
  sVar188 = (short)((ulong)lVar46 >> 0x10);
  uVar200 = -(ushort)(sVar188 == -0x8000);
  sVar191 = (short)((ulong)lVar46 >> 0x20);
  uVar203 = -(ushort)(sVar191 == -0x8000);
  sVar194 = (short)((ulong)lVar46 >> 0x30);
  uVar206 = -(ushort)(sVar194 == -0x8000);
  uVar198 = -(ushort)((short)lVar44 == -0x8000);
  sVar97 = (short)((ulong)lVar44 >> 0x10);
  uVar201 = -(ushort)(sVar97 == -0x8000);
  sVar98 = (short)((ulong)lVar44 >> 0x20);
  uVar204 = -(ushort)(sVar98 == -0x8000);
  sVar99 = (short)((ulong)lVar44 >> 0x30);
  uVar207 = -(ushort)(sVar99 == -0x8000);
  sVar194 = -sVar194;
  sVar121 = -(short)lVar44;
  sVar97 = -sVar97;
  sVar98 = -sVar98;
  sVar99 = -sVar99;
  sVar100 = (short)lVar45;
  sVar171 = -(ushort)(sVar100 == -0x8000);
  sVar138 = (short)((ulong)lVar45 >> 0x10);
  sVar178 = -(ushort)(sVar138 == -0x8000);
  sVar152 = (short)((ulong)lVar45 >> 0x20);
  sVar181 = -(ushort)(sVar152 == -0x8000);
  sVar153 = (short)((ulong)lVar45 >> 0x30);
  sVar189 = -(ushort)(sVar153 == -0x8000);
  uVar134 = -(ushort)((short)lVar47 == -0x8000);
  sVar154 = (short)((ulong)lVar47 >> 0x10);
  uVar135 = -(ushort)(sVar154 == -0x8000);
  sVar214 = (short)((ulong)lVar47 >> 0x20);
  uVar136 = -(ushort)(sVar214 == -0x8000);
  sVar215 = (short)((ulong)lVar47 >> 0x30);
  uVar137 = -(ushort)(sVar215 == -0x8000);
  sVar153 = -sVar153;
  sVar193 = -(short)lVar47;
  sVar154 = -sVar154;
  sVar214 = -sVar214;
  sVar215 = -sVar215;
  auVar16[2] = (char)-(ushort)(sVar123 < 0);
  auVar16._0_2_ = -(ushort)(sVar122 < 0);
  auVar16[3] = (char)((ushort)-(ushort)(sVar123 < 0) >> 8);
  auVar16[4] = (char)-(ushort)(sVar133 < 0);
  auVar16[5] = (char)((ushort)-(ushort)(sVar133 < 0) >> 8);
  auVar16[6] = (char)-(ushort)(sVar192 < 0);
  auVar16[7] = (char)((ushort)-(ushort)(sVar192 < 0) >> 8);
  auVar16[8] = (char)-(ushort)(sVar195 < 0);
  auVar16[9] = (char)((ushort)-(ushort)(sVar195 < 0) >> 8);
  auVar16[10] = (char)-(ushort)(sVar179 < 0);
  auVar16[0xb] = (char)((ushort)-(ushort)(sVar179 < 0) >> 8);
  auVar16[0xc] = (char)-(ushort)(sVar187 < 0);
  auVar16[0xd] = (char)((ushort)-(ushort)(sVar187 < 0) >> 8);
  auVar16[0xe] = (char)-(ushort)(sVar190 < 0);
  auVar16[0xf] = (char)((ushort)-(ushort)(sVar190 < 0) >> 8);
  sVar122 = -(ushort)(cVar216 < '\0');
  sVar123 = -(ushort)(cVar218 < '\0');
  sVar133 = -(ushort)(cVar220 < '\0');
  uVar61 = CONCAT26(sVar189,CONCAT24(sVar181,CONCAT22(sVar178,sVar171))) & 0x7fff7fff7fff7fff;
  auVar163[0] = (byte)(uVar197 & 0x7fff) | (byte)-sVar180 & ~(byte)uVar197;
  auVar163[1] = (byte)((uVar197 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar180 >> 8) & ~(byte)(uVar197 >> 8);
  auVar163[2] = (byte)(uVar200 & 0x7fff) | (byte)-sVar188 & ~(byte)uVar200;
  auVar163[3] = (byte)((uVar200 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar188 >> 8) & ~(byte)(uVar200 >> 8);
  auVar163[4] = (byte)(uVar203 & 0x7fff) | (byte)-sVar191 & ~(byte)uVar203;
  auVar163[5] = (byte)((uVar203 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar191 >> 8) & ~(byte)(uVar203 >> 8);
  auVar163[6] = (byte)(uVar206 & 0x7fff) | (byte)sVar194 & ~(byte)uVar206;
  auVar163[7] = (byte)((uVar206 & 0x7fff) >> 8) |
                (byte)((ushort)sVar194 >> 8) & ~(byte)(uVar206 >> 8);
  auVar163[8] = (byte)(uVar198 & 0x7fff) | (byte)sVar121 & ~(byte)uVar198;
  auVar163[9] = (byte)((uVar198 & 0x7fff) >> 8) |
                (byte)((ushort)sVar121 >> 8) & ~(byte)(uVar198 >> 8);
  auVar163[10] = (byte)(uVar201 & 0x7fff) | (byte)sVar97 & ~(byte)uVar201;
  auVar163[0xb] =
       (byte)((uVar201 & 0x7fff) >> 8) | (byte)((ushort)sVar97 >> 8) & ~(byte)(uVar201 >> 8);
  auVar163[0xc] = (byte)(uVar204 & 0x7fff) | (byte)sVar98 & ~(byte)uVar204;
  auVar163[0xd] =
       (byte)((uVar204 & 0x7fff) >> 8) | (byte)((ushort)sVar98 >> 8) & ~(byte)(uVar204 >> 8);
  auVar163[0xe] = (byte)(uVar207 & 0x7fff) | (byte)sVar99 & ~(byte)uVar207;
  auVar163[0xf] =
       (byte)((uVar207 & 0x7fff) >> 8) | (byte)((ushort)sVar99 >> 8) & ~(byte)(uVar207 >> 8);
  auVar86 = NEON_umax(auVar88 ^ (auVar88 ^ auVar162) & auVar142,auVar86,2);
  auVar102 = NEON_umax(auVar125 ^ (auVar125 ^ auVar105) & ~auVar16,auVar103,2);
  auVar174[0] = (byte)uVar61 | (byte)-sVar100 & ~(byte)sVar171;
  auVar174[1] = (byte)(uVar61 >> 8) | (byte)((ushort)-sVar100 >> 8) & ~(byte)((ushort)sVar171 >> 8);
  auVar174[2] = (byte)(uVar61 >> 0x10) | (byte)-sVar138 & ~(byte)sVar178;
  auVar174[3] = (byte)(uVar61 >> 0x18) |
                (byte)((ushort)-sVar138 >> 8) & ~(byte)((ushort)sVar178 >> 8);
  auVar174[4] = (byte)(uVar61 >> 0x20) | (byte)-sVar152 & ~(byte)sVar181;
  auVar174[5] = (byte)(uVar61 >> 0x28) |
                (byte)((ushort)-sVar152 >> 8) & ~(byte)((ushort)sVar181 >> 8);
  auVar174[6] = (byte)(uVar61 >> 0x30) | (byte)sVar153 & ~(byte)sVar189;
  auVar174[7] = (byte)(uVar61 >> 0x38) |
                (byte)((ushort)sVar153 >> 8) & ~(byte)((ushort)sVar189 >> 8);
  auVar174[8] = (byte)(uVar134 & 0x7fff) | (byte)sVar193 & ~(byte)uVar134;
  auVar174[9] = (byte)((uVar134 & 0x7fff) >> 8) |
                (byte)((ushort)sVar193 >> 8) & ~(byte)(uVar134 >> 8);
  auVar174[10] = (byte)(uVar135 & 0x7fff) | (byte)sVar154 & ~(byte)uVar135;
  auVar174[0xb] =
       (byte)((uVar135 & 0x7fff) >> 8) | (byte)((ushort)sVar154 >> 8) & ~(byte)(uVar135 >> 8);
  auVar174[0xc] = (byte)(uVar136 & 0x7fff) | (byte)sVar214 & ~(byte)uVar136;
  auVar174[0xd] =
       (byte)((uVar136 & 0x7fff) >> 8) | (byte)((ushort)sVar214 >> 8) & ~(byte)(uVar136 >> 8);
  auVar174[0xe] = (byte)(uVar137 & 0x7fff) | (byte)sVar215 & ~(byte)uVar137;
  auVar174[0xf] =
       (byte)((uVar137 & 0x7fff) >> 8) | (byte)((ushort)sVar215 >> 8) & ~(byte)(uVar137 >> 8);
  auVar88[9] = cVar216;
  auVar88._0_9_ = *(unkbyte9 *)param_2[0xc];
  auVar88[10] = (char)((ulong)lVar44 >> 0x10);
  auVar88[0xb] = cVar218;
  auVar88[0xc] = (char)((ulong)lVar44 >> 0x20);
  auVar88[0xd] = cVar220;
  auVar88[0xe] = (char)((ulong)lVar44 >> 0x30);
  auVar88[0xf] = (char)((ulong)lVar44 >> 0x38);
  auVar13[2] = (char)-(ushort)(sVar188 < 0);
  auVar13._0_2_ = -(ushort)(sVar180 < 0);
  auVar13[3] = (char)((ushort)-(ushort)(sVar188 < 0) >> 8);
  auVar13[4] = (char)-(ushort)(sVar191 < 0);
  auVar13[5] = (char)((ushort)-(ushort)(sVar191 < 0) >> 8);
  auVar13[6] = (char)-(ushort)(lVar46 < 0);
  auVar13[7] = (char)((ushort)-(ushort)(lVar46 < 0) >> 8);
  auVar13[8] = (char)sVar122;
  auVar13[9] = (char)((ushort)sVar122 >> 8);
  auVar13[10] = (char)sVar123;
  auVar13[0xb] = (char)((ushort)sVar123 >> 8);
  auVar13[0xc] = (char)sVar133;
  auVar13[0xd] = (char)((ushort)sVar133 >> 8);
  auVar13[0xe] = (char)-(ushort)(lVar44 < 0);
  auVar13[0xf] = (char)((ushort)-(ushort)(lVar44 < 0) >> 8);
  auVar105 = param_2[0xe];
  pauVar2 = param_2 + 0xf;
  lVar44 = *(long *)(param_2[0xf] + 8);
  cVar216 = (char)((ulong)lVar44 >> 8);
  uVar217 = (undefined1)((ulong)lVar44 >> 0x10);
  cVar218 = (char)((ulong)lVar44 >> 0x18);
  uVar219 = (undefined1)((ulong)lVar44 >> 0x20);
  cVar220 = (char)((ulong)lVar44 >> 0x28);
  uVar221 = (undefined1)((ulong)lVar44 >> 0x30);
  uVar222 = (undefined1)((ulong)lVar44 >> 0x38);
  lVar46 = *(long *)*pauVar2;
  auVar88 = NEON_umax(auVar163 ^ (auVar163 ^ auVar88) & ~auVar13,auVar86,2);
  sVar154 = auVar105._0_2_;
  uVar197 = -(ushort)(sVar154 == -0x8000);
  sVar214 = auVar105._2_2_;
  uVar200 = -(ushort)(sVar214 == -0x8000);
  sVar215 = auVar105._4_2_;
  uVar203 = -(ushort)(sVar215 == -0x8000);
  sVar121 = auVar105._6_2_;
  uVar206 = -(ushort)(sVar121 == -0x8000);
  sVar122 = auVar105._8_2_;
  uVar198 = -(ushort)(sVar122 == -0x8000);
  sVar123 = auVar105._10_2_;
  uVar201 = -(ushort)(sVar123 == -0x8000);
  sVar133 = auVar105._12_2_;
  uVar204 = -(ushort)(sVar133 == -0x8000);
  sVar171 = auVar105._14_2_;
  uVar207 = -(ushort)(sVar171 == -0x8000);
  sVar180 = (short)lVar46;
  uVar134 = -(ushort)(sVar180 == -0x8000);
  sVar188 = (short)((ulong)lVar46 >> 0x10);
  uVar135 = -(ushort)(sVar188 == -0x8000);
  sVar191 = (short)((ulong)lVar46 >> 0x20);
  uVar136 = -(ushort)(sVar191 == -0x8000);
  sVar194 = (short)((ulong)lVar46 >> 0x30);
  uVar137 = -(ushort)(sVar194 == -0x8000);
  uVar9 = -(ushort)((short)lVar44 == -0x8000);
  sVar97 = (short)((ulong)lVar44 >> 0x10);
  uVar10 = -(ushort)(sVar97 == -0x8000);
  sVar98 = (short)((ulong)lVar44 >> 0x20);
  uVar11 = -(ushort)(sVar98 == -0x8000);
  sVar99 = (short)((ulong)lVar44 >> 0x30);
  uVar12 = -(ushort)(sVar99 == -0x8000);
  sVar194 = -sVar194;
  sVar153 = -(short)lVar44;
  sVar97 = -sVar97;
  sVar98 = -sVar98;
  sVar99 = -sVar99;
  auVar185[0] = (byte)(uVar197 & 0x7fff) | (byte)-sVar154 & ~(byte)uVar197;
  auVar185[1] = (byte)((uVar197 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar154 >> 8) & ~(byte)(uVar197 >> 8);
  auVar185[2] = (byte)(uVar200 & 0x7fff) | (byte)-sVar214 & ~(byte)uVar200;
  auVar185[3] = (byte)((uVar200 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar214 >> 8) & ~(byte)(uVar200 >> 8);
  auVar185[4] = (byte)(uVar203 & 0x7fff) | (byte)-sVar215 & ~(byte)uVar203;
  auVar185[5] = (byte)((uVar203 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar215 >> 8) & ~(byte)(uVar203 >> 8);
  auVar185[6] = (byte)(uVar206 & 0x7fff) | (byte)-sVar121 & ~(byte)uVar206;
  auVar185[7] = (byte)((uVar206 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar121 >> 8) & ~(byte)(uVar206 >> 8);
  auVar185[8] = (byte)(uVar198 & 0x7fff) | (byte)-sVar122 & ~(byte)uVar198;
  auVar185[9] = (byte)((uVar198 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar122 >> 8) & ~(byte)(uVar198 >> 8);
  auVar185[10] = (byte)(uVar201 & 0x7fff) | (byte)-sVar123 & ~(byte)uVar201;
  auVar185[0xb] =
       (byte)((uVar201 & 0x7fff) >> 8) | (byte)((ushort)-sVar123 >> 8) & ~(byte)(uVar201 >> 8);
  auVar185[0xc] = (byte)(uVar204 & 0x7fff) | (byte)-sVar133 & ~(byte)uVar204;
  auVar185[0xd] =
       (byte)((uVar204 & 0x7fff) >> 8) | (byte)((ushort)-sVar133 >> 8) & ~(byte)(uVar204 >> 8);
  auVar185[0xe] = (byte)(uVar207 & 0x7fff) | (byte)-sVar171 & ~(byte)uVar207;
  auVar185[0xf] =
       (byte)((uVar207 & 0x7fff) >> 8) | (byte)((ushort)-sVar171 >> 8) & ~(byte)(uVar207 >> 8);
  auVar143[10] = (char)-(ushort)(cVar225 < '\0');
  auVar143._8_2_ = -(ushort)(cVar223 < '\0');
  auVar143[0xb] = (char)((ushort)-(ushort)(cVar225 < '\0') >> 8);
  auVar143[0xc] = (char)-(ushort)(cVar227 < '\0');
  auVar143[0xd] = (char)((ushort)-(ushort)(cVar227 < '\0') >> 8);
  auVar143[0xe] = (char)-(ushort)(lVar47 < 0);
  auVar143[0xf] = (char)((ushort)-(ushort)(lVar47 < 0) >> 8);
  auVar143[2] = (char)-(ushort)(sVar138 < 0);
  auVar143._0_2_ = -(ushort)(sVar100 < 0);
  auVar143[3] = (char)((ushort)-(ushort)(sVar138 < 0) >> 8);
  auVar143[4] = (char)-(ushort)(sVar152 < 0);
  auVar143[5] = (char)((ushort)-(ushort)(sVar152 < 0) >> 8);
  auVar143[6] = (char)-(ushort)(lVar45 < 0);
  auVar143[7] = (char)((ushort)-(ushort)(lVar45 < 0) >> 8);
  auVar8[2] = (char)-(ushort)(sVar214 < 0);
  auVar8._0_2_ = -(ushort)(sVar154 < 0);
  auVar8[3] = (char)((ushort)-(ushort)(sVar214 < 0) >> 8);
  auVar8[4] = (char)-(ushort)(sVar215 < 0);
  auVar8[5] = (char)((ushort)-(ushort)(sVar215 < 0) >> 8);
  auVar8[6] = (char)-(ushort)(sVar121 < 0);
  auVar8[7] = (char)((ushort)-(ushort)(sVar121 < 0) >> 8);
  auVar8[8] = (char)-(ushort)(sVar122 < 0);
  auVar8[9] = (char)((ushort)-(ushort)(sVar122 < 0) >> 8);
  auVar8[10] = (char)-(ushort)(sVar123 < 0);
  auVar8[0xb] = (char)((ushort)-(ushort)(sVar123 < 0) >> 8);
  auVar8[0xc] = (char)-(ushort)(sVar133 < 0);
  auVar8[0xd] = (char)((ushort)-(ushort)(sVar133 < 0) >> 8);
  auVar8[0xe] = (char)-(ushort)(sVar171 < 0);
  auVar8[0xf] = (char)((ushort)-(ushort)(sVar171 < 0) >> 8);
  auVar210[10] = (char)-(ushort)(cVar218 < '\0');
  auVar210._8_2_ = -(ushort)(cVar216 < '\0');
  auVar210[0xb] = (char)((ushort)-(ushort)(cVar218 < '\0') >> 8);
  auVar210[0xc] = (char)-(ushort)(cVar220 < '\0');
  auVar210[0xd] = (char)((ushort)-(ushort)(cVar220 < '\0') >> 8);
  auVar210[0xe] = (char)-(ushort)(lVar44 < 0);
  auVar210[0xf] = (char)((ushort)-(ushort)(lVar44 < 0) >> 8);
  auVar210[2] = (char)-(ushort)(sVar188 < 0);
  auVar210._0_2_ = -(ushort)(sVar180 < 0);
  auVar210[3] = (char)((ushort)-(ushort)(sVar188 < 0) >> 8);
  auVar210[4] = (char)-(ushort)(sVar191 < 0);
  auVar210[5] = (char)((ushort)-(ushort)(sVar191 < 0) >> 8);
  auVar210[6] = (char)-(ushort)(lVar46 < 0);
  auVar210[7] = (char)((ushort)-(ushort)(lVar46 < 0) >> 8);
  auVar5[9] = cVar223;
  auVar5._0_9_ = *(unkbyte9 *)*pauVar1;
  auVar5[10] = uVar224;
  auVar5[0xb] = cVar225;
  auVar5[0xc] = uVar226;
  auVar5[0xd] = cVar227;
  auVar5[0xe] = uVar228;
  auVar5[0xf] = uVar229;
  auVar6[9] = cVar223;
  auVar6._0_9_ = *(unkbyte9 *)*pauVar1;
  auVar6[10] = uVar224;
  auVar6[0xb] = cVar225;
  auVar6[0xc] = uVar226;
  auVar6[0xd] = cVar227;
  auVar6[0xe] = uVar228;
  auVar6[0xf] = uVar229;
  auVar87 = NEON_umax(auVar185 ^ (auVar185 ^ auVar105) & ~auVar8,auVar88,2);
  auVar86[9] = cVar216;
  auVar86._0_9_ = *(unkbyte9 *)*pauVar2;
  auVar86[10] = uVar217;
  auVar86[0xb] = cVar218;
  auVar86[0xc] = uVar219;
  auVar86[0xd] = cVar220;
  auVar86[0xe] = uVar221;
  auVar86[0xf] = uVar222;
  auVar14[1] = (byte)((uVar134 & 0x7fff) >> 8) |
               (byte)((ushort)-sVar180 >> 8) & ~(byte)(uVar134 >> 8);
  auVar14[0] = (byte)(uVar134 & 0x7fff) | (byte)-sVar180 & ~(byte)uVar134;
  auVar14[2] = (byte)(uVar135 & 0x7fff) | (byte)-sVar188 & ~(byte)uVar135;
  auVar14[3] = (byte)((uVar135 & 0x7fff) >> 8) |
               (byte)((ushort)-sVar188 >> 8) & ~(byte)(uVar135 >> 8);
  auVar14[4] = (byte)(uVar136 & 0x7fff) | (byte)-sVar191 & ~(byte)uVar136;
  auVar14[5] = (byte)((uVar136 & 0x7fff) >> 8) |
               (byte)((ushort)-sVar191 >> 8) & ~(byte)(uVar136 >> 8);
  auVar14[6] = (byte)(uVar137 & 0x7fff) | (byte)sVar194 & ~(byte)uVar137;
  auVar14[7] = (byte)((uVar137 & 0x7fff) >> 8) |
               (byte)((ushort)sVar194 >> 8) & ~(byte)(uVar137 >> 8);
  auVar14[8] = (byte)(uVar9 & 0x7fff) | (byte)sVar153 & ~(byte)uVar9;
  auVar14[9] = (byte)((uVar9 & 0x7fff) >> 8) | (byte)((ushort)sVar153 >> 8) & ~(byte)(uVar9 >> 8);
  auVar14[10] = (byte)(uVar10 & 0x7fff) | (byte)sVar97 & ~(byte)uVar10;
  auVar14[0xb] = (byte)((uVar10 & 0x7fff) >> 8) | (byte)((ushort)sVar97 >> 8) & ~(byte)(uVar10 >> 8)
  ;
  auVar14[0xc] = (byte)(uVar11 & 0x7fff) | (byte)sVar98 & ~(byte)uVar11;
  auVar14[0xd] = (byte)((uVar11 & 0x7fff) >> 8) | (byte)((ushort)sVar98 >> 8) & ~(byte)(uVar11 >> 8)
  ;
  auVar14[0xe] = (byte)(uVar12 & 0x7fff) | (byte)sVar99 & ~(byte)uVar12;
  auVar14[0xf] = (byte)((uVar12 & 0x7fff) >> 8) | (byte)((ushort)sVar99 >> 8) & ~(byte)(uVar12 >> 8)
  ;
  auVar103[9] = cVar216;
  auVar103._0_9_ = *(unkbyte9 *)*pauVar2;
  auVar103[10] = uVar217;
  auVar103[0xb] = cVar218;
  auVar103[0xc] = uVar219;
  auVar103[0xd] = cVar220;
  auVar103[0xe] = uVar221;
  auVar103[0xf] = uVar222;
  auVar105 = param_2[0x10];
  pauVar1 = param_2 + 0x11;
  lVar44 = *(long *)(param_2[0x11] + 8);
  cVar216 = (char)((ulong)lVar44 >> 8);
  uVar217 = (undefined1)((ulong)lVar44 >> 0x10);
  cVar218 = (char)((ulong)lVar44 >> 0x18);
  uVar219 = (undefined1)((ulong)lVar44 >> 0x20);
  cVar220 = (char)((ulong)lVar44 >> 0x28);
  uVar221 = (undefined1)((ulong)lVar44 >> 0x30);
  uVar222 = (undefined1)((ulong)lVar44 >> 0x38);
  lVar46 = *(long *)*pauVar1;
  auVar88 = NEON_umax(auVar6 ^ (auVar5 ^ auVar174) & auVar143,auVar102,2);
  sVar138 = auVar105._0_2_;
  uVar197 = -(ushort)(sVar138 == -0x8000);
  sVar152 = auVar105._2_2_;
  uVar200 = -(ushort)(sVar152 == -0x8000);
  sVar153 = auVar105._4_2_;
  uVar203 = -(ushort)(sVar153 == -0x8000);
  sVar154 = auVar105._6_2_;
  uVar206 = -(ushort)(sVar154 == -0x8000);
  sVar214 = auVar105._8_2_;
  uVar198 = -(ushort)(sVar214 == -0x8000);
  sVar215 = auVar105._10_2_;
  uVar201 = -(ushort)(sVar215 == -0x8000);
  sVar121 = auVar105._12_2_;
  uVar204 = -(ushort)(sVar121 == -0x8000);
  sVar122 = auVar105._14_2_;
  uVar207 = -(ushort)(sVar122 == -0x8000);
  sVar180 = (short)lVar46;
  uVar134 = -(ushort)(sVar180 == -0x8000);
  sVar188 = (short)((ulong)lVar46 >> 0x10);
  uVar135 = -(ushort)(sVar188 == -0x8000);
  sVar191 = (short)((ulong)lVar46 >> 0x20);
  uVar136 = -(ushort)(sVar191 == -0x8000);
  sVar194 = (short)((ulong)lVar46 >> 0x30);
  uVar137 = -(ushort)(sVar194 == -0x8000);
  uVar9 = -(ushort)((short)lVar44 == -0x8000);
  sVar97 = (short)((ulong)lVar44 >> 0x10);
  uVar10 = -(ushort)(sVar97 == -0x8000);
  sVar98 = (short)((ulong)lVar44 >> 0x20);
  uVar11 = -(ushort)(sVar98 == -0x8000);
  sVar99 = (short)((ulong)lVar44 >> 0x30);
  uVar12 = -(ushort)(sVar99 == -0x8000);
  sVar194 = -sVar194;
  sVar100 = -(short)lVar44;
  sVar97 = -sVar97;
  sVar98 = -sVar98;
  sVar99 = -sVar99;
  auVar164._0_2_ = -(ushort)(sVar138 < 0);
  auVar164._2_2_ = -(ushort)(sVar152 < 0);
  auVar164._4_2_ = -(ushort)(sVar153 < 0);
  auVar164._6_2_ = -(ushort)(sVar154 < 0);
  auVar164._8_2_ = -(ushort)(sVar214 < 0);
  auVar164._10_2_ = -(ushort)(sVar215 < 0);
  auVar164._12_2_ = -(ushort)(sVar121 < 0);
  auVar164._14_2_ = -(ushort)(sVar122 < 0);
  auVar104 = NEON_umax(auVar103 ^ (auVar86 ^ auVar14) & auVar210,auVar88,2);
  auVar126[0] = (byte)(uVar197 & 0x7fff) | (byte)-sVar138 & ~(byte)uVar197;
  auVar126[1] = (byte)((uVar197 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar138 >> 8) & ~(byte)(uVar197 >> 8);
  auVar126[2] = (byte)(uVar200 & 0x7fff) | (byte)-sVar152 & ~(byte)uVar200;
  auVar126[3] = (byte)((uVar200 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar152 >> 8) & ~(byte)(uVar200 >> 8);
  auVar126[4] = (byte)(uVar203 & 0x7fff) | (byte)-sVar153 & ~(byte)uVar203;
  auVar126[5] = (byte)((uVar203 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar153 >> 8) & ~(byte)(uVar203 >> 8);
  auVar126[6] = (byte)(uVar206 & 0x7fff) | (byte)-sVar154 & ~(byte)uVar206;
  auVar126[7] = (byte)((uVar206 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar154 >> 8) & ~(byte)(uVar206 >> 8);
  auVar126[8] = (byte)(uVar198 & 0x7fff) | (byte)-sVar214 & ~(byte)uVar198;
  auVar126[9] = (byte)((uVar198 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar214 >> 8) & ~(byte)(uVar198 >> 8);
  auVar126[10] = (byte)(uVar201 & 0x7fff) | (byte)-sVar215 & ~(byte)uVar201;
  auVar126[0xb] =
       (byte)((uVar201 & 0x7fff) >> 8) | (byte)((ushort)-sVar215 >> 8) & ~(byte)(uVar201 >> 8);
  auVar126[0xc] = (byte)(uVar204 & 0x7fff) | (byte)-sVar121 & ~(byte)uVar204;
  auVar126[0xd] =
       (byte)((uVar204 & 0x7fff) >> 8) | (byte)((ushort)-sVar121 >> 8) & ~(byte)(uVar204 >> 8);
  auVar126[0xe] = (byte)(uVar207 & 0x7fff) | (byte)-sVar122 & ~(byte)uVar207;
  auVar126[0xf] =
       (byte)((uVar207 & 0x7fff) >> 8) | (byte)((ushort)-sVar122 >> 8) & ~(byte)(uVar207 >> 8);
  auVar88 = param_2[0x12];
  auVar86 = param_2[0x13];
  auVar165[10] = (char)-(ushort)(cVar218 < '\0');
  auVar165._8_2_ = -(ushort)(cVar216 < '\0');
  auVar165[0xb] = (char)((ushort)-(ushort)(cVar218 < '\0') >> 8);
  auVar165[0xc] = (char)-(ushort)(cVar220 < '\0');
  auVar165[0xd] = (char)((ushort)-(ushort)(cVar220 < '\0') >> 8);
  auVar165[0xe] = (char)-(ushort)(lVar44 < 0);
  auVar165[0xf] = (char)((ushort)-(ushort)(lVar44 < 0) >> 8);
  auVar165[2] = (char)-(ushort)(sVar188 < 0);
  auVar165._0_2_ = -(ushort)(sVar180 < 0);
  auVar165[3] = (char)((ushort)-(ushort)(sVar188 < 0) >> 8);
  auVar165[4] = (char)-(ushort)(sVar191 < 0);
  auVar165[5] = (char)((ushort)-(ushort)(sVar191 < 0) >> 8);
  auVar165[6] = (char)-(ushort)(lVar46 < 0);
  auVar165[7] = (char)((ushort)-(ushort)(lVar46 < 0) >> 8);
  auVar103 = NEON_umax(auVar126 ^ (auVar126 ^ auVar105) & ~auVar164,auVar87,2);
  sVar138 = auVar88._0_2_;
  sVar181 = -(ushort)(sVar138 == -0x8000);
  sVar152 = auVar88._2_2_;
  sVar189 = -(ushort)(sVar152 == -0x8000);
  sVar153 = auVar88._4_2_;
  sVar192 = -(ushort)(sVar153 == -0x8000);
  sVar154 = auVar88._6_2_;
  sVar195 = -(ushort)(sVar154 == -0x8000);
  sVar214 = auVar88._8_2_;
  uVar198 = -(ushort)(sVar214 == -0x8000);
  sVar215 = auVar88._10_2_;
  uVar201 = -(ushort)(sVar215 == -0x8000);
  sVar121 = auVar88._12_2_;
  uVar204 = -(ushort)(sVar121 == -0x8000);
  sVar122 = auVar88._14_2_;
  uVar207 = -(ushort)(sVar122 == -0x8000);
  auVar87[9] = cVar216;
  auVar87._0_9_ = *(unkbyte9 *)*pauVar1;
  auVar87[10] = uVar217;
  auVar87[0xb] = cVar218;
  auVar87[0xc] = uVar219;
  auVar87[0xd] = cVar220;
  auVar87[0xe] = uVar221;
  auVar87[0xf] = uVar222;
  auVar7[1] = (byte)((uVar134 & 0x7fff) >> 8) |
              (byte)((ushort)-sVar180 >> 8) & ~(byte)(uVar134 >> 8);
  auVar7[0] = (byte)(uVar134 & 0x7fff) | (byte)-sVar180 & ~(byte)uVar134;
  auVar7[2] = (byte)(uVar135 & 0x7fff) | (byte)-sVar188 & ~(byte)uVar135;
  auVar7[3] = (byte)((uVar135 & 0x7fff) >> 8) |
              (byte)((ushort)-sVar188 >> 8) & ~(byte)(uVar135 >> 8);
  auVar7[4] = (byte)(uVar136 & 0x7fff) | (byte)-sVar191 & ~(byte)uVar136;
  auVar7[5] = (byte)((uVar136 & 0x7fff) >> 8) |
              (byte)((ushort)-sVar191 >> 8) & ~(byte)(uVar136 >> 8);
  auVar7[6] = (byte)(uVar137 & 0x7fff) | (byte)sVar194 & ~(byte)uVar137;
  auVar7[7] = (byte)((uVar137 & 0x7fff) >> 8) | (byte)((ushort)sVar194 >> 8) & ~(byte)(uVar137 >> 8)
  ;
  auVar7[8] = (byte)(uVar9 & 0x7fff) | (byte)sVar100 & ~(byte)uVar9;
  auVar7[9] = (byte)((uVar9 & 0x7fff) >> 8) | (byte)((ushort)sVar100 >> 8) & ~(byte)(uVar9 >> 8);
  auVar7[10] = (byte)(uVar10 & 0x7fff) | (byte)sVar97 & ~(byte)uVar10;
  auVar7[0xb] = (byte)((uVar10 & 0x7fff) >> 8) | (byte)((ushort)sVar97 >> 8) & ~(byte)(uVar10 >> 8);
  auVar7[0xc] = (byte)(uVar11 & 0x7fff) | (byte)sVar98 & ~(byte)uVar11;
  auVar7[0xd] = (byte)((uVar11 & 0x7fff) >> 8) | (byte)((ushort)sVar98 >> 8) & ~(byte)(uVar11 >> 8);
  auVar7[0xe] = (byte)(uVar12 & 0x7fff) | (byte)sVar99 & ~(byte)uVar12;
  auVar7[0xf] = (byte)((uVar12 & 0x7fff) >> 8) | (byte)((ushort)sVar99 >> 8) & ~(byte)(uVar12 >> 8);
  auVar102[9] = cVar216;
  auVar102._0_9_ = *(unkbyte9 *)*pauVar1;
  auVar102[10] = uVar217;
  auVar102[0xb] = cVar218;
  auVar102[0xc] = uVar219;
  auVar102[0xd] = cVar220;
  auVar102[0xe] = uVar221;
  auVar102[0xf] = uVar222;
  sVar97 = auVar86._0_2_;
  sVar180 = -(ushort)(sVar97 == -0x8000);
  sVar98 = auVar86._2_2_;
  sVar188 = -(ushort)(sVar98 == -0x8000);
  sVar99 = auVar86._4_2_;
  sVar191 = -(ushort)(sVar99 == -0x8000);
  sVar100 = auVar86._6_2_;
  sVar194 = -(ushort)(sVar100 == -0x8000);
  sVar123 = auVar86._8_2_;
  uVar197 = -(ushort)(sVar123 == -0x8000);
  sVar133 = auVar86._10_2_;
  uVar200 = -(ushort)(sVar133 == -0x8000);
  sVar171 = auVar86._12_2_;
  uVar203 = -(ushort)(sVar171 == -0x8000);
  sVar178 = auVar86._14_2_;
  uVar206 = -(ushort)(sVar178 == -0x8000);
  auVar105 = NEON_umax(auVar102 ^ (auVar87 ^ auVar7) & auVar165,auVar104,2);
  uVar64 = CONCAT26(sVar195,CONCAT24(sVar192,CONCAT22(sVar189,sVar181))) & 0x7fff7fff7fff7fff;
  uVar61 = CONCAT26(sVar194,CONCAT24(sVar191,CONCAT22(sVar188,sVar180))) & 0x7fff7fff7fff7fff;
  auVar66._0_2_ = -(ushort)(sVar97 < 0);
  auVar66._2_2_ = -(ushort)(sVar98 < 0);
  auVar66._4_2_ = -(ushort)(sVar99 < 0);
  auVar66._6_2_ = -(ushort)(sVar100 < 0);
  auVar66._8_2_ = -(ushort)(sVar123 < 0);
  auVar66._10_2_ = -(ushort)(sVar133 < 0);
  auVar66._12_2_ = -(ushort)(sVar171 < 0);
  auVar66._14_2_ = -(ushort)(sVar178 < 0);
  auVar186[0] = (byte)uVar64 | (byte)-sVar138 & ~(byte)sVar181;
  auVar186[1] = (byte)(uVar64 >> 8) | (byte)((ushort)-sVar138 >> 8) & ~(byte)((ushort)sVar181 >> 8);
  auVar186[2] = (byte)(uVar64 >> 0x10) | (byte)-sVar152 & ~(byte)sVar189;
  auVar186[3] = (byte)(uVar64 >> 0x18) |
                (byte)((ushort)-sVar152 >> 8) & ~(byte)((ushort)sVar189 >> 8);
  auVar186[4] = (byte)(uVar64 >> 0x20) | (byte)-sVar153 & ~(byte)sVar192;
  auVar186[5] = (byte)(uVar64 >> 0x28) |
                (byte)((ushort)-sVar153 >> 8) & ~(byte)((ushort)sVar192 >> 8);
  auVar186[6] = (byte)(uVar64 >> 0x30) | (byte)-sVar154 & ~(byte)sVar195;
  auVar186[7] = (byte)(uVar64 >> 0x38) |
                (byte)((ushort)-sVar154 >> 8) & ~(byte)((ushort)sVar195 >> 8);
  auVar186[8] = (byte)(uVar198 & 0x7fff) | (byte)-sVar214 & ~(byte)uVar198;
  auVar186[9] = (byte)((uVar198 & 0x7fff) >> 8) |
                (byte)((ushort)-sVar214 >> 8) & ~(byte)(uVar198 >> 8);
  auVar186[10] = (byte)(uVar201 & 0x7fff) | (byte)-sVar215 & ~(byte)uVar201;
  auVar186[0xb] =
       (byte)((uVar201 & 0x7fff) >> 8) | (byte)((ushort)-sVar215 >> 8) & ~(byte)(uVar201 >> 8);
  auVar186[0xc] = (byte)(uVar204 & 0x7fff) | (byte)-sVar121 & ~(byte)uVar204;
  auVar186[0xd] =
       (byte)((uVar204 & 0x7fff) >> 8) | (byte)((ushort)-sVar121 >> 8) & ~(byte)(uVar204 >> 8);
  auVar186[0xe] = (byte)(uVar207 & 0x7fff) | (byte)-sVar122 & ~(byte)uVar207;
  auVar186[0xf] =
       (byte)((uVar207 & 0x7fff) >> 8) | (byte)((ushort)-sVar122 >> 8) & ~(byte)(uVar207 >> 8);
  auVar75[0] = (byte)uVar61 | (byte)-sVar97 & ~(byte)sVar180;
  auVar75[1] = (byte)(uVar61 >> 8) | (byte)((ushort)-sVar97 >> 8) & ~(byte)((ushort)sVar180 >> 8);
  auVar75[2] = (byte)(uVar61 >> 0x10) | (byte)-sVar98 & ~(byte)sVar188;
  auVar75[3] = (byte)(uVar61 >> 0x18) | (byte)((ushort)-sVar98 >> 8) & ~(byte)((ushort)sVar188 >> 8)
  ;
  auVar75[4] = (byte)(uVar61 >> 0x20) | (byte)-sVar99 & ~(byte)sVar191;
  auVar75[5] = (byte)(uVar61 >> 0x28) | (byte)((ushort)-sVar99 >> 8) & ~(byte)((ushort)sVar191 >> 8)
  ;
  auVar75[6] = (byte)(uVar61 >> 0x30) | (byte)-sVar100 & ~(byte)sVar194;
  auVar75[7] = (byte)(uVar61 >> 0x38) |
               (byte)((ushort)-sVar100 >> 8) & ~(byte)((ushort)sVar194 >> 8);
  auVar75[8] = (byte)(uVar197 & 0x7fff) | (byte)-sVar123 & ~(byte)uVar197;
  auVar75[9] = (byte)((uVar197 & 0x7fff) >> 8) |
               (byte)((ushort)-sVar123 >> 8) & ~(byte)(uVar197 >> 8);
  auVar75[10] = (byte)(uVar200 & 0x7fff) | (byte)-sVar133 & ~(byte)uVar200;
  auVar75[0xb] = (byte)((uVar200 & 0x7fff) >> 8) |
                 (byte)((ushort)-sVar133 >> 8) & ~(byte)(uVar200 >> 8);
  auVar75[0xc] = (byte)(uVar203 & 0x7fff) | (byte)-sVar171 & ~(byte)uVar203;
  auVar75[0xd] = (byte)((uVar203 & 0x7fff) >> 8) |
                 (byte)((ushort)-sVar171 >> 8) & ~(byte)(uVar203 >> 8);
  auVar75[0xe] = (byte)(uVar206 & 0x7fff) | (byte)-sVar178 & ~(byte)uVar206;
  auVar75[0xf] = (byte)((uVar206 & 0x7fff) >> 8) |
                 (byte)((ushort)-sVar178 >> 8) & ~(byte)(uVar206 >> 8);
  auVar127[10] = (char)-(ushort)(sVar215 < 0);
  auVar127._8_2_ = -(ushort)(sVar214 < 0);
  auVar127[0xb] = (char)((ushort)-(ushort)(sVar215 < 0) >> 8);
  auVar127[0xc] = (char)-(ushort)(sVar121 < 0);
  auVar127[0xd] = (char)((ushort)-(ushort)(sVar121 < 0) >> 8);
  auVar127[0xe] = (char)-(ushort)(sVar122 < 0);
  auVar127[0xf] = (char)((ushort)-(ushort)(sVar122 < 0) >> 8);
  auVar127[2] = (char)-(ushort)(sVar152 < 0);
  auVar127._0_2_ = -(ushort)(sVar138 < 0);
  auVar127[3] = (char)((ushort)-(ushort)(sVar152 < 0) >> 8);
  auVar127[4] = (char)-(ushort)(sVar153 < 0);
  auVar127[5] = (char)((ushort)-(ushort)(sVar153 < 0) >> 8);
  auVar127[6] = (char)-(ushort)(sVar154 < 0);
  auVar127[7] = (char)((ushort)-(ushort)(sVar154 < 0) >> 8);
  auVar105 = NEON_umax(auVar86 ^ (auVar86 ^ auVar75) & auVar66,auVar105,2);
  auVar88 = NEON_umax(auVar88 ^ (auVar88 ^ auVar186) & auVar127,auVar103,2);
  auVar105 = NEON_umax(auVar88,auVar105,2);
  uVar197 = NEON_umaxv(auVar105,2);
  uVar43 = 0;
  if (uVar197 == 0) {
LAB_0125ee70:
    bVar42 = false;
  }
  else {
    sVar180 = FUN_0125e82c((ulong)(uint)uVar197 << 0x10);
    uVar43 = (uint)(short)(4 - sVar180);
    if ((int)uVar43 < 1) goto LAB_0125ee70;
    switch(uVar43) {
    case 1:
      lVar46 = 0;
      do {
        psVar62 = (short *)(*param_2 + lVar46);
        lVar46 = lVar46 + 4;
        sVar180 = *psVar62;
        sVar188 = psVar62[1];
        auVar106._0_8_ = (long)(int)-(uint)(sVar180 < -1);
        auVar106._8_8_ = (long)(int)-(uint)(sVar188 < -1);
        uVar64 = (long)sVar188 * -0x4000 + 0x7fffbfff;
        uVar61 = (long)sVar180 * -0x4000 + 0x7fffbfffU >> 0xf;
        auVar107._0_8_ = (long)sVar180 * 0x4000 + 0x4000U >> 0xf;
        auVar107._8_8_ = (long)sVar188 * 0x4000 + 0x4000U >> 0xf;
        auVar144[0] = ~(byte)uVar61;
        auVar144[1] = ~(byte)(uVar61 >> 8);
        auVar144._2_5_ = 0;
        auVar144[7] = 0xff;
        auVar144[8] = ~(byte)(uVar64 >> 0xf);
        auVar144[9] = ~(byte)((uVar64 >> 0xf) >> 8);
        auVar144[10] = ~(byte)((uint7)(uVar64 >> 0x17) >> 8);
        auVar144[0xb] = ~(byte)((uint6)(uVar64 >> 0x1f) >> 8);
        auVar144[0xc] = ~(byte)((uint5)(uVar64 >> 0x27) >> 8);
        auVar144[0xd] = ~(byte)((uint)(uVar64 >> 0x2f) >> 8);
        auVar144[0xe] = ~(byte)(uVar64 >> 0x3f);
        auVar144[0xf] = 0xff;
        auVar107 = auVar107 ^ (auVar107 ^ auVar144) & auVar106;
        *psVar62 = auVar107._0_2_;
        psVar62[1] = auVar107._8_2_;
      } while (lVar46 != 0x140);
      bVar42 = true;
      uVar43 = 1;
      goto LAB_0125f01c;
    case 2:
      lVar46 = 0;
      do {
        psVar62 = (short *)(*param_2 + lVar46);
        lVar46 = lVar46 + 4;
        sVar180 = *psVar62;
        sVar188 = psVar62[1];
        auVar108._0_8_ = (long)(int)-(uint)((int)sVar180 < SUB164(ZEXT816(0xfffffffefffffffe),0));
        auVar108._8_8_ = (long)(int)-(uint)((int)sVar188 < SUB164(ZEXT816(0xfffffffefffffffe),4));
        uVar64 = (long)sVar188 * -0x2000 + 0x7fffbfff;
        uVar61 = (long)sVar180 * -0x2000 + 0x7fffbfffU >> 0xf;
        auVar109._0_8_ = (long)sVar180 * 0x2000 + 0x4000 >> 0xf;
        auVar109._8_8_ = (long)sVar188 * 0x2000 + 0x4000 >> 0xf;
        auVar145[0] = ~(byte)uVar61;
        auVar145[1] = ~(byte)(uVar61 >> 8);
        auVar145._2_5_ = 0;
        auVar145[7] = 0xff;
        auVar145[8] = ~(byte)(uVar64 >> 0xf);
        auVar145[9] = ~(byte)((uVar64 >> 0xf) >> 8);
        auVar145[10] = ~(byte)((uint7)(uVar64 >> 0x17) >> 8);
        auVar145[0xb] = ~(byte)((uint6)(uVar64 >> 0x1f) >> 8);
        auVar145[0xc] = ~(byte)((uint5)(uVar64 >> 0x27) >> 8);
        auVar145[0xd] = ~(byte)((uint)(uVar64 >> 0x2f) >> 8);
        auVar145[0xe] = ~(byte)(uVar64 >> 0x3f);
        auVar145[0xf] = 0xff;
        auVar109 = auVar109 ^ (auVar109 ^ auVar145) & auVar108;
        *psVar62 = auVar109._0_2_;
        psVar62[1] = auVar109._8_2_;
      } while (lVar46 != 0x140);
      uVar43 = 2;
      break;
    case 3:
      lVar46 = 0;
      do {
        psVar62 = (short *)(*param_2 + lVar46);
        lVar46 = lVar46 + 4;
        sVar180 = *psVar62;
        sVar188 = psVar62[1];
        auVar110._0_8_ = (long)(int)-(uint)((int)sVar180 < SUB164(ZEXT816(0xfffffffcfffffffc),0));
        auVar110._8_8_ = (long)(int)-(uint)((int)sVar188 < SUB164(ZEXT816(0xfffffffcfffffffc),4));
        uVar64 = (long)sVar188 * -0x1000 + 0x7fffbfff;
        uVar61 = (long)sVar180 * -0x1000 + 0x7fffbfffU >> 0xf;
        auVar111._0_8_ = (long)sVar180 * 0x1000 + 0x4000 >> 0xf;
        auVar111._8_8_ = (long)sVar188 * 0x1000 + 0x4000 >> 0xf;
        auVar146[0] = ~(byte)uVar61;
        auVar146[1] = ~(byte)(uVar61 >> 8);
        auVar146._2_5_ = 0;
        auVar146[7] = 0xff;
        auVar146[8] = ~(byte)(uVar64 >> 0xf);
        auVar146[9] = ~(byte)((uVar64 >> 0xf) >> 8);
        auVar146[10] = ~(byte)((uint7)(uVar64 >> 0x17) >> 8);
        auVar146[0xb] = ~(byte)((uint6)(uVar64 >> 0x1f) >> 8);
        auVar146[0xc] = ~(byte)((uint5)(uVar64 >> 0x27) >> 8);
        auVar146[0xd] = ~(byte)((uint)(uVar64 >> 0x2f) >> 8);
        auVar146[0xe] = ~(byte)(uVar64 >> 0x3f);
        auVar146[0xf] = 0xff;
        auVar111 = auVar111 ^ (auVar111 ^ auVar146) & auVar110;
        *psVar62 = auVar111._0_2_;
        psVar62[1] = auVar111._8_2_;
      } while (lVar46 != 0x140);
      uVar43 = 3;
      break;
    case 4:
      lVar46 = 0;
      do {
        psVar62 = (short *)(*param_2 + lVar46);
        lVar46 = lVar46 + 4;
        sVar180 = *psVar62;
        sVar188 = psVar62[1];
        auVar112._0_8_ = (long)(int)-(uint)((int)sVar180 < SUB164(ZEXT816(0xfffffff8fffffff8),0));
        auVar112._8_8_ = (long)(int)-(uint)((int)sVar188 < SUB164(ZEXT816(0xfffffff8fffffff8),4));
        uVar64 = (long)sVar188 * -0x800 + 0x7fffbfff;
        uVar61 = (long)sVar180 * -0x800 + 0x7fffbfffU >> 0xf;
        auVar113._0_8_ = (long)sVar180 * 0x800 + 0x4000 >> 0xf;
        auVar113._8_8_ = (long)sVar188 * 0x800 + 0x4000 >> 0xf;
        auVar147[0] = ~(byte)uVar61;
        auVar147[1] = ~(byte)(uVar61 >> 8);
        auVar147._2_5_ = 0;
        auVar147[7] = 0xff;
        auVar147[8] = ~(byte)(uVar64 >> 0xf);
        auVar147[9] = ~(byte)((uVar64 >> 0xf) >> 8);
        auVar147[10] = ~(byte)((uint7)(uVar64 >> 0x17) >> 8);
        auVar147[0xb] = ~(byte)((uint6)(uVar64 >> 0x1f) >> 8);
        auVar147[0xc] = ~(byte)((uint5)(uVar64 >> 0x27) >> 8);
        auVar147[0xd] = ~(byte)((uint)(uVar64 >> 0x2f) >> 8);
        auVar147[0xe] = ~(byte)(uVar64 >> 0x3f);
        auVar147[0xf] = 0xff;
        auVar113 = auVar113 ^ (auVar113 ^ auVar147) & auVar112;
        *psVar62 = auVar113._0_2_;
        psVar62[1] = auVar113._8_2_;
      } while (lVar46 != 0x140);
      uVar43 = 4;
    }
    bVar42 = true;
  }
LAB_0125f01c:
  lVar59 = (long)*(short *)*param_2;
  lVar49 = 0;
  lVar58 = (long)*(short *)(*param_2 + 2);
  lVar57 = (long)*(short *)(*param_2 + 4);
  lVar47 = (long)*(short *)(*param_2 + 6);
  lVar55 = (long)*(short *)(*param_2 + 8);
  lVar53 = (long)*(short *)(*param_2 + 10);
  lVar45 = (long)*(short *)(*param_2 + 0xc);
  sVar180 = *(short *)(*param_2 + 0xe);
  lVar60 = (long)sVar180;
  lVar44 = lVar59 * lVar59 + lVar58 * lVar58 + lVar57 * lVar57 + lVar47 * lVar47 + lVar55 * lVar55 +
           lVar53 * lVar53 + lVar45 * lVar45 + lVar60 * lVar60;
  lVar51 = (lVar57 + lVar59) * lVar58 + lVar47 * lVar57 + (lVar53 + lVar47) * lVar55 +
           (lVar60 + lVar53) * lVar45;
  lVar54 = lVar57 * lVar59 + lVar47 * lVar58 + (lVar45 + lVar57) * lVar55 +
           (lVar60 + lVar47) * lVar53;
  lVar46 = 8;
  lVar56 = lVar53 * lVar57 + (lVar45 + lVar59) * lVar47 + (lVar60 + lVar58) * lVar55;
  lVar47 = lVar55 * lVar59 + lVar53 * lVar58 + lVar45 * lVar57 + lVar60 * lVar47;
  lVar53 = lVar53 * lVar59 + lVar45 * lVar58 + lVar60 * lVar57;
  lVar45 = lVar45 * lVar59 + lVar60 * lVar58;
  lVar60 = lVar60 * lVar59;
  do {
    psVar62 = (short *)(*param_2 + lVar46);
    lVar55 = (long)sVar180;
    lVar46 = lVar46 + 2;
    sVar180 = psVar62[4];
    lVar57 = (long)sVar180;
    lVar51 = lVar51 + lVar57 * lVar55;
    lVar54 = lVar54 + psVar62[2] * lVar57;
    lVar56 = lVar56 + psVar62[1] * lVar57;
    lVar47 = lVar47 + *psVar62 * lVar57;
    lVar53 = lVar53 + psVar62[-1] * lVar57;
    lVar45 = lVar45 + psVar62[-2] * lVar57;
    lVar44 = lVar44 + lVar57 * lVar57;
    lVar60 = lVar60 + psVar62[-3] * lVar57;
    lVar49 = lVar49 + psVar62[-4] * lVar57;
  } while ((int)lVar46 != 0x138);
  lVar44 = lVar44 * 2;
  if (bVar42) {
    uVar197 = *(ushort *)(param_2[1] + 2);
    uVar18 = *(undefined2 *)(param_2[1] + 4);
    uVar19 = *(undefined2 *)(param_2[1] + 6);
    uVar20 = *(undefined2 *)(param_2[1] + 8);
    uVar200 = *(ushort *)(param_2[2] + 2);
    uVar21 = *(undefined2 *)(param_2[2] + 4);
    uVar22 = *(undefined2 *)(param_2[2] + 6);
    uVar23 = *(undefined2 *)(param_2[2] + 8);
    uVar203 = *(ushort *)(param_2[2] + 10);
    uVar24 = *(undefined2 *)(param_2[2] + 0xc);
    uVar25 = *(undefined2 *)(param_2[2] + 0xe);
    auVar76._2_2_ = 0;
    auVar76._0_2_ = *(ushort *)(*param_2 + 10);
    auVar76._4_2_ = *(undefined2 *)(*param_2 + 0xc);
    auVar76._6_2_ = 0;
    auVar76._8_2_ = *(undefined2 *)(*param_2 + 0xe);
    auVar76._10_2_ = 0;
    auVar76._12_2_ = *(undefined2 *)param_2[1];
    auVar76._14_2_ = 0;
    auVar89._2_2_ = 0;
    auVar89._0_2_ = *(ushort *)(*param_2 + 2);
    auVar89._4_2_ = *(undefined2 *)(*param_2 + 4);
    auVar89._6_2_ = 0;
    auVar89._8_2_ = *(undefined2 *)(*param_2 + 6);
    auVar89._10_2_ = 0;
    auVar89._12_2_ = *(undefined2 *)(*param_2 + 8);
    auVar89._14_2_ = 0;
    auVar67._4_4_ = uVar43;
    auVar67._0_4_ = uVar43;
    auVar67._8_4_ = uVar43;
    auVar67._12_4_ = uVar43;
    uVar206 = *(ushort *)(param_2[3] + 2);
    uVar26 = *(undefined2 *)(param_2[3] + 4);
    uVar27 = *(undefined2 *)(param_2[3] + 6);
    uVar28 = *(undefined2 *)(param_2[3] + 8);
    uVar198 = *(ushort *)(param_2[3] + 10);
    uVar29 = *(undefined2 *)(param_2[3] + 0xc);
    uVar30 = *(undefined2 *)(param_2[3] + 0xe);
    uVar31 = *(undefined2 *)param_2[4];
    auVar166._2_2_ = 0;
    auVar166._0_2_ = *(ushort *)(param_2[1] + 10);
    auVar166._4_2_ = *(undefined2 *)(param_2[1] + 0xc);
    auVar166._6_2_ = 0;
    auVar166._8_2_ = *(undefined2 *)(param_2[1] + 0xe);
    auVar166._10_2_ = 0;
    auVar166._12_2_ = *(undefined2 *)param_2[2];
    auVar166._14_2_ = 0;
    *(short *)*param_2 = *(short *)*param_2 << (ulong)(uVar43 & 0x1f);
    auVar175._2_2_ = 0;
    auVar175._0_2_ = uVar203;
    auVar175._4_2_ = uVar24;
    auVar175._6_2_ = 0;
    auVar175._8_2_ = uVar25;
    auVar175._10_2_ = 0;
    auVar175._12_2_ = *(undefined2 *)param_2[3];
    auVar175._14_2_ = 0;
    auVar105 = NEON_ushl(auVar76,auVar67,4);
    sVar180 = *(short *)(param_2[0x12] + 4);
    auVar88 = NEON_ushl(auVar89,auVar67,4);
    sVar188 = *(short *)(param_2[0x12] + 0xc);
    auVar87 = NEON_ushl(auVar166,auVar67,4);
    auVar102 = NEON_ushl(auVar175,auVar67,4);
    auVar90._2_2_ = 0;
    auVar90._0_2_ = uVar197;
    auVar90._4_2_ = uVar18;
    auVar90._6_2_ = 0;
    auVar90._8_2_ = uVar19;
    auVar90._10_2_ = 0;
    auVar90._12_2_ = uVar20;
    auVar90._14_2_ = 0;
    auVar114._2_2_ = 0;
    auVar114._0_2_ = uVar200;
    auVar114._4_2_ = uVar21;
    auVar114._6_2_ = 0;
    auVar114._8_2_ = uVar22;
    auVar114._10_2_ = 0;
    auVar114._12_2_ = uVar23;
    auVar114._14_2_ = 0;
    *(short *)(param_2[0x12] + 2) = *(short *)(param_2[0x12] + 2) << (ulong)(uVar43 & 0x1f);
    auVar128._2_2_ = 0;
    auVar128._0_2_ = uVar206;
    auVar128._4_2_ = uVar26;
    auVar128._6_2_ = 0;
    auVar128._8_2_ = uVar27;
    auVar128._10_2_ = 0;
    auVar128._12_2_ = uVar28;
    auVar128._14_2_ = 0;
    auVar148._2_2_ = 0;
    auVar148._0_2_ = uVar198;
    auVar148._4_2_ = uVar29;
    auVar148._6_2_ = 0;
    auVar148._8_2_ = uVar30;
    auVar148._10_2_ = 0;
    auVar148._12_2_ = uVar31;
    auVar148._14_2_ = 0;
    sVar191 = *(short *)(param_2[0x12] + 8);
    auVar86 = NEON_ushl(auVar90,auVar67,4);
    *(short *)(*param_2 + 10) = auVar105._0_2_;
    *(short *)(*param_2 + 0xc) = auVar105._4_2_;
    *(short *)(*param_2 + 0xe) = auVar105._8_2_;
    *(short *)param_2[1] = auVar105._12_2_;
    *(short *)(*param_2 + 2) = auVar88._0_2_;
    *(short *)(*param_2 + 4) = auVar88._4_2_;
    *(short *)(*param_2 + 6) = auVar88._8_2_;
    *(short *)(*param_2 + 8) = auVar88._12_2_;
    auVar105 = NEON_ushl(auVar114,auVar67,4);
    uVar197 = *(ushort *)(param_2[4] + 2);
    uVar18 = *(undefined2 *)(param_2[4] + 4);
    uVar19 = *(undefined2 *)(param_2[4] + 6);
    uVar20 = *(undefined2 *)(param_2[4] + 8);
    uVar200 = *(ushort *)(param_2[4] + 10);
    uVar21 = *(undefined2 *)(param_2[4] + 0xc);
    uVar22 = *(undefined2 *)(param_2[4] + 0xe);
    uVar23 = *(undefined2 *)param_2[5];
    auVar88 = NEON_ushl(auVar128,auVar67,4);
    *(short *)(param_2[0x12] + 4) = sVar180 << (ulong)(uVar43 & 0x1f);
    auVar103 = NEON_ushl(auVar148,auVar67,4);
    sVar180 = *(short *)(param_2[0x12] + 10);
    uVar203 = *(ushort *)(param_2[7] + 2);
    uVar24 = *(undefined2 *)(param_2[7] + 4);
    uVar25 = *(undefined2 *)(param_2[7] + 6);
    uVar26 = *(undefined2 *)(param_2[7] + 8);
    uVar206 = *(ushort *)(param_2[7] + 10);
    uVar27 = *(undefined2 *)(param_2[7] + 0xc);
    uVar28 = *(undefined2 *)(param_2[7] + 0xe);
    uVar29 = *(undefined2 *)param_2[8];
    uVar198 = *(ushort *)(param_2[6] + 2);
    uVar30 = *(undefined2 *)(param_2[6] + 4);
    uVar31 = *(undefined2 *)(param_2[6] + 6);
    uVar32 = *(undefined2 *)(param_2[6] + 8);
    uVar201 = *(ushort *)(param_2[6] + 10);
    uVar33 = *(undefined2 *)(param_2[6] + 0xc);
    uVar34 = *(undefined2 *)(param_2[6] + 0xe);
    uVar35 = *(undefined2 *)param_2[7];
    *(short *)(param_2[1] + 10) = auVar87._0_2_;
    *(short *)(param_2[1] + 0xc) = auVar87._4_2_;
    *(short *)(param_2[1] + 0xe) = auVar87._8_2_;
    *(short *)param_2[2] = auVar87._12_2_;
    *(short *)(param_2[1] + 2) = auVar86._0_2_;
    *(short *)(param_2[1] + 4) = auVar86._4_2_;
    *(short *)(param_2[1] + 6) = auVar86._8_2_;
    *(short *)(param_2[1] + 8) = auVar86._12_2_;
    uVar204 = *(ushort *)(param_2[5] + 2);
    uVar36 = *(undefined2 *)(param_2[5] + 4);
    uVar37 = *(undefined2 *)(param_2[5] + 6);
    uVar38 = *(undefined2 *)(param_2[5] + 8);
    uVar207 = *(ushort *)(param_2[5] + 10);
    uVar39 = *(undefined2 *)(param_2[5] + 0xc);
    uVar40 = *(undefined2 *)(param_2[5] + 0xe);
    uVar41 = *(undefined2 *)param_2[6];
    *(short *)(param_2[2] + 10) = auVar102._0_2_;
    *(short *)(param_2[2] + 0xc) = auVar102._4_2_;
    *(short *)(param_2[2] + 0xe) = auVar102._8_2_;
    *(short *)param_2[3] = auVar102._12_2_;
    *(short *)(param_2[2] + 2) = auVar105._0_2_;
    *(short *)(param_2[2] + 4) = auVar105._4_2_;
    *(short *)(param_2[2] + 6) = auVar105._8_2_;
    *(short *)(param_2[2] + 8) = auVar105._12_2_;
    auVar115._2_2_ = 0;
    auVar115._0_2_ = uVar200;
    auVar115._4_2_ = uVar21;
    auVar115._6_2_ = 0;
    auVar115._8_2_ = uVar22;
    auVar115._10_2_ = 0;
    auVar115._12_2_ = uVar23;
    auVar115._14_2_ = 0;
    auVar77._2_2_ = 0;
    auVar77._0_2_ = uVar197;
    auVar77._4_2_ = uVar18;
    auVar77._6_2_ = 0;
    auVar77._8_2_ = uVar19;
    auVar77._10_2_ = 0;
    auVar77._12_2_ = uVar20;
    auVar77._14_2_ = 0;
    *(short *)(param_2[3] + 10) = auVar103._0_2_;
    *(short *)(param_2[3] + 0xc) = auVar103._4_2_;
    *(short *)(param_2[3] + 0xe) = auVar103._8_2_;
    *(short *)param_2[4] = auVar103._12_2_;
    *(short *)(param_2[3] + 2) = auVar88._0_2_;
    *(short *)(param_2[3] + 4) = auVar88._4_2_;
    *(short *)(param_2[3] + 6) = auVar88._8_2_;
    *(short *)(param_2[3] + 8) = auVar88._12_2_;
    auVar176._2_2_ = 0;
    auVar176._0_2_ = uVar198;
    auVar176._4_2_ = uVar30;
    auVar176._6_2_ = 0;
    auVar176._8_2_ = uVar31;
    auVar176._10_2_ = 0;
    auVar176._12_2_ = uVar32;
    auVar176._14_2_ = 0;
    auVar129._2_2_ = 0;
    auVar129._0_2_ = uVar207;
    auVar129._4_2_ = uVar39;
    auVar129._6_2_ = 0;
    auVar129._8_2_ = uVar40;
    auVar129._10_2_ = 0;
    auVar129._12_2_ = uVar41;
    auVar129._14_2_ = 0;
    auVar91._2_2_ = 0;
    auVar91._0_2_ = uVar204;
    auVar91._4_2_ = uVar36;
    auVar91._6_2_ = 0;
    auVar91._8_2_ = uVar37;
    auVar91._10_2_ = 0;
    auVar91._12_2_ = uVar38;
    auVar91._14_2_ = 0;
    *(short *)(param_2[0x12] + 8) = sVar191 << (ulong)(uVar43 & 0x1f);
    auVar86 = NEON_ushl(auVar115,auVar67,4);
    sVar191 = *(short *)param_2[0x13];
    auVar105 = NEON_ushl(auVar77,auVar67,4);
    *(short *)(param_2[0x12] + 10) = sVar180 << (ulong)(uVar43 & 0x1f);
    auVar103 = NEON_ushl(auVar129,auVar67,4);
    *(short *)(param_2[0x12] + 0xc) = sVar188 << (ulong)(uVar43 & 0x1f);
    auVar88 = NEON_ushl(auVar91,auVar67,4);
    auVar87 = NEON_ushl(auVar176,auVar67,4);
    sVar180 = *(short *)(param_2[0x13] + 6);
    sVar188 = *(short *)(param_2[0x13] + 8);
    auVar116._2_2_ = 0;
    auVar116._0_2_ = uVar201;
    auVar116._4_2_ = uVar33;
    auVar116._6_2_ = 0;
    auVar116._8_2_ = uVar34;
    auVar116._10_2_ = 0;
    auVar116._12_2_ = uVar35;
    auVar116._14_2_ = 0;
    uVar197 = *(ushort *)(param_2[8] + 2);
    uVar18 = *(undefined2 *)(param_2[8] + 4);
    uVar19 = *(undefined2 *)(param_2[8] + 6);
    uVar20 = *(undefined2 *)(param_2[8] + 8);
    uVar200 = *(ushort *)(param_2[8] + 10);
    uVar21 = *(undefined2 *)(param_2[8] + 0xc);
    uVar22 = *(undefined2 *)(param_2[8] + 0xe);
    uVar23 = *(undefined2 *)param_2[9];
    *(short *)param_2[0x13] = sVar191 << (ulong)(uVar43 & 0x1f);
    auVar130._2_2_ = 0;
    auVar130._0_2_ = uVar206;
    auVar130._4_2_ = uVar27;
    auVar130._6_2_ = 0;
    auVar130._8_2_ = uVar28;
    auVar130._10_2_ = 0;
    auVar130._12_2_ = uVar29;
    auVar130._14_2_ = 0;
    sVar191 = *(short *)(param_2[0x13] + 4);
    auVar167._2_2_ = 0;
    auVar167._0_2_ = uVar203;
    auVar167._4_2_ = uVar24;
    auVar167._6_2_ = 0;
    auVar167._8_2_ = uVar25;
    auVar167._10_2_ = 0;
    auVar167._12_2_ = uVar26;
    auVar167._14_2_ = 0;
    *(short *)(param_2[4] + 10) = auVar86._0_2_;
    *(short *)(param_2[4] + 0xc) = auVar86._4_2_;
    *(short *)(param_2[4] + 0xe) = auVar86._8_2_;
    *(short *)param_2[5] = auVar86._12_2_;
    *(short *)(param_2[4] + 2) = auVar105._0_2_;
    *(short *)(param_2[4] + 4) = auVar105._4_2_;
    *(short *)(param_2[4] + 6) = auVar105._8_2_;
    *(short *)(param_2[4] + 8) = auVar105._12_2_;
    auVar105 = NEON_ushl(auVar116,auVar67,4);
    uVar203 = *(ushort *)(param_2[9] + 2);
    uVar24 = *(undefined2 *)(param_2[9] + 4);
    uVar25 = *(undefined2 *)(param_2[9] + 6);
    uVar26 = *(undefined2 *)(param_2[9] + 8);
    uVar206 = *(ushort *)(param_2[9] + 10);
    uVar27 = *(undefined2 *)(param_2[9] + 0xc);
    uVar28 = *(undefined2 *)(param_2[9] + 0xe);
    uVar29 = *(undefined2 *)param_2[10];
    *(short *)(param_2[5] + 10) = auVar103._0_2_;
    *(short *)(param_2[5] + 0xc) = auVar103._4_2_;
    *(short *)(param_2[5] + 0xe) = auVar103._8_2_;
    *(short *)param_2[6] = auVar103._12_2_;
    *(short *)(param_2[5] + 2) = auVar88._0_2_;
    *(short *)(param_2[5] + 4) = auVar88._4_2_;
    *(short *)(param_2[5] + 6) = auVar88._8_2_;
    *(short *)(param_2[5] + 8) = auVar88._12_2_;
    uVar198 = *(ushort *)(param_2[10] + 10);
    uVar30 = *(undefined2 *)(param_2[10] + 0xc);
    uVar31 = *(undefined2 *)(param_2[10] + 0xe);
    uVar32 = *(undefined2 *)param_2[0xb];
    auVar88 = NEON_ushl(auVar130,auVar67,4);
    auVar86 = NEON_ushl(auVar167,auVar67,4);
    auVar177._2_2_ = 0;
    auVar177._0_2_ = *(ushort *)(param_2[10] + 2);
    auVar177._4_2_ = *(undefined2 *)(param_2[10] + 4);
    auVar177._6_2_ = 0;
    auVar177._8_2_ = *(undefined2 *)(param_2[10] + 6);
    auVar177._10_2_ = 0;
    auVar177._12_2_ = *(undefined2 *)(param_2[10] + 8);
    auVar177._14_2_ = 0;
    *(short *)(param_2[0x13] + 4) = sVar191 << (ulong)(uVar43 & 0x1f);
    auVar92._2_2_ = 0;
    auVar92._0_2_ = uVar198;
    auVar92._4_2_ = uVar30;
    auVar92._6_2_ = 0;
    auVar92._8_2_ = uVar31;
    auVar92._10_2_ = 0;
    auVar92._12_2_ = uVar32;
    auVar92._14_2_ = 0;
    *(short *)(param_2[0x13] + 6) = sVar180 << (ulong)(uVar43 & 0x1f);
    sVar180 = *(short *)(param_2[0x13] + 10);
    auVar168._2_2_ = 0;
    auVar168._0_2_ = uVar200;
    auVar168._4_2_ = uVar21;
    auVar168._6_2_ = 0;
    auVar168._8_2_ = uVar22;
    auVar168._10_2_ = 0;
    auVar168._12_2_ = uVar23;
    auVar168._14_2_ = 0;
    *(short *)(param_2[6] + 10) = auVar105._0_2_;
    *(short *)(param_2[6] + 0xc) = auVar105._4_2_;
    *(short *)(param_2[6] + 0xe) = auVar105._8_2_;
    *(short *)param_2[7] = auVar105._12_2_;
    *(short *)(param_2[6] + 2) = auVar87._0_2_;
    *(short *)(param_2[6] + 4) = auVar87._4_2_;
    *(short *)(param_2[6] + 6) = auVar87._8_2_;
    *(short *)(param_2[6] + 8) = auVar87._12_2_;
    auVar117._2_2_ = 0;
    auVar117._0_2_ = uVar197;
    auVar117._4_2_ = uVar18;
    auVar117._6_2_ = 0;
    auVar117._8_2_ = uVar19;
    auVar117._10_2_ = 0;
    auVar117._12_2_ = uVar20;
    auVar117._14_2_ = 0;
    sVar191 = *(short *)(param_2[0x13] + 0xc);
    auVar149._2_2_ = 0;
    auVar149._0_2_ = uVar203;
    auVar149._4_2_ = uVar24;
    auVar149._6_2_ = 0;
    auVar149._8_2_ = uVar25;
    auVar149._10_2_ = 0;
    auVar149._12_2_ = uVar26;
    auVar149._14_2_ = 0;
    auVar78._2_2_ = 0;
    auVar78._0_2_ = uVar206;
    auVar78._4_2_ = uVar27;
    auVar78._6_2_ = 0;
    auVar78._8_2_ = uVar28;
    auVar78._10_2_ = 0;
    auVar78._12_2_ = uVar29;
    auVar78._14_2_ = 0;
    *(short *)(param_2[7] + 10) = auVar88._0_2_;
    *(short *)(param_2[7] + 0xc) = auVar88._4_2_;
    *(short *)(param_2[7] + 0xe) = auVar88._8_2_;
    *(short *)param_2[8] = auVar88._12_2_;
    *(short *)(param_2[7] + 2) = auVar86._0_2_;
    *(short *)(param_2[7] + 4) = auVar86._4_2_;
    *(short *)(param_2[7] + 6) = auVar86._8_2_;
    *(short *)(param_2[7] + 8) = auVar86._12_2_;
    auVar87 = NEON_ushl(auVar168,auVar67,4);
    uVar197 = *(ushort *)(param_2[0xb] + 2);
    uVar18 = *(undefined2 *)(param_2[0xb] + 4);
    uVar19 = *(undefined2 *)(param_2[0xb] + 6);
    uVar20 = *(undefined2 *)(param_2[0xb] + 8);
    uVar200 = *(ushort *)(param_2[0xb] + 10);
    uVar21 = *(undefined2 *)(param_2[0xb] + 0xc);
    uVar22 = *(undefined2 *)(param_2[0xb] + 0xe);
    uVar23 = *(undefined2 *)param_2[0xc];
    auVar86 = NEON_ushl(auVar117,auVar67,4);
    auVar103 = NEON_ushl(auVar149,auVar67,4);
    *(short *)(param_2[0x13] + 10) = sVar180 << (ulong)(uVar43 & 0x1f);
    auVar105 = NEON_ushl(auVar78,auVar67,4);
    auVar88 = NEON_ushl(auVar92,auVar67,4);
    *(short *)(param_2[0x13] + 0xc) = sVar191 << (ulong)(uVar43 & 0x1f);
    auVar102 = NEON_ushl(auVar177,auVar67,4);
    auVar150._2_2_ = 0;
    auVar150._0_2_ = uVar200;
    auVar150._4_2_ = uVar21;
    auVar150._6_2_ = 0;
    auVar150._8_2_ = uVar22;
    auVar150._10_2_ = 0;
    auVar150._12_2_ = uVar23;
    auVar150._14_2_ = 0;
    *(short *)(param_2[8] + 10) = auVar87._0_2_;
    *(short *)(param_2[8] + 0xc) = auVar87._4_2_;
    *(short *)(param_2[8] + 0xe) = auVar87._8_2_;
    *(short *)param_2[9] = auVar87._12_2_;
    *(short *)(param_2[8] + 2) = auVar86._0_2_;
    *(short *)(param_2[8] + 4) = auVar86._4_2_;
    *(short *)(param_2[8] + 6) = auVar86._8_2_;
    *(short *)(param_2[8] + 8) = auVar86._12_2_;
    *(short *)(param_2[9] + 10) = auVar105._0_2_;
    *(short *)(param_2[9] + 0xc) = auVar105._4_2_;
    *(short *)(param_2[9] + 0xe) = auVar105._8_2_;
    *(short *)param_2[10] = auVar105._12_2_;
    *(short *)(param_2[9] + 2) = auVar103._0_2_;
    *(short *)(param_2[9] + 4) = auVar103._4_2_;
    *(short *)(param_2[9] + 6) = auVar103._8_2_;
    *(short *)(param_2[9] + 8) = auVar103._12_2_;
    uVar206 = *(ushort *)(param_2[0x10] + 2);
    uVar27 = *(undefined2 *)(param_2[0x10] + 4);
    uVar28 = *(undefined2 *)(param_2[0x10] + 6);
    uVar29 = *(undefined2 *)(param_2[0x10] + 8);
    uVar198 = *(ushort *)(param_2[0x10] + 10);
    uVar30 = *(undefined2 *)(param_2[0x10] + 0xc);
    uVar31 = *(undefined2 *)(param_2[0x10] + 0xe);
    uVar32 = *(undefined2 *)param_2[0x11];
    uVar200 = *(ushort *)(param_2[0x11] + 2);
    uVar21 = *(undefined2 *)(param_2[0x11] + 4);
    uVar22 = *(undefined2 *)(param_2[0x11] + 6);
    uVar23 = *(undefined2 *)(param_2[0x11] + 8);
    uVar203 = *(ushort *)(param_2[0x11] + 10);
    uVar24 = *(undefined2 *)(param_2[0x11] + 0xc);
    uVar25 = *(undefined2 *)(param_2[0x11] + 0xe);
    uVar26 = *(undefined2 *)param_2[0x12];
    auVar87 = NEON_ushl(auVar150,auVar67,4);
    *(short *)(param_2[10] + 10) = auVar88._0_2_;
    *(short *)(param_2[10] + 0xc) = auVar88._4_2_;
    *(short *)(param_2[10] + 0xe) = auVar88._8_2_;
    *(short *)param_2[0xb] = auVar88._12_2_;
    *(short *)(param_2[10] + 2) = auVar102._0_2_;
    *(short *)(param_2[10] + 4) = auVar102._4_2_;
    *(short *)(param_2[10] + 6) = auVar102._8_2_;
    *(short *)(param_2[10] + 8) = auVar102._12_2_;
    auVar93._2_2_ = 0;
    auVar93._0_2_ = uVar197;
    auVar93._4_2_ = uVar18;
    auVar93._6_2_ = 0;
    auVar93._8_2_ = uVar19;
    auVar93._10_2_ = 0;
    auVar93._12_2_ = uVar20;
    auVar93._14_2_ = 0;
    auVar131._2_2_ = 0;
    auVar131._0_2_ = uVar206;
    auVar131._4_2_ = uVar27;
    auVar131._6_2_ = 0;
    auVar131._8_2_ = uVar28;
    auVar131._10_2_ = 0;
    auVar131._12_2_ = uVar29;
    auVar131._14_2_ = 0;
    auVar118._2_2_ = 0;
    auVar118._0_2_ = uVar198;
    auVar118._4_2_ = uVar30;
    auVar118._6_2_ = 0;
    auVar118._8_2_ = uVar31;
    auVar118._10_2_ = 0;
    auVar118._12_2_ = uVar32;
    auVar118._14_2_ = 0;
    auVar169._2_2_ = 0;
    auVar169._0_2_ = uVar200;
    auVar169._4_2_ = uVar21;
    auVar169._6_2_ = 0;
    auVar169._8_2_ = uVar22;
    auVar169._10_2_ = 0;
    auVar169._12_2_ = uVar23;
    auVar169._14_2_ = 0;
    auVar79._2_2_ = 0;
    auVar79._0_2_ = uVar203;
    auVar79._4_2_ = uVar24;
    auVar79._6_2_ = 0;
    auVar79._8_2_ = uVar25;
    auVar79._10_2_ = 0;
    auVar79._12_2_ = uVar26;
    auVar79._14_2_ = 0;
    auVar88 = NEON_ushl(auVar93,auVar67,4);
    auVar86 = NEON_ushl(auVar118,auVar67,4);
    auVar103 = NEON_ushl(auVar131,auVar67,4);
    auVar105 = NEON_ushl(auVar79,auVar67,4);
    auVar102 = NEON_ushl(auVar169,auVar67,4);
    uVar197 = *(ushort *)(param_2[0xc] + 2);
    uVar18 = *(undefined2 *)(param_2[0xc] + 4);
    uVar19 = *(undefined2 *)(param_2[0xc] + 6);
    uVar20 = *(undefined2 *)(param_2[0xc] + 8);
    uVar200 = *(ushort *)(param_2[0xc] + 10);
    uVar21 = *(undefined2 *)(param_2[0xc] + 0xc);
    uVar22 = *(undefined2 *)(param_2[0xc] + 0xe);
    uVar23 = *(undefined2 *)param_2[0xd];
    *(short *)(param_2[0xb] + 10) = auVar87._0_2_;
    *(short *)(param_2[0xb] + 0xc) = auVar87._4_2_;
    *(short *)(param_2[0xb] + 0xe) = auVar87._8_2_;
    *(short *)param_2[0xc] = auVar87._12_2_;
    *(short *)(param_2[0xb] + 2) = auVar88._0_2_;
    *(short *)(param_2[0xb] + 4) = auVar88._4_2_;
    *(short *)(param_2[0xb] + 6) = auVar88._8_2_;
    *(short *)(param_2[0xb] + 8) = auVar88._12_2_;
    auVar94._2_2_ = 0;
    auVar94._0_2_ = uVar200;
    auVar94._4_2_ = uVar21;
    auVar94._6_2_ = 0;
    auVar94._8_2_ = uVar22;
    auVar94._10_2_ = 0;
    auVar94._12_2_ = uVar23;
    auVar94._14_2_ = 0;
    *(short *)(param_2[0x10] + 10) = auVar86._0_2_;
    *(short *)(param_2[0x10] + 0xc) = auVar86._4_2_;
    *(short *)(param_2[0x10] + 0xe) = auVar86._8_2_;
    *(short *)param_2[0x11] = auVar86._12_2_;
    *(ushort *)(param_2[0x10] + 2) = auVar103._0_2_;
    *(short *)(param_2[0x10] + 4) = auVar103._4_2_;
    *(short *)(param_2[0x10] + 6) = auVar103._8_2_;
    *(short *)(param_2[0x10] + 8) = auVar103._12_2_;
    *(short *)(param_2[0x11] + 10) = auVar105._0_2_;
    *(short *)(param_2[0x11] + 0xc) = auVar105._4_2_;
    *(short *)(param_2[0x11] + 0xe) = auVar105._8_2_;
    *(short *)param_2[0x12] = auVar105._12_2_;
    *(short *)(param_2[0x11] + 2) = auVar102._0_2_;
    *(short *)(param_2[0x11] + 4) = auVar102._4_2_;
    *(short *)(param_2[0x11] + 6) = auVar102._8_2_;
    *(short *)(param_2[0x11] + 8) = auVar102._12_2_;
    auVar80._2_2_ = 0;
    auVar80._0_2_ = uVar197;
    auVar80._4_2_ = uVar18;
    auVar80._6_2_ = 0;
    auVar80._8_2_ = uVar19;
    auVar80._10_2_ = 0;
    auVar80._12_2_ = uVar20;
    auVar80._14_2_ = 0;
    auVar88 = NEON_ushl(auVar94,auVar67,4);
    uVar197 = *(ushort *)(param_2[0xd] + 2);
    uVar18 = *(undefined2 *)(param_2[0xd] + 4);
    uVar19 = *(undefined2 *)(param_2[0xd] + 6);
    uVar20 = *(undefined2 *)(param_2[0xd] + 8);
    auVar105 = NEON_ushl(auVar80,auVar67,4);
    auVar132._2_2_ = 0;
    auVar132._0_2_ = *(ushort *)(param_2[0xd] + 10);
    auVar132._4_2_ = *(undefined2 *)(param_2[0xd] + 0xc);
    auVar132._6_2_ = 0;
    auVar132._8_2_ = *(undefined2 *)(param_2[0xd] + 0xe);
    auVar132._10_2_ = 0;
    auVar132._12_2_ = *(undefined2 *)param_2[0xe];
    auVar132._14_2_ = 0;
    *(short *)(param_2[0x12] + 6) = *(short *)(param_2[0x12] + 6) << (ulong)(uVar43 & 0x1f);
    sVar180 = *(short *)(param_2[0x12] + 0xe);
    auVar119._2_2_ = 0;
    auVar119._0_2_ = uVar197;
    auVar119._4_2_ = uVar18;
    auVar119._6_2_ = 0;
    auVar119._8_2_ = uVar19;
    auVar119._10_2_ = 0;
    auVar119._12_2_ = uVar20;
    auVar119._14_2_ = 0;
    uVar197 = *(ushort *)(param_2[0xf] + 10);
    uVar18 = *(undefined2 *)(param_2[0xf] + 0xc);
    uVar19 = *(undefined2 *)(param_2[0xf] + 0xe);
    uVar20 = *(undefined2 *)param_2[0x10];
    auVar87 = NEON_ushl(auVar132,auVar67,4);
    auVar170._2_2_ = 0;
    auVar170._0_2_ = *(ushort *)(param_2[0xf] + 2);
    auVar170._4_2_ = *(undefined2 *)(param_2[0xf] + 4);
    auVar170._6_2_ = 0;
    auVar170._8_2_ = *(undefined2 *)(param_2[0xf] + 6);
    auVar170._10_2_ = 0;
    auVar170._12_2_ = *(undefined2 *)(param_2[0xf] + 8);
    auVar170._14_2_ = 0;
    *(short *)(param_2[0xc] + 10) = auVar88._0_2_;
    *(short *)(param_2[0xc] + 0xc) = auVar88._4_2_;
    *(short *)(param_2[0xc] + 0xe) = auVar88._8_2_;
    *(short *)param_2[0xd] = auVar88._12_2_;
    *(short *)(param_2[0xc] + 2) = auVar105._0_2_;
    *(short *)(param_2[0xc] + 4) = auVar105._4_2_;
    *(short *)(param_2[0xc] + 6) = auVar105._8_2_;
    *(short *)(param_2[0xc] + 8) = auVar105._12_2_;
    uVar200 = *(ushort *)(param_2[0xe] + 2);
    uVar21 = *(undefined2 *)(param_2[0xe] + 4);
    uVar22 = *(undefined2 *)(param_2[0xe] + 6);
    uVar23 = *(undefined2 *)(param_2[0xe] + 8);
    uVar203 = *(ushort *)(param_2[0xe] + 10);
    uVar24 = *(undefined2 *)(param_2[0xe] + 0xc);
    uVar25 = *(undefined2 *)(param_2[0xe] + 0xe);
    uVar26 = *(undefined2 *)param_2[0xf];
    *(short *)(param_2[0x12] + 0xe) = sVar180 << (ulong)(uVar43 & 0x1f);
    auVar95._2_2_ = 0;
    auVar95._0_2_ = uVar197;
    auVar95._4_2_ = uVar18;
    auVar95._6_2_ = 0;
    auVar95._8_2_ = uVar19;
    auVar95._10_2_ = 0;
    auVar95._12_2_ = uVar20;
    auVar95._14_2_ = 0;
    auVar151._2_2_ = 0;
    auVar151._0_2_ = uVar200;
    auVar151._4_2_ = uVar21;
    auVar151._6_2_ = 0;
    auVar151._8_2_ = uVar22;
    auVar151._10_2_ = 0;
    auVar151._12_2_ = uVar23;
    auVar151._14_2_ = 0;
    auVar81._2_2_ = 0;
    auVar81._0_2_ = uVar203;
    auVar81._4_2_ = uVar24;
    auVar81._6_2_ = 0;
    auVar81._8_2_ = uVar25;
    auVar81._10_2_ = 0;
    auVar81._12_2_ = uVar26;
    auVar81._14_2_ = 0;
    auVar103 = NEON_ushl(auVar119,auVar67,4);
    auVar86 = NEON_ushl(auVar95,auVar67,4);
    *(short *)(param_2[0x13] + 2) = *(short *)(param_2[0x13] + 2) << (ulong)(uVar43 & 0x1f);
    auVar88 = NEON_ushl(auVar81,auVar67,4);
    auVar102 = NEON_ushl(auVar151,auVar67,4);
    auVar105 = NEON_ushl(auVar170,auVar67,4);
    *(short *)(param_2[0x13] + 8) = sVar188 << (ulong)(uVar43 & 0x1f);
    sVar180 = *(short *)(param_2[0x13] + 0xe);
    auVar120._0_8_ =
         CONCAT26(auVar103._12_2_,CONCAT24(auVar103._8_2_,CONCAT22(auVar103._4_2_,auVar103._0_2_)));
    auVar120._8_2_ = auVar87._0_2_;
    auVar120._10_2_ = auVar87._4_2_;
    auVar120._12_2_ = auVar87._8_2_;
    auVar120._14_2_ = auVar87._12_2_;
    auVar82._0_8_ =
         CONCAT26(auVar102._12_2_,CONCAT24(auVar102._8_2_,CONCAT22(auVar102._4_2_,auVar102._0_2_)));
    auVar82._8_2_ = auVar88._0_2_;
    auVar82._10_2_ = auVar88._4_2_;
    auVar82._12_2_ = auVar88._8_2_;
    auVar82._14_2_ = auVar88._12_2_;
    auVar68._0_8_ =
         CONCAT26(auVar105._12_2_,CONCAT24(auVar105._8_2_,CONCAT22(auVar105._4_2_,auVar105._0_2_)));
    auVar68._8_2_ = auVar86._0_2_;
    auVar68._10_2_ = auVar86._4_2_;
    auVar68._12_2_ = auVar86._8_2_;
    auVar68._14_2_ = auVar86._12_2_;
    *(long *)(param_2[0xd] + 10) = auVar120._8_8_;
    *(undefined8 *)(param_2[0xd] + 2) = auVar120._0_8_;
    *(long *)(param_2[0xe] + 10) = auVar82._8_8_;
    *(undefined8 *)(param_2[0xe] + 2) = auVar82._0_8_;
    *(long *)(param_2[0xf] + 10) = auVar68._8_8_;
    *(undefined8 *)(param_2[0xf] + 2) = auVar68._0_8_;
    *(short *)(param_2[0x13] + 0xe) = sVar180 << (ulong)(uVar43 & 0x1f);
  }
  if (lVar44 == 0) {
    param_3[0] = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = 0;
    param_3[4] = 0;
    param_3[5] = 0;
    param_3[6] = 0;
    param_3[7] = 0;
  }
  else {
    sVar180 = FUN_0125e82c(lVar44);
    uVar48 = (ulong)sVar180;
    lVar44 = lVar44 << (uVar48 & 0x3f);
    lVar46 = lVar51 * 2 << (uVar48 & 0x3f);
    local_74 = (short)((ulong)lVar44 >> 0x10);
    uVar61 = (lVar44 << 0x20) >> 0x30;
    local_86 = (ushort)((ulong)lVar46 >> 0x10);
    uVar64 = (lVar46 << 0x20) >> 0x30;
    uVar197 = 0x7fff;
    if (((uint)((ulong)lVar46 >> 0x10) & 0xffff) != 0x8000) {
      uVar197 = -local_86;
    }
    if (-1 < lVar46 << 0x20) {
      uVar197 = local_86;
    }
    iVar65 = (int)(short)uVar197;
    uVar63 = 0xffffffffffffffff;
    local_84 = (short)((ulong)(lVar54 * 2 << (uVar48 & 0x3f)) >> 0x10);
    local_82 = (undefined2)((ulong)(lVar56 * 2 << (uVar48 & 0x3f)) >> 0x10);
    local_80 = (undefined2)((ulong)(lVar47 * 2 << (uVar48 & 0x3f)) >> 0x10);
    local_7e = (undefined2)((ulong)(lVar53 * 2 << (uVar48 & 0x3f)) >> 0x10);
    local_7c = (undefined2)((ulong)(lVar45 * 2 << (uVar48 & 0x3f)) >> 0x10);
    local_7a = (undefined2)((ulong)(lVar60 * 2 << (uVar48 & 0x3f)) >> 0x10);
    local_64 = (undefined2)((ulong)(lVar49 * 2 << (uVar48 & 0x3f)) >> 0x10);
    psVar62 = param_3;
    local_72 = local_86;
    local_70 = local_84;
    local_6e = local_82;
    local_6c = local_80;
    local_6a = local_7e;
    local_68 = local_7c;
    local_66 = local_7a;
    if (iVar65 <= local_74) {
      uVar48 = 1;
      lVar46 = 7;
      do {
        uVar63 = uVar48;
        lVar44 = lVar46 + -1;
        if (lVar46 == 0 || lVar44 == 0) {
          lVar46 = 1;
        }
        sVar188 = FUN_0125e920(iVar65,uVar61 & 0xffffffff);
        sVar180 = -sVar188;
        if ((short)uVar64 < 1) {
          sVar180 = sVar188;
        }
        *psVar62 = sVar180;
        if (uVar63 == 8) goto LAB_0125f690;
        lVar45 = (long)sVar180;
        lVar47 = lVar45 * (short)uVar64;
        uVar197 = (ushort)(-lVar47 - 0x4001U >> 0xf) ^ 0xffff;
        if (-0x4001 < lVar47) {
          uVar197 = (ushort)(lVar47 + 0x4000U >> 0xf);
        }
        uVar43 = (int)(short)uVar197 + (int)(short)uVar61;
        if (0x7ffe < (int)uVar43) {
          uVar43 = 0x7fff;
        }
        if ((int)uVar43 < -0x7fff) {
          uVar43 = 0xffff8000;
        }
        uVar61 = (ulong)uVar43;
        if (uVar63 < 8) {
          psVar50 = (short *)((ulong)auStack_88 | 2);
          psVar52 = &local_70;
          do {
            sVar180 = *psVar50;
            lVar47 = sVar180 * lVar45;
            uVar197 = (ushort)(-lVar47 - 0x4001U >> 0xf) ^ 0xffff;
            if (-0x4001 < lVar47) {
              uVar197 = (ushort)(lVar47 + 0x4000U >> 0xf);
            }
            iVar65 = (int)*psVar52 + (int)(short)uVar197;
            lVar47 = *psVar52 * lVar45;
            if (0x7ffe < iVar65) {
              iVar65 = 0x7fff;
            }
            if (iVar65 < -0x7fff) {
              iVar65 = -0x8000;
            }
            uVar197 = (ushort)(-lVar47 - 0x4001U >> 0xf) ^ 0xffff;
            if (-0x4001 < lVar47) {
              uVar197 = (ushort)(lVar47 + 0x4000U >> 0xf);
            }
            psVar52[-1] = (short)iVar65;
            psVar52 = psVar52 + 1;
            iVar65 = (int)(short)uVar197 + (int)sVar180;
            if (0x7ffe < iVar65) {
              iVar65 = 0x7fff;
            }
            if (iVar65 < -0x7fff) {
              iVar65 = -0x8000;
            }
            lVar46 = lVar46 + -1;
            *psVar50 = (short)iVar65;
            psVar50 = psVar50 + 1;
          } while (lVar46 != 0);
          uVar64 = (ulong)local_72;
        }
        sVar188 = (short)uVar64;
        psVar62 = psVar62 + 1;
        sVar180 = 0x7fff;
        if (((uint)uVar64 & 0xffff) != 0x8000) {
          sVar180 = -sVar188;
        }
        if (-1 < sVar188) {
          sVar180 = sVar188;
        }
        iVar65 = (int)sVar180;
        uVar48 = uVar63 + 1;
        lVar46 = lVar44;
      } while (iVar65 <= (short)uVar43);
      if (8 < (uint)(uVar63 + 1)) goto LAB_0125f690;
      uVar63 = ~uVar63;
    }
    memset(psVar62,0,uVar63 * 2 + 0x12 & 0x1fffffffe);
  }
LAB_0125f690:
  sVar180 = *param_3;
  uVar43 = 0x7fff;
  if (sVar180 != -0x8000) {
    uVar43 = -(int)sVar180;
  }
  if (-1 < sVar180) {
    uVar43 = (int)sVar180;
  }
  sVar188 = (short)uVar43;
  if (sVar188 < 0x5666) {
    sVar188 = sVar188 >> 1;
  }
  else if ((uVar43 & 0xffff) < 0x799a) {
    sVar188 = sVar188 + -0x2b33;
  }
  else {
    sVar188 = sVar188 * 4 + 0x6800;
  }
  sVar191 = param_3[1];
  uVar43 = 0x7fff;
  if (sVar191 != -0x8000) {
    uVar43 = -(int)sVar191;
  }
  if (-1 < sVar191) {
    uVar43 = (int)sVar191;
  }
  sVar194 = (short)uVar43;
  if (sVar194 < 0x5666) {
    sVar194 = sVar194 >> 1;
  }
  else if ((uVar43 & 0xffff) < 0x799a) {
    sVar194 = sVar194 + -0x2b33;
  }
  else {
    sVar194 = sVar194 * 4 + 0x6800;
  }
  sVar97 = param_3[2];
  uVar43 = 0x7fff;
  if (sVar97 != -0x8000) {
    uVar43 = -(int)sVar97;
  }
  if (-1 < sVar97) {
    uVar43 = (int)sVar97;
  }
  sVar98 = (short)uVar43;
  if (sVar98 < 0x5666) {
    sVar98 = sVar98 >> 1;
  }
  else if ((uVar43 & 0xffff) < 0x799a) {
    sVar98 = sVar98 + -0x2b33;
  }
  else {
    sVar98 = sVar98 * 4 + 0x6800;
  }
  sVar99 = param_3[3];
  uVar43 = 0x7fff;
  if (sVar99 != -0x8000) {
    uVar43 = -(int)sVar99;
  }
  if (-1 < sVar99) {
    uVar43 = (int)sVar99;
  }
  sVar100 = (short)uVar43;
  if (sVar100 < 0x5666) {
    sVar100 = sVar100 >> 1;
  }
  else if ((uVar43 & 0xffff) < 0x799a) {
    sVar100 = sVar100 + -0x2b33;
  }
  else {
    sVar100 = sVar100 * 4 + 0x6800;
  }
  sVar138 = param_3[4];
  uVar43 = 0x7fff;
  if (sVar138 != -0x8000) {
    uVar43 = -(int)sVar138;
  }
  if (-1 < sVar138) {
    uVar43 = (int)sVar138;
  }
  sVar152 = (short)uVar43;
  if (sVar152 < 0x5666) {
    sVar152 = sVar152 >> 1;
  }
  else if ((uVar43 & 0xffff) < 0x799a) {
    sVar152 = sVar152 + -0x2b33;
  }
  else {
    sVar152 = sVar152 * 4 + 0x6800;
  }
  sVar153 = param_3[5];
  uVar43 = 0x7fff;
  if (sVar153 != -0x8000) {
    uVar43 = -(int)sVar153;
  }
  if (-1 < sVar153) {
    uVar43 = (int)sVar153;
  }
  sVar154 = (short)uVar43;
  if (sVar154 < 0x5666) {
    sVar154 = sVar154 >> 1;
  }
  else if ((uVar43 & 0xffff) < 0x799a) {
    sVar154 = sVar154 + -0x2b33;
  }
  else {
    sVar154 = sVar154 * 4 + 0x6800;
  }
  sVar214 = param_3[6];
  uVar43 = 0x7fff;
  if (sVar214 != -0x8000) {
    uVar43 = -(int)sVar214;
  }
  if (-1 < sVar214) {
    uVar43 = (int)sVar214;
  }
  sVar215 = (short)uVar43;
  if (sVar215 < 0x5666) {
    sVar215 = sVar215 >> 1;
  }
  else if ((uVar43 & 0xffff) < 0x799a) {
    sVar215 = sVar215 + -0x2b33;
  }
  else {
    sVar215 = sVar215 * 4 + 0x6800;
  }
  sVar121 = param_3[7];
  uVar43 = 0x7fff;
  if (sVar121 != -0x8000) {
    uVar43 = -(int)sVar121;
  }
  if (-1 < sVar121) {
    uVar43 = (int)sVar121;
  }
  sVar122 = (short)uVar43;
  if (sVar122 < 0x5666) {
    sVar122 = sVar122 >> 1;
  }
  else if ((uVar43 & 0xffff) < 0x799a) {
    sVar122 = sVar122 + -0x2b33;
  }
  else {
    sVar122 = sVar122 * 4 + 0x6800;
  }
  sVar123 = -sVar215;
  if (-1 < sVar214) {
    sVar123 = sVar215;
  }
  sVar214 = -sVar154;
  if (-1 < sVar153) {
    sVar214 = sVar154;
  }
  sVar153 = -sVar152;
  if (-1 < sVar138) {
    sVar153 = sVar152;
  }
  sVar138 = -sVar100;
  if (-1 < sVar99) {
    sVar138 = sVar100;
  }
  sVar99 = -sVar98;
  if (-1 < sVar97) {
    sVar99 = sVar98;
  }
  sVar97 = -sVar194;
  if (-1 < sVar191) {
    sVar97 = sVar194;
  }
  sVar191 = -sVar188;
  if (-1 < sVar180) {
    sVar191 = sVar188;
  }
  sVar180 = -sVar122;
  if (-1 < sVar121) {
    sVar180 = sVar122;
  }
  iVar65 = (int)((ulong)((long)sVar153 * 0x6d1800000000 + 0x5e000000000000) >> 0x20) + 0x1000000;
  iVar71 = (int)((ulong)((long)sVar214 * 0x780000000000 + -0x700000000000000) >> 0x20) + 0x1000000;
  iVar72 = (int)((ulong)((long)sVar123 * 0x42ac00000000 + -0x155000000000000) >> 0x20) + 0x1000000;
  iVar73 = (int)((ulong)((long)sVar180 * 0x469800000000 + -0x478000000000000) >> 0x20) + 0x1000000;
  iVar74 = sVar191 * 0xa000 + 0x1000000;
  iVar83 = (int)(((ulong)(uint)(sVar97 * 5) << 0x2d) >> 0x20) + 0x1000000;
  iVar84 = (int)(((ulong)(uint)(sVar99 * 5) << 0x2d) + 0x800000000000000 >> 0x20) + 0x1000000;
  iVar85 = (int)(((ulong)(uint)(sVar138 * 5) << 0x2d) + -0xa00000000000000 >> 0x20) + 0x1000000;
  sVar180 = (short)(iVar74 >> 0x19) + 0x20;
  sVar188 = (short)(iVar83 >> 0x19) + 0x20;
  sVar191 = (short)(iVar84 >> 0x19) + 0x10;
  sVar194 = (short)(iVar85 >> 0x19) + 0x10;
  sVar97 = (short)(iVar65 >> 0x19) + 8;
  sVar98 = (short)(iVar71 >> 0x19) + 8;
  sVar99 = (short)(iVar72 >> 0x19) + 4;
  sVar100 = (short)(iVar73 >> 0x19) + 4;
  auVar69._2_2_ = -(ushort)(0x3fffffff < iVar83);
  auVar69._0_2_ = -(ushort)(0x3fffffff < iVar74);
  auVar69._4_2_ = -(ushort)(0x1fffffff < iVar84);
  auVar69._6_2_ = -(ushort)(0x1fffffff < iVar85);
  auVar69._8_2_ = -(ushort)(0xfffffff < iVar65);
  auVar69._10_2_ = -(ushort)(0xfffffff < iVar71);
  auVar69._12_2_ = -(ushort)(0x7ffffff < iVar72);
  auVar69._14_2_ = -(ushort)(0x7ffffff < iVar73);
  auVar70[0] = (byte)sVar180 & ~(byte)-(ushort)(iVar74 < -0x40000000);
  auVar70[1] = (byte)((ushort)sVar180 >> 8) & ~(byte)((ushort)-(ushort)(iVar74 < -0x40000000) >> 8);
  auVar70[2] = (byte)sVar188 & ~(byte)-(ushort)(iVar83 < -0x40000000);
  auVar70[3] = (byte)((ushort)sVar188 >> 8) & ~(byte)((ushort)-(ushort)(iVar83 < -0x40000000) >> 8);
  auVar70[4] = (byte)sVar191 & ~(byte)-(ushort)(iVar84 < -0x20000000);
  auVar70[5] = (byte)((ushort)sVar191 >> 8) & ~(byte)((ushort)-(ushort)(iVar84 < -0x20000000) >> 8);
  auVar70[6] = (byte)sVar194 & ~(byte)-(ushort)(iVar85 < -0x20000000);
  auVar70[7] = (byte)((ushort)sVar194 >> 8) & ~(byte)((ushort)-(ushort)(iVar85 < -0x20000000) >> 8);
  auVar70[8] = (byte)sVar97 & ~(byte)-(uint)(iVar65 < -0x10000000);
  auVar70[9] = (byte)((ushort)sVar97 >> 8) & ~(byte)(-(uint)(iVar65 < -0x10000000) >> 8);
  auVar70[10] = (byte)sVar98 & ~(byte)-(uint)(iVar71 < -0x10000000);
  auVar70[0xb] = (byte)((ushort)sVar98 >> 8) & ~(byte)(-(uint)(iVar71 < -0x10000000) >> 8);
  auVar70[0xc] = (byte)sVar99 & ~(byte)-(uint)(iVar72 < -0x8000000);
  auVar70[0xd] = (byte)((ushort)sVar99 >> 8) & ~(byte)(-(uint)(iVar72 < -0x8000000) >> 8);
  auVar70[0xe] = (byte)sVar100 & ~(byte)-(uint)(iVar73 < -0x8000000);
  auVar70[0xf] = (byte)((ushort)sVar100 >> 8) & ~(byte)(-(uint)(iVar73 < -0x8000000) >> 8);
  auVar96._8_8_ = 0x70007000f000f;
  auVar96._0_8_ = 0x1f001f003f003f;
  auVar70 = auVar70 ^ (auVar70 ^ auVar96) & auVar69;
  *(long *)(param_3 + 4) = auVar70._8_8_;
  *(long *)param_3 = auVar70._0_8_;
  return;
}

