// rea decompile_all
// name: FUN_01248f9c
// address: 0x1248f9c
// body: available
// range: 0x1248f9c-0x124ae1f inclusive
// range: 0x124ae60-0x124c7ef inclusive
// range: 0x124da64-0x124daa3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0124a0fc) */
/* WARNING: Removing unreachable block (ram,0x0124a2c0) */
/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_01248f9c(short *param_1,long param_2,ushort *param_3,float *param_4,short param_5)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  float *pfVar4;
  float *pfVar5;
  undefined8 *puVar6;
  float *pfVar7;
  short *psVar8;
  ushort uVar9;
  uint uVar10;
  ushort uVar11;
  int iVar12;
  short sVar13;
  short sVar14;
  int iVar15;
  undefined1 (*pauVar16) [12];
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  float *pfVar21;
  undefined2 *puVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [14];
  undefined1 auVar27 [14];
  undefined1 auVar28 [14];
  undefined1 auVar29 [14];
  undefined1 auVar30 [14];
  undefined1 auVar31 [14];
  undefined1 auVar32 [14];
  undefined1 auVar33 [14];
  undefined1 auVar34 [14];
  ushort uVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  byte bVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  bool bVar45;
  bool bVar46;
  bool bVar47;
  ushort uVar48;
  uint uVar49;
  undefined4 uVar50;
  int iVar51;
  long lVar52;
  float *pfVar53;
  int iVar54;
  undefined8 *puVar55;
  float *pfVar56;
  float *pfVar57;
  float *pfVar58;
  ushort *puVar59;
  ulong uVar60;
  undefined1 (*pauVar61) [16];
  ulong uVar62;
  ulong uVar63;
  long lVar64;
  uint uVar65;
  ulong uVar66;
  ulong uVar67;
  ulong uVar68;
  ulong uVar69;
  ulong uVar70;
  uint uVar71;
  uint uVar72;
  float *pfVar73;
  ulong uVar74;
  float *pfVar75;
  ulong uVar76;
  ulong uVar77;
  undefined1 (*pauVar78) [16];
  ulong uVar79;
  float *pfVar80;
  ulong uVar81;
  int iVar82;
  float *pfVar83;
  long lVar84;
  float *pfVar85;
  float *pfVar86;
  short sVar87;
  short sVar88;
  short sVar89;
  float fVar90;
  short sVar99;
  undefined8 uVar91;
  double dVar92;
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  short sVar98;
  short sVar100;
  undefined1 auVar97 [16];
  float fVar101;
  undefined8 uVar102;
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
  float fVar120;
  float fVar121;
  double dVar122;
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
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
  short sVar151;
  short sVar162;
  short sVar163;
  short sVar164;
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  undefined1 auVar154 [16];
  undefined1 auVar155 [16];
  undefined1 auVar156 [16];
  undefined1 auVar157 [16];
  undefined1 auVar158 [16];
  undefined1 auVar159 [16];
  undefined1 auVar160 [16];
  undefined1 auVar161 [16];
  undefined1 auVar165 [16];
  undefined1 auVar166 [16];
  undefined1 auVar167 [16];
  undefined1 auVar168 [16];
  undefined1 auVar169 [16];
  undefined1 auVar170 [16];
  undefined1 auVar171 [16];
  undefined1 auVar172 [16];
  undefined1 auVar173 [16];
  undefined1 auVar174 [16];
  undefined1 auVar175 [16];
  undefined1 auVar176 [16];
  undefined1 auVar177 [16];
  undefined1 auVar178 [16];
  undefined1 auVar179 [16];
  undefined1 auVar180 [16];
  undefined1 auVar181 [16];
  undefined1 auVar182 [16];
  undefined1 auVar183 [16];
  undefined1 auVar184 [16];
  undefined1 auVar185 [16];
  undefined1 auVar186 [16];
  undefined1 auVar187 [16];
  undefined1 auVar188 [16];
  undefined1 auVar189 [16];
  undefined1 auVar190 [16];
  undefined1 auVar191 [16];
  undefined1 auVar192 [16];
  undefined1 auVar193 [16];
  undefined1 auVar194 [16];
  undefined1 auVar195 [16];
  undefined1 auVar196 [16];
  undefined1 auVar197 [16];
  undefined1 auVar198 [16];
  undefined1 auVar199 [16];
  undefined1 auVar200 [16];
  undefined1 auVar201 [16];
  undefined1 auVar202 [16];
  undefined1 auVar203 [16];
  float fVar204;
  float fVar205;
  int iVar206;
  float fVar207;
  float fVar208;
  float fVar209;
  float fVar210;
  float fVar211;
  float fVar212;
  short sVar213;
  short sVar214;
  short sVar215;
  short sVar216;
  float fVar217;
  float fVar218;
  float fVar219;
  float fVar220;
  double dVar221;
  short sVar222;
  short sVar238;
  undefined8 uVar223;
  short sVar236;
  short sVar237;
  undefined1 auVar224 [16];
  undefined1 auVar225 [16];
  undefined1 auVar226 [16];
  undefined1 auVar227 [16];
  undefined1 auVar228 [16];
  undefined1 auVar229 [16];
  undefined1 auVar230 [16];
  undefined1 auVar231 [16];
  undefined1 auVar232 [16];
  undefined1 auVar233 [16];
  undefined1 auVar234 [16];
  undefined1 auVar235 [16];
  float fVar239;
  undefined8 uVar240;
  undefined1 auVar242 [16];
  undefined1 auVar243 [16];
  undefined8 uVar241;
  undefined1 auVar244 [16];
  undefined1 auVar245 [16];
  undefined1 auVar246 [16];
  undefined1 auVar247 [16];
  float fVar248;
  undefined8 uVar249;
  undefined1 auVar251 [16];
  undefined1 auVar252 [16];
  undefined1 auVar253 [16];
  undefined1 auVar254 [16];
  undefined8 uVar250;
  undefined1 auVar255 [16];
  undefined1 auVar256 [16];
  undefined1 auVar257 [16];
  undefined1 auVar258 [16];
  undefined1 auVar259 [16];
  float fVar260;
  float fVar261;
  undefined1 auVar262 [16];
  undefined1 auVar263 [16];
  undefined1 auVar264 [16];
  undefined1 auVar265 [16];
  undefined1 auVar266 [16];
  undefined1 auVar267 [16];
  undefined1 auVar268 [16];
  undefined1 auVar269 [16];
  undefined1 auVar270 [16];
  short sVar271;
  float fVar272;
  float fVar273;
  short sVar283;
  short sVar284;
  undefined1 auVar274 [16];
  short sVar282;
  undefined1 auVar275 [16];
  undefined1 auVar276 [16];
  undefined1 auVar277 [16];
  undefined1 auVar278 [16];
  undefined1 auVar279 [16];
  undefined1 auVar280 [16];
  undefined1 auVar281 [16];
  float fVar285;
  float fVar286;
  undefined1 auVar287 [16];
  undefined1 auVar288 [16];
  undefined1 auVar289 [16];
  undefined1 auVar290 [16];
  float fVar291;
  float fVar292;
  undefined1 auVar293 [16];
  undefined1 auVar294 [16];
  undefined1 auVar295 [16];
  float fVar296;
  float fVar297;
  undefined1 auVar298 [16];
  undefined1 auVar299 [16];
  undefined1 auVar300 [16];
  undefined1 auVar301 [16];
  short sVar302;
  float fVar303;
  float fVar304;
  short sVar308;
  short sVar309;
  undefined1 auVar305 [16];
  short sVar307;
  undefined1 auVar306 [16];
  float fVar310;
  undefined8 uVar311;
  float fVar312;
  undefined1 auVar313 [16];
  float fVar314;
  undefined8 uVar315;
  undefined1 auVar316 [16];
  undefined1 auVar317 [16];
  undefined1 auVar318 [16];
  short sVar319;
  float fVar320;
  short sVar324;
  short sVar325;
  undefined1 auVar321 [16];
  short sVar323;
  undefined1 auVar322 [16];
  float fVar326;
  undefined1 auVar327 [16];
  float fVar328;
  undefined1 auVar329 [16];
  undefined1 auVar330 [16];
  undefined1 auVar331 [16];
  undefined8 uVar332;
  undefined1 auVar333 [16];
  undefined1 auVar334 [16];
  float local_259c;
  float *local_2450;
  int local_2430;
  int local_2410;
  int local_23e0;
  float *local_23c8;
  undefined4 local_23c0;
  short asStack_23b4 [2];
  undefined8 local_23b0 [2];
  undefined8 uStack_239a;
  short local_2392;
  undefined8 local_2390 [2];
  undefined8 uStack_237a;
  short local_2372;
  ushort local_2370 [8];
  undefined8 local_2360;
  undefined8 local_2358;
  undefined8 local_2350;
  undefined8 uStack_2348;
  undefined8 local_2340;
  undefined8 uStack_2338;
  undefined8 local_2330;
  undefined8 local_2328;
  undefined8 local_2320;
  undefined8 uStack_2318;
  undefined8 local_2310;
  undefined8 local_2308;
  undefined8 local_2300;
  undefined8 uStack_22f8;
  ushort auStack_22f0 [4];
  undefined1 local_22e8 [136];
  short local_2260;
  short sStack_225e;
  short sStack_225c;
  short sStack_225a;
  undefined2 local_2258;
  ushort uStack_2256;
  short sStack_2254;
  short sStack_2252;
  short sStack_2250;
  short sStack_224e;
  short sStack_224c;
  short sStack_224a;
  undefined2 uStack_2248;
  ushort uStack_2246;
  short sStack_2244;
  short sStack_2242;
  short sStack_2240;
  short sStack_223e;
  short sStack_223c;
  short sStack_223a;
  undefined2 uStack_2238;
  ushort uStack_2236;
  short sStack_2234;
  short sStack_2232;
  short sStack_2230;
  short sStack_222e;
  short sStack_222c;
  short sStack_222a;
  undefined2 uStack_2228;
  ushort uStack_2226;
  short sStack_2224;
  short sStack_2222;
  undefined8 uStack_2220;
  undefined8 uStack_2218;
  undefined8 uStack_2210;
  undefined8 uStack_2208;
  undefined8 uStack_2200;
  undefined8 uStack_21f8;
  undefined8 uStack_21f0;
  undefined8 uStack_21e8;
  int iStack_2058;
  uint local_2054;
  undefined2 local_2050 [2];
  undefined2 uStack_204c;
  undefined2 uStack_2048;
  undefined2 uStack_2044;
  undefined2 local_2040;
  undefined2 local_203c;
  undefined2 local_2038;
  undefined2 uStack_2034;
  float local_2024;
  float local_2020;
  float local_2010;
  float fStack_200c;
  float local_2008;
  float local_2004;
  float local_2000;
  float local_1ffc;
  float local_1ff8;
  float local_1ff4;
  float local_1ff0;
  float local_1fec;
  float local_1fe8;
  float local_1fe4;
  float local_1fe0;
  float local_1fdc;
  undefined8 local_1fd8;
  float local_1fd0;
  float fStack_1fcc;
  float fStack_1fc8;
  float fStack_1fc4;
  float local_1fc0;
  float local_1fbc;
  float local_1fb8;
  float local_1fb4;
  float local_1fb0;
  float fStack_1fac;
  float fStack_1fa8;
  float fStack_1fa4;
  float local_1fa0;
  float local_1f9c;
  float local_1f98;
  float local_1f94;
  float local_1f88;
  undefined8 local_1f84;
  undefined8 uStack_1f7c;
  undefined8 local_1f74;
  undefined8 uStack_1f6c;
  undefined8 local_1f64;
  undefined8 uStack_1f5c;
  undefined8 local_1f54;
  undefined8 uStack_1f4c;
  float local_1f44;
  float local_1f40;
  float fStack_1f3c;
  float fStack_1f38;
  float fStack_1f34;
  float local_1f30;
  float fStack_1f2c;
  float fStack_1f28;
  float fStack_1f24;
  float local_1f20;
  float fStack_1f1c;
  float fStack_1f18;
  float fStack_1f14;
  float local_1f10;
  float fStack_1f0c;
  float fStack_1f08;
  float fStack_1f04;
  undefined1 auStack_1f00 [256];
  float local_1e00 [4];
  float fStack_1df0;
  float local_1dec;
  float fStack_1de8;
  float fStack_1de4;
  float fStack_1de0;
  undefined1 local_1ddc [16];
  undefined1 local_1dcc [16];
  float local_1dbc;
  float fStack_1db8;
  float fStack_1db4;
  float fStack_1db0;
  float local_1dac;
  float fStack_1da8;
  float fStack_1da4;
  float fStack_1da0;
  float local_1d9c;
  float fStack_1d98;
  float fStack_1d94;
  float fStack_1d90;
  float local_1d8c;
  float fStack_1d88;
  float fStack_1d84;
  float fStack_1d80;
  float local_1d7c;
  float fStack_1d78;
  float fStack_1d74;
  float fStack_1d70;
  float local_1d6c;
  float fStack_1d68;
  float fStack_1d64;
  float fStack_1d60;
  float local_1d5c;
  float fStack_1d58;
  float fStack_1d54;
  float fStack_1d50;
  float local_1d4c;
  float fStack_1d48;
  float fStack_1d44;
  float fStack_1d40;
  float local_1d3c;
  float fStack_1d38;
  float fStack_1d34;
  float fStack_1d30;
  float local_1d2c;
  float fStack_1d28;
  float fStack_1d24;
  float fStack_1d20;
  float local_1d1c;
  float fStack_1d18;
  float fStack_1d14;
  float fStack_1d10;
  float local_1d0c;
  float local_1d08;
  float local_1d04;
  float local_1d00 [4];
  float fStack_1cf0;
  float local_1cec;
  float fStack_1ce8;
  float fStack_1ce4;
  float fStack_1ce0;
  float local_1cdc;
  float fStack_1cd8;
  float fStack_1cd4;
  float fStack_1cd0;
  float local_1ccc;
  float fStack_1cc8;
  float fStack_1cc4;
  float fStack_1cc0;
  float local_1cbc;
  float fStack_1cb8;
  float fStack_1cb4;
  float fStack_1cb0;
  float local_1cac;
  float fStack_1ca8;
  float fStack_1ca4;
  float fStack_1ca0;
  float local_1c9c;
  float fStack_1c98;
  float fStack_1c94;
  float fStack_1c90;
  float local_1c8c;
  float fStack_1c88;
  float fStack_1c84;
  float fStack_1c80;
  float local_1c7c;
  float fStack_1c78;
  float fStack_1c74;
  float fStack_1c70;
  float local_1c6c;
  float fStack_1c68;
  float fStack_1c64;
  float fStack_1c60;
  float local_1c5c;
  float fStack_1c58;
  float fStack_1c54;
  float fStack_1c50;
  float local_1c4c;
  float fStack_1c48;
  float fStack_1c44;
  float fStack_1c40;
  float local_1c3c;
  float fStack_1c38;
  float fStack_1c34;
  float fStack_1c30;
  float local_1c2c;
  float fStack_1c28;
  float fStack_1c24;
  float fStack_1c20;
  float local_1c1c;
  float fStack_1c18;
  float fStack_1c14;
  float fStack_1c10;
  float local_1c0c;
  float local_1c08;
  float local_1c04;
  float local_1c00;
  float afStack_1bfc [2];
  float afStack_1bf4 [41];
  undefined8 local_1b50;
  undefined8 local_1b48;
  float fStack_1b40;
  float fStack_1b3c;
  float fStack_1b38;
  float fStack_1b34;
  float fStack_1b30;
  float fStack_1b2c;
  float fStack_1b28;
  float fStack_1b24;
  float fStack_1b20;
  float fStack_1b1c;
  float fStack_1b18;
  float fStack_1b14;
  float fStack_1b10;
  float fStack_1b0c;
  float fStack_1b08;
  float fStack_1b04;
  float local_1b00 [17];
  undefined1 auStack_1abc [4];
  undefined8 uStack_1ab8;
  undefined8 uStack_1ab0;
  undefined8 uStack_1aa8;
  undefined8 local_1aa0;
  undefined8 uStack_1a98;
  undefined8 uStack_1a90;
  undefined8 uStack_1a88;
  undefined8 local_1a80;
  undefined8 uStack_1a78;
  undefined8 uStack_1a70;
  undefined8 uStack_1a68;
  undefined8 local_1a60;
  undefined8 uStack_1a58;
  undefined8 uStack_1a50;
  undefined8 uStack_1a48;
  undefined8 local_1a40;
  undefined8 uStack_1a38;
  undefined8 uStack_1a30;
  undefined8 uStack_1a28;
  undefined8 local_1a20;
  undefined8 uStack_1a18;
  undefined8 uStack_1a10;
  float local_1a08 [34];
  undefined8 local_1980;
  undefined8 uStack_1978;
  undefined8 uStack_1970;
  undefined8 uStack_1968;
  undefined8 local_1960;
  undefined8 uStack_1958;
  undefined8 uStack_1950;
  undefined8 uStack_1948;
  undefined8 local_1940;
  undefined8 uStack_1938;
  undefined8 uStack_1930;
  undefined8 uStack_1928;
  undefined8 local_1920;
  undefined8 uStack_1918;
  undefined8 uStack_1910;
  undefined8 uStack_1908;
  float local_1900 [64];
  float local_1800 [13];
  undefined8 local_17cc;
  undefined8 uStack_17c4;
  float local_17bc;
  float fStack_17b8;
  float fStack_17b4;
  float fStack_17b0;
  undefined8 local_17ac;
  undefined8 uStack_17a4;
  float local_179c;
  float fStack_1798;
  float fStack_1794;
  float fStack_1790;
  float local_178c;
  float fStack_1788;
  float fStack_1784;
  float fStack_1780;
  float local_177c;
  float fStack_1778;
  float fStack_1774;
  float fStack_1770;
  float local_176c;
  float fStack_1768;
  float fStack_1764;
  float fStack_1760;
  float local_175c;
  float fStack_1758;
  float fStack_1754;
  float fStack_1750;
  float local_174c;
  float fStack_1748;
  float fStack_1744;
  float fStack_1740;
  float local_173c;
  float fStack_1738;
  float fStack_1734;
  float fStack_1730;
  float local_172c;
  float fStack_1728;
  float fStack_1724;
  float fStack_1720;
  float local_171c;
  float fStack_1718;
  float fStack_1714;
  float fStack_1710;
  float local_170c;
  float local_1708;
  float local_1704;
  float local_1700 [2];
  undefined8 uStack_16f8;
  float local_16f0;
  float local_16ec;
  float fStack_16e8;
  float fStack_16e4;
  float fStack_16e0;
  float local_16dc;
  float fStack_16d8;
  float fStack_16d4;
  float fStack_16d0;
  float local_16cc;
  float fStack_16c8;
  float fStack_16c4;
  float fStack_16c0;
  float local_16bc;
  float fStack_16b8;
  float fStack_16b4;
  float fStack_16b0;
  float local_16ac;
  float fStack_16a8;
  float fStack_16a4;
  float fStack_16a0;
  float local_169c;
  float fStack_1698;
  float fStack_1694;
  float fStack_1690;
  float local_168c;
  float fStack_1688;
  float fStack_1684;
  float fStack_1680;
  float local_167c;
  float fStack_1678;
  float fStack_1674;
  float fStack_1670;
  float local_166c;
  float fStack_1668;
  float fStack_1664;
  float fStack_1660;
  float local_165c;
  float fStack_1658;
  float fStack_1654;
  float fStack_1650;
  float local_164c;
  float fStack_1648;
  float fStack_1644;
  float fStack_1640;
  float local_163c;
  float fStack_1638;
  float fStack_1634;
  float fStack_1630;
  float local_162c;
  float fStack_1628;
  float fStack_1624;
  float fStack_1620;
  float local_161c;
  float fStack_1618;
  float fStack_1614;
  float fStack_1610;
  float local_160c;
  float local_1608;
  float local_1604;
  undefined8 local_1600;
  float fStack_15f8;
  float fStack_15f4;
  float fStack_15f0;
  float fStack_15ec;
  float fStack_15e8;
  float fStack_15e4;
  float local_15e0;
  float fStack_15dc;
  float fStack_15d8;
  float fStack_15d4;
  float fStack_15d0;
  float fStack_15cc;
  float fStack_15c8;
  float fStack_15c4;
  float local_15c0;
  float fStack_15bc;
  float fStack_15b8;
  float fStack_15b4;
  float fStack_15b0;
  float fStack_15ac;
  float fStack_15a8;
  float fStack_15a4;
  float local_15a0;
  float fStack_159c;
  float fStack_1598;
  float fStack_1594;
  float fStack_1590;
  float fStack_158c;
  float fStack_1588;
  float fStack_1584;
  float local_1580;
  float fStack_157c;
  float fStack_1578;
  float fStack_1574;
  float fStack_1570;
  float fStack_156c;
  float fStack_1568;
  float fStack_1564;
  float local_1560;
  float fStack_155c;
  float fStack_1558;
  float fStack_1554;
  float fStack_1550;
  float fStack_154c;
  float fStack_1548;
  float fStack_1544;
  undefined8 local_1540;
  undefined8 uStack_1538;
  undefined8 uStack_1530;
  undefined8 uStack_1528;
  undefined8 local_1520;
  undefined8 uStack_1518;
  undefined8 uStack_1510;
  undefined8 uStack_1508;
  undefined8 local_1500;
  undefined8 uStack_14f8;
  float local_14f0 [17];
  undefined1 auStack_14ac [68];
  undefined1 auStack_1468 [68];
  undefined1 auStack_1424 [4];
  float local_1420;
  float fStack_141c;
  float local_1418;
  float fStack_1414;
  float fStack_1410;
  float local_140c;
  float fStack_1408;
  float local_1404;
  float fStack_1400;
  float local_13fc;
  float fStack_13f8;
  float local_13f4;
  float fStack_13f0;
  float local_13ec;
  float fStack_13e8;
  float local_13e4;
  undefined8 local_13e0;
  undefined8 uStack_13d8;
  undefined8 local_13d0;
  undefined8 uStack_13c8;
  float afStack_13c0 [2];
  float fStack_13b8;
  float fStack_13b4;
  float fStack_13b0;
  float fStack_13ac;
  float fStack_13a8;
  float fStack_13a4;
  undefined8 auStack_13a0 [32];
  undefined8 local_12a0;
  float afStack_1298 [4];
  undefined8 uStack_1288;
  undefined8 local_1280;
  undefined8 uStack_1278;
  undefined8 uStack_1270;
  undefined8 uStack_1268;
  float afStack_e9c [248];
  float local_abc [2];
  undefined8 auStack_ab4 [31];
  undefined1 auStack_9bc [256];
  undefined1 auStack_8bc [256];
  undefined1 auStack_7bc [260];
  undefined8 local_6b8 [160];
  ushort *local_1b8;
  undefined8 local_1b0;
  float afStack_1a8 [5];
  float fStack_194;
  float local_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  float local_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float local_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float local_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float local_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float local_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float local_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float local_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float local_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  
  pfVar83 = param_4 + 0x45e;
  lVar52 = 0;
  pfVar4 = param_4 + 0x4d6;
  sVar88 = *param_1;
  pfVar2 = param_4 + 0x40;
  pfVar5 = param_4 + 0x552;
  puVar55 = local_6b8 + 2;
  local_1b8 = param_3;
  do {
    puVar6 = (undefined8 *)(param_2 + lVar52);
    lVar52 = lVar52 + 0x10;
    uVar91 = *puVar6;
    uVar102 = puVar6[1];
    auVar93._0_4_ = (int)(short)uVar91;
    auVar93._4_4_ = (int)(short)((ulong)uVar91 >> 0x10);
    auVar93._8_4_ = (int)(short)((ulong)uVar91 >> 0x20);
    auVar93._12_4_ = (int)(short)((ulong)uVar91 >> 0x30);
    auVar103._0_4_ = (int)(short)uVar102;
    auVar103._4_4_ = (int)(short)((ulong)uVar102 >> 0x10);
    auVar103._8_4_ = (int)(short)((ulong)uVar102 >> 0x20);
    auVar103._12_4_ = (int)(short)((ulong)uVar102 >> 0x30);
    auVar93 = NEON_scvtf(auVar93,4);
    auVar103 = NEON_scvtf(auVar103,4);
    puVar55[-1] = auVar93._8_8_;
    puVar55[-2] = auVar93._0_8_;
    puVar55[1] = auVar103._8_8_;
    *puVar55 = auVar103._0_8_;
    puVar55 = puVar55 + 4;
  } while (lVar52 != 0x280);
  lVar52 = 0x9ac;
  local_23e0 = -(int)*(short *)(param_4 + 0x5e7);
  pfVar56 = afStack_e9c;
  do {
    sVar14 = *(short *)((long)param_4 + lVar52 * 2);
    dVar92 = ldexp(1.0,local_23e0);
    lVar52 = lVar52 + 1;
    *pfVar56 = (float)(dVar92 * (double)(int)sVar14);
    pfVar56 = pfVar56 + 1;
  } while (lVar52 != 0xaa4);
  FUN_01250a50(local_6b8,0x140,param_4 + 0x74,param_4 + 0x3e6);
  local_2260 = (short)&local_1c00;
  sStack_225e = (short)((ulong)&local_1c00 >> 0x10);
  sStack_225c = (short)((ulong)&local_1c00 >> 0x20);
  sStack_225a = (short)((ulong)&local_1c00 >> 0x30);
  local_2258 = 0x1e;
  uStack_2256 = 0;
  afStack_1298[0] = 4.2039e-44;
  local_12a0 = param_4 + 0x3e6;
  FUN_01078fa4(&local_2260,&local_12a0);
  uStack_13d8 = 0;
  local_13e0 = 0;
  uStack_13c8 = 0;
  local_13d0 = 0;
  fStack_13b8 = 0.0;
  afStack_13c0[0] = 0.0;
  afStack_13c0[1] = 0.0;
  fStack_13ac = 0.0;
  fStack_13a8 = 0.0;
  fStack_13b4 = 0.0;
  fStack_13b0 = 0.0;
  FUN_01250a50(&local_13e0,0xf,param_4 + 0x174,&local_1c00);
  local_12a0 = param_4 + 0x4b7;
  lVar52 = 0x1d0;
  fVar120 = param_4[0x4b7];
  fVar90 = param_4[0x4b8];
  fVar121 = param_4[0x4ba];
  fVar101 = param_4[0x4b9];
  do {
    fVar239 = fVar101;
    fVar248 = fVar120;
    fVar101 = *(float *)((long)param_4 + lVar52);
    fVar120 = fVar90 * -0.979126 + fVar248 * 1.9788818 + fVar101 * 0.98950195 + fVar239 * -1.9790039
              + fVar121 * 0.98950195;
    *(float *)((long)param_4 + lVar52) = fVar120;
    lVar52 = lVar52 + 4;
    fVar90 = fVar248;
    fVar121 = fVar239;
  } while (lVar52 != 0x5d0);
  local_2260 = (short)&local_1c00;
  sStack_225e = (short)((ulong)&local_1c00 >> 0x10);
  sStack_225c = (short)((ulong)&local_1c00 >> 0x20);
  sStack_225a = (short)((ulong)&local_1c00 >> 0x30);
  local_2258 = 4;
  uStack_2256 = 0;
  bVar45 = false;
  bVar46 = false;
  bVar47 = false;
  if (-1e-10 <= fVar120) {
    bVar45 = false;
    bVar46 = false;
    bVar47 = true;
    if (!NAN(fVar120)) {
      bVar45 = fVar120 < 1e-10;
      bVar46 = fVar120 == 1e-10;
      bVar47 = false;
    }
  }
  afStack_1298[0] = 5.60519e-45;
  if (bVar46 || bVar45 != bVar47) {
    fVar120 = 0.0;
  }
  bVar45 = false;
  bVar46 = false;
  bVar47 = false;
  if (-1e-10 <= fVar248) {
    bVar45 = false;
    bVar46 = false;
    bVar47 = true;
    if (!NAN(fVar248)) {
      bVar45 = fVar248 < 1e-10;
      bVar46 = fVar248 == 1e-10;
      bVar47 = false;
    }
  }
  param_4[0x4b7] = fVar120;
  if (bVar46 || bVar45 != bVar47) {
    fVar248 = 0.0;
  }
  bVar45 = false;
  bVar46 = false;
  bVar47 = false;
  if (-1e-10 <= fVar101) {
    bVar45 = false;
    bVar46 = false;
    bVar47 = true;
    if (!NAN(fVar101)) {
      bVar45 = fVar101 < 1e-10;
      bVar46 = fVar101 == 1e-10;
      bVar47 = false;
    }
  }
  param_4[0x4b8] = fVar248;
  if (bVar46 || bVar45 != bVar47) {
    fVar101 = 0.0;
  }
  bVar45 = false;
  bVar46 = false;
  bVar47 = false;
  if (-1e-10 <= fVar239) {
    bVar45 = false;
    bVar46 = false;
    bVar47 = true;
    if (!NAN(fVar239)) {
      bVar45 = fVar239 < 1e-10;
      bVar46 = fVar239 == 1e-10;
      bVar47 = false;
    }
  }
  param_4[0x4b9] = fVar101;
  if (bVar46 || bVar45 != bVar47) {
    fVar239 = 0.0;
  }
  param_4[0x4ba] = fVar239;
  FUN_01078fa4(&local_2260,&local_12a0);
  fVar120 = param_4[0x174];
  lVar52 = 0;
  fVar239 = param_4[0x176];
  fVar248 = param_4[0x177];
  fVar260 = param_4[0x178];
  fVar272 = param_4[0x179];
  fVar285 = param_4[0x17a];
  fVar291 = param_4[0x17b];
  fVar296 = param_4[0x17c];
  fVar303 = param_4[0x17d];
  fVar310 = param_4[0x17e];
  fVar90 = afStack_1bfc[0] * -0.979126 + local_1c00 * 1.9788818 + fVar120 * 0.98950195 +
           afStack_1bfc[1] * -1.9790039 + afStack_1bf4[0] * 0.98950195;
  fVar101 = param_4[0x175];
  param_4[0x174] = fVar90;
  fVar121 = local_1c00 * -0.979126 + fVar90 * 1.9788818 + fVar101 * 0.98950195 +
            fVar120 * -1.9790039 + afStack_1bfc[1] * 0.98950195;
  param_4[0x175] = fVar121;
  fVar90 = fVar90 * -0.979126 + fVar121 * 1.9788818 + fVar239 * 0.98950195 + fVar101 * -1.9790039 +
           fVar120 * 0.98950195;
  param_4[0x176] = fVar90;
  fVar121 = fVar121 * -0.979126 + fVar90 * 1.9788818 + fVar248 * 0.98950195 + fVar239 * -1.9790039 +
            fVar101 * 0.98950195;
  param_4[0x177] = fVar121;
  fVar90 = fVar90 * -0.979126 + fVar121 * 1.9788818 + fVar260 * 0.98950195 + fVar248 * -1.9790039 +
           fVar239 * 0.98950195;
  param_4[0x178] = fVar90;
  fVar121 = fVar121 * -0.979126 + fVar90 * 1.9788818 + fVar272 * 0.98950195 + fVar260 * -1.9790039 +
            fVar248 * 0.98950195;
  param_4[0x179] = fVar121;
  fVar90 = fVar90 * -0.979126 + fVar121 * 1.9788818 + fVar285 * 0.98950195 + fVar272 * -1.9790039 +
           fVar260 * 0.98950195;
  param_4[0x17a] = fVar90;
  fVar121 = fVar121 * -0.979126 + fVar90 * 1.9788818 + fVar291 * 0.98950195 + fVar285 * -1.9790039 +
            fVar272 * 0.98950195;
  param_4[0x17b] = fVar121;
  fVar90 = fVar90 * -0.979126 + fVar121 * 1.9788818 + fVar296 * 0.98950195 + fVar291 * -1.9790039 +
           fVar285 * 0.98950195;
  param_4[0x17c] = fVar90;
  fVar121 = fVar121 * -0.979126 + fVar90 * 1.9788818 + fVar303 * 0.98950195 + fVar296 * -1.9790039 +
            fVar291 * 0.98950195;
  param_4[0x17d] = fVar121;
  afStack_1bfc[0] =
       fVar90 * -0.979126 + fVar121 * 1.9788818 + fVar310 * 0.98950195 + fVar303 * -1.9790039 +
       fVar296 * 0.98950195;
  afStack_1bfc[1] = param_4[0x17f];
  param_4[0x17e] = afStack_1bfc[0];
  local_1c00 = fVar121 * -0.979126 + afStack_1bfc[0] * 1.9788818 + afStack_1bfc[1] * 0.98950195 +
               fVar310 * -1.9790039 + fVar303 * 0.98950195;
  param_4[0x17f] = local_1c00;
  bVar45 = false;
  bVar46 = false;
  bVar47 = false;
  if (-1e-10 <= local_1c00) {
    bVar45 = false;
    bVar46 = false;
    bVar47 = true;
    if (!NAN(local_1c00)) {
      bVar45 = local_1c00 < 1e-10;
      bVar46 = local_1c00 == 1e-10;
      bVar47 = false;
    }
  }
  if (bVar46 || bVar45 != bVar47) {
    local_1c00 = 0.0;
  }
  bVar45 = false;
  bVar46 = false;
  bVar47 = false;
  if (-1e-10 <= afStack_1bfc[0]) {
    bVar45 = false;
    bVar46 = false;
    bVar47 = true;
    if (!NAN(afStack_1bfc[0])) {
      bVar45 = afStack_1bfc[0] < 1e-10;
      bVar46 = afStack_1bfc[0] == 1e-10;
      bVar47 = false;
    }
  }
  if (bVar46 || bVar45 != bVar47) {
    afStack_1bfc[0] = 0.0;
  }
  bVar45 = false;
  bVar46 = false;
  bVar47 = false;
  if (-1e-10 <= afStack_1bfc[1]) {
    bVar45 = false;
    bVar46 = false;
    bVar47 = true;
    if (!NAN(afStack_1bfc[1])) {
      bVar45 = afStack_1bfc[1] < 1e-10;
      bVar46 = afStack_1bfc[1] == 1e-10;
      bVar47 = false;
    }
  }
  if (bVar46 || bVar45 != bVar47) {
    afStack_1bfc[1] = 0.0;
  }
  bVar45 = false;
  bVar46 = false;
  bVar47 = false;
  if (-1e-10 <= fVar310) {
    bVar45 = false;
    bVar46 = false;
    bVar47 = true;
    if (!NAN(fVar310)) {
      bVar45 = fVar310 < 1e-10;
      bVar46 = fVar310 == 1e-10;
      bVar47 = false;
    }
  }
  fVar121 = param_4[0x173];
  fVar90 = fVar121;
  afStack_1bf4[0] = fVar310;
  if (bVar46 || bVar45 != bVar47) {
    afStack_1bf4[0] = 0.0;
  }
  do {
    uVar60 = lVar52 + 0xff;
    lVar84 = lVar52 + 0x172;
    param_4[lVar52 + 0x173] = fVar90 + param_4[lVar84] * -0.68;
    lVar52 = lVar52 + -1;
    fVar90 = param_4[lVar84];
  } while (1 < uVar60);
  fVar90 = param_4[0x4c8];
  param_4[0x4c8] = fVar121;
  param_4[0x74] = param_4[0x74] + fVar90 * -0.68;
  param_4[0x17f] = param_4[0x17f] + param_4[0x17e] * -0.68;
  param_4[0x17e] = param_4[0x17e] + param_4[0x17d] * -0.68;
  param_4[0x17d] = param_4[0x17d] + param_4[0x17c] * -0.68;
  param_4[0x17c] = param_4[0x17c] + param_4[0x17b] * -0.68;
  param_4[0x17b] = param_4[0x17b] + param_4[0x17a] * -0.68;
  param_4[0x17a] = param_4[0x17a] + param_4[0x179] * -0.68;
  param_4[0x179] = param_4[0x179] + param_4[0x178] * -0.68;
  param_4[0x178] = param_4[0x178] + param_4[0x177] * -0.68;
  param_4[0x177] = param_4[0x177] + param_4[0x176] * -0.68;
  param_4[0x176] = param_4[0x176] + param_4[0x175] * -0.68;
  param_4[0x175] = param_4[0x175] + param_4[0x174] * -0.68;
  param_4[0x174] = param_4[0x174] + fVar121 * -0.68;
  uVar48 = FUN_012469ec(*(undefined8 *)(param_4 + 0x5e8),param_4 + 0x74);
  lVar52 = *(long *)(param_4 + 0x5ea);
  *(byte *)((long)param_4 + 0x17b2) = (byte)uVar48 ^ 1;
  if (param_5 == 0) {
    FUN_012467e4();
LAB_01249558:
    if (*param_1 != 9) {
      *local_1b8 = uVar48;
      local_1b8 = local_1b8 + 1;
    }
  }
  else {
    sVar14 = *(short *)(lVar52 + 0x2b8) + 1;
    *(short *)(lVar52 + 0x2b8) = sVar14;
    if (uVar48 != 0) {
      *(undefined2 *)(lVar52 + 0x2b6) = 7;
      goto LAB_01249558;
    }
    if (*(short *)(lVar52 + 0x2b6) == 0) {
      *(undefined2 *)(lVar52 + 0x2b8) = 0;
    }
    else {
      sVar89 = *(short *)(lVar52 + 0x2b6) + -1;
      *(short *)(lVar52 + 0x2b6) = sVar89;
      if (0x1d < (int)sVar89 + (int)sVar14) goto LAB_01249558;
    }
    *param_1 = 9;
  }
  FUN_01250bd4(param_4,&local_1f44);
  uVar60 = 2;
  local_1f40 = local_1f40 * 0.9994664;
  fStack_1f38 = fStack_1f38 * 0.9960045;
  fStack_1f34 = fStack_1f34 * 0.9929851;
  fStack_1f3c = fStack_1f3c * 0.9981668;
  puVar55 = &uStack_1f4c;
  local_14f0[0] = 1.0;
  pfVar56 = &fStack_1f3c;
  fStack_1f28 = fStack_1f28 * 0.97887397;
  fStack_1f24 = fStack_1f24 * 0.9725262;
  local_1f30 = local_1f30 * 0.98911655;
  fStack_1f2c = fStack_1f2c * 0.9844088;
  fStack_1f18 = fStack_1f18 * 0.948778;
  fStack_1f14 = fStack_1f14 * 0.9393604;
  local_1f20 = local_1f20 * 0.96538186;
  fStack_1f1c = fStack_1f1c * 0.95745903;
  fStack_1f08 = fStack_1f08 * 0.9069321;
  fStack_1f04 = fStack_1f04 * 0.8948197;
  local_1f10 = local_1f10 * 0.92922986;
  fStack_1f0c = fStack_1f0c * 0.91841155;
  fVar90 = local_1f44 + (-local_1f40 / local_1f44) * local_1f40;
  local_14f0[1] = -local_1f40 / local_1f44;
  do {
    if (uVar60 < 4) {
      fVar121 = 0.0;
      uVar66 = 0;
LAB_012496e8:
      pfVar73 = pfVar56 + -uVar66;
      do {
        pfVar20 = local_14f0 + uVar66;
        uVar66 = uVar66 + 1;
        fVar121 = fVar121 + *pfVar20 * *pfVar73;
        pfVar73 = pfVar73 + -1;
      } while (uVar60 != uVar66);
    }
    else {
      fVar121 = 0.0;
      uVar69 = uVar60 & 0xfffffffffffffffc;
      uVar66 = uVar60 & 0x7ffffffffffffffc;
      pfVar73 = local_14f0;
      pauVar61 = (undefined1 (*) [16])((long)puVar55 + 4);
      do {
        uVar69 = uVar69 - 4;
        auVar93 = NEON_rev64(*pauVar61,4);
        auVar93 = NEON_ext(auVar93,auVar93,8,1);
        fVar121 = fVar121 + auVar93._0_4_ * *pfVar73 + auVar93._4_4_ * pfVar73[1] +
                  auVar93._8_4_ * pfVar73[2] + auVar93._12_4_ * pfVar73[3];
        pfVar73 = pfVar73 + 4;
        pauVar61 = pauVar61 + -1;
      } while (uVar69 != 0);
      if (uVar60 != uVar66) goto LAB_012496e8;
    }
    uVar65 = (uint)(uVar60 >> 1) & 0x7fffffff;
    fVar101 = local_14f0[uVar60 - 1];
    fVar120 = -fVar121 / fVar90;
    local_14f0[uVar60 - 1] = fVar101 + local_14f0[1] * fVar120;
    local_14f0[1] = local_14f0[1] + fVar101 * fVar120;
    if (uVar65 != 1) {
      fVar101 = local_14f0[uVar60 - 2];
      local_14f0[uVar60 - 2] = fVar101 + local_14f0[2] * fVar120;
      local_14f0[2] = local_14f0[2] + fVar101 * fVar120;
      if (uVar65 != 2) {
        fVar101 = local_14f0[uVar60 - 3];
        local_14f0[uVar60 - 3] = fVar101 + local_14f0[3] * fVar120;
        local_14f0[3] = local_14f0[3] + fVar101 * fVar120;
        if (uVar65 != 3) {
          fVar101 = local_14f0[uVar60 - 4];
          local_14f0[uVar60 - 4] = fVar101 + local_14f0[4] * fVar120;
          local_14f0[4] = local_14f0[4] + fVar101 * fVar120;
          if (uVar65 != 4) {
            fVar101 = local_14f0[uVar60 - 5];
            local_14f0[uVar60 - 5] = fVar101 + local_14f0[5] * fVar120;
            local_14f0[5] = local_14f0[5] + fVar101 * fVar120;
            if (uVar65 != 5) {
              fVar101 = local_14f0[uVar60 - 6];
              local_14f0[uVar60 - 6] = fVar101 + local_14f0[6] * fVar120;
              local_14f0[6] = local_14f0[6] + fVar101 * fVar120;
              if (uVar65 != 6) {
                fVar101 = local_14f0[uVar60 - 7];
                local_14f0[uVar60 - 7] = fVar101 + local_14f0[7] * fVar120;
                local_14f0[7] = local_14f0[7] + fVar101 * fVar120;
                if (uVar65 != 7) {
                  fVar101 = local_14f0[uVar60 - 8];
                  local_14f0[uVar60 - 8] = fVar101 + local_14f0[8] * fVar120;
                  local_14f0[8] = local_14f0[8] + fVar101 * fVar120;
                }
              }
            }
          }
        }
      }
    }
    fVar90 = fVar90 + fVar121 * fVar120;
    local_14f0[uVar60] = fVar120;
    uVar60 = uVar60 + 1;
    puVar55 = (undefined8 *)*(undefined1 (*) [16])((long)puVar55 + 4);
    pfVar56 = pfVar56 + 1;
    if (fVar90 <= 0.0) {
      fVar90 = 0.01;
    }
  } while (uVar60 != 0x11);
  pfVar56 = local_14f0;
  FUN_0124f0e8(local_14f0,&local_1fd0,pfVar83,0x10);
  auVar93 = *(undefined1 (*) [16])(param_4 + 0x462);
  local_12a0._0_4_ = local_1fd0 * 0.45 + *pfVar83 * 0.55;
  local_12a0._4_4_ = fStack_1fcc * 0.45 + param_4[0x45f] * 0.55;
  afStack_1298[0] = fStack_1fc8 * 0.45 + param_4[0x460] * 0.55;
  afStack_1298[1] = fStack_1fc4 * 0.45 + param_4[0x461] * 0.55;
  auVar124 = *(undefined1 (*) [16])(param_4 + 0x466);
  auVar103 = *(undefined1 (*) [16])(param_4 + 0x46a);
  auVar154._0_4_ = local_1fc0 * 0.45 + auVar93._0_4_ * 0.55;
  auVar154._4_4_ = local_1fbc * 0.45 + auVar93._4_4_ * 0.55;
  auVar154._8_4_ = local_1fb8 * 0.45 + auVar93._8_4_ * 0.55;
  auVar154._12_4_ = local_1fb4 * 0.45 + auVar93._12_4_ * 0.55;
  auVar242._0_8_ =
       CONCAT44(fStack_1fac * 0.45 + auVar124._4_4_ * 0.55,local_1fb0 * 0.45 + auVar124._0_4_ * 0.55
               );
  auVar242._8_4_ = fStack_1fa8 * 0.45 + auVar124._8_4_ * 0.55;
  auVar242._12_4_ = fStack_1fa4 * 0.45 + auVar124._12_4_ * 0.55;
  uStack_1288 = auVar154._8_8_;
  auVar124._0_8_ =
       CONCAT44(local_1f9c * 0.45 + auVar103._4_4_ * 0.55,local_1fa0 * 0.45 + auVar103._0_4_ * 0.55)
  ;
  auVar124._8_4_ = local_1f98 * 0.45 + auVar103._8_4_ * 0.55;
  auVar124._12_4_ = local_1f94 * 0.45 + auVar103._12_4_ * 0.55;
  uStack_1278 = auVar242._8_8_;
  uStack_1268 = auVar124._8_8_;
  afStack_1298[2] = auVar154._0_4_;
  afStack_1298[3] = auVar154._4_4_;
  local_1280 = auVar242._0_8_;
  uStack_1270 = auVar124._0_8_;
  FUN_0124e4ec(&local_12a0,local_14f0,0x10);
  auVar93 = *(undefined1 (*) [16])(param_4 + 0x462);
  local_12a0._0_4_ = local_1fd0 * 0.8 + *pfVar83 * 0.19999999;
  local_12a0._4_4_ = fStack_1fcc * 0.8 + param_4[0x45f] * 0.19999999;
  afStack_1298[0] = fStack_1fc8 * 0.8 + param_4[0x460] * 0.19999999;
  afStack_1298[1] = fStack_1fc4 * 0.8 + param_4[0x461] * 0.19999999;
  auVar124 = *(undefined1 (*) [16])(param_4 + 0x466);
  auVar103 = *(undefined1 (*) [16])(param_4 + 0x46a);
  auVar252._0_4_ = local_1fc0 * 0.8 + auVar93._0_4_ * 0.19999999;
  auVar252._4_4_ = local_1fbc * 0.8 + auVar93._4_4_ * 0.19999999;
  auVar252._8_4_ = local_1fb8 * 0.8 + auVar93._8_4_ * 0.19999999;
  auVar252._12_4_ = local_1fb4 * 0.8 + auVar93._12_4_ * 0.19999999;
  auVar251._0_8_ =
       CONCAT44(fStack_1fac * 0.8 + auVar124._4_4_ * 0.19999999,
                local_1fb0 * 0.8 + auVar124._0_4_ * 0.19999999);
  auVar251._8_4_ = fStack_1fa8 * 0.8 + auVar124._8_4_ * 0.19999999;
  auVar251._12_4_ = fStack_1fa4 * 0.8 + auVar124._12_4_ * 0.19999999;
  uStack_1288 = auVar252._8_8_;
  auVar165._0_8_ =
       CONCAT44(local_1f9c * 0.8 + auVar103._4_4_ * 0.19999999,
                local_1fa0 * 0.8 + auVar103._0_4_ * 0.19999999);
  auVar165._8_4_ = local_1f98 * 0.8 + auVar103._8_4_ * 0.19999999;
  auVar165._12_4_ = local_1f94 * 0.8 + auVar103._12_4_ * 0.19999999;
  uStack_1278 = auVar251._8_8_;
  uStack_1268 = auVar165._8_8_;
  afStack_1298[2] = auVar252._0_4_;
  afStack_1298[3] = auVar252._4_4_;
  local_1280 = auVar251._0_8_;
  uStack_1270 = auVar165._0_8_;
  FUN_0124e4ec(&local_12a0,auStack_14ac,0x10);
  auVar93 = *(undefined1 (*) [16])(param_4 + 0x462);
  local_12a0._0_4_ = local_1fd0 * 0.96 + *pfVar83 * 0.04000002;
  local_12a0._4_4_ = fStack_1fcc * 0.96 + param_4[0x45f] * 0.04000002;
  afStack_1298[0] = fStack_1fc8 * 0.96 + param_4[0x460] * 0.04000002;
  afStack_1298[1] = fStack_1fc4 * 0.96 + param_4[0x461] * 0.04000002;
  auVar124 = *(undefined1 (*) [16])(param_4 + 0x466);
  auVar103 = *(undefined1 (*) [16])(param_4 + 0x46a);
  auVar152._0_4_ = local_1fc0 * 0.96 + auVar93._0_4_ * 0.04000002;
  auVar152._4_4_ = local_1fbc * 0.96 + auVar93._4_4_ * 0.04000002;
  auVar152._8_4_ = local_1fb8 * 0.96 + auVar93._8_4_ * 0.04000002;
  auVar152._12_4_ = local_1fb4 * 0.96 + auVar93._12_4_ * 0.04000002;
  auVar253._0_8_ =
       CONCAT44(fStack_1fac * 0.96 + auVar124._4_4_ * 0.04000002,
                local_1fb0 * 0.96 + auVar124._0_4_ * 0.04000002);
  auVar253._8_4_ = fStack_1fa8 * 0.96 + auVar124._8_4_ * 0.04000002;
  auVar253._12_4_ = fStack_1fa4 * 0.96 + auVar124._12_4_ * 0.04000002;
  uStack_1288 = auVar152._8_8_;
  auVar179._0_8_ =
       CONCAT44(local_1f9c * 0.96 + auVar103._4_4_ * 0.04000002,
                local_1fa0 * 0.96 + auVar103._0_4_ * 0.04000002);
  auVar179._8_4_ = local_1f98 * 0.96 + auVar103._8_4_ * 0.04000002;
  auVar179._12_4_ = local_1f94 * 0.96 + auVar103._12_4_ * 0.04000002;
  uStack_1278 = auVar253._8_8_;
  uStack_1268 = auVar179._8_8_;
  afStack_1298[2] = auVar152._0_4_;
  afStack_1298[3] = auVar152._4_4_;
  local_1280 = auVar253._0_8_;
  uStack_1270 = auVar179._0_8_;
  FUN_0124e4ec(&local_12a0,auStack_1468,0x10);
  auVar93 = *(undefined1 (*) [16])(param_4 + 0x462);
  local_12a0._0_4_ = local_1fd0 + *pfVar83 * 0.0;
  local_12a0._4_4_ = fStack_1fcc + param_4[0x45f] * 0.0;
  afStack_1298[0] = fStack_1fc8 + param_4[0x460] * 0.0;
  afStack_1298[1] = fStack_1fc4 + param_4[0x461] * 0.0;
  auVar103 = *(undefined1 (*) [16])(param_4 + 0x466);
  auVar124 = *(undefined1 (*) [16])(param_4 + 0x46a);
  auVar225._0_4_ = local_1fc0 + auVar93._0_4_ * 0.0;
  auVar225._4_4_ = local_1fbc + auVar93._4_4_ * 0.0;
  auVar225._8_4_ = local_1fb8 + auVar93._8_4_ * 0.0;
  auVar225._12_4_ = local_1fb4 + auVar93._12_4_ * 0.0;
  uStack_1288 = auVar225._8_8_;
  auVar329._0_8_ = CONCAT44(fStack_1fac + auVar103._4_4_ * 0.0,local_1fb0 + auVar103._0_4_ * 0.0);
  auVar329._8_4_ = fStack_1fa8 + auVar103._8_4_ * 0.0;
  auVar329._12_4_ = fStack_1fa4 + auVar103._12_4_ * 0.0;
  auVar138._0_8_ = CONCAT44(local_1f9c + auVar124._4_4_ * 0.0,local_1fa0 + auVar124._0_4_ * 0.0);
  auVar138._8_4_ = local_1f98 + auVar124._8_4_ * 0.0;
  auVar138._12_4_ = local_1f94 + auVar124._12_4_ * 0.0;
  uStack_1278 = auVar329._8_8_;
  uStack_1268 = auVar138._8_8_;
  afStack_1298[2] = auVar225._0_4_;
  afStack_1298[3] = auVar225._4_4_;
  local_1280 = auVar329._0_8_;
  uStack_1270 = auVar138._0_8_;
  FUN_0124e4ec(&local_12a0,auStack_1424,0x10);
  local_2260 = (short)pfVar83;
  sStack_225e = (short)((ulong)pfVar83 >> 0x10);
  sStack_225c = (short)((ulong)pfVar83 >> 0x20);
  sStack_225a = (short)((ulong)pfVar83 >> 0x30);
  local_2258 = 0x10;
  uStack_2256 = 0;
  afStack_1298[0] = 2.24208e-44;
  local_12a0 = &local_1fd0;
  FUN_01078fa4(&local_2260,&local_12a0);
  dVar92 = DAT_0141d818;
  fVar90 = acosf(local_1fd0);
  fVar121 = acosf(fStack_1fcc);
  local_2010 = (float)((double)fVar90 * dVar92);
  fStack_200c = (float)((double)fVar121 * dVar92);
  fVar90 = acosf(fStack_1fc8);
  fVar101 = (float)(dVar92 * (double)fVar90);
  local_2008 = fVar101;
  fVar90 = acosf(fStack_1fc4);
  fVar239 = (float)(dVar92 * (double)fVar90);
  local_2004 = fVar239;
  fVar90 = acosf(local_1fc0);
  fVar248 = (float)(dVar92 * (double)fVar90);
  local_2000 = fVar248;
  fVar90 = acosf(local_1fbc);
  fVar260 = (float)(dVar92 * (double)fVar90);
  local_1ffc = fVar260;
  fVar90 = acosf(local_1fb8);
  fVar217 = (float)(dVar92 * (double)fVar90);
  local_1ff8 = fVar217;
  fVar90 = acosf(local_1fb4);
  fVar219 = (float)(dVar92 * (double)fVar90);
  local_1ff4 = fVar219;
  fVar90 = acosf(local_1fb0);
  fVar272 = (float)(dVar92 * (double)fVar90);
  local_1ff0 = fVar272;
  fVar90 = acosf(fStack_1fac);
  fVar285 = (float)(dVar92 * (double)fVar90);
  local_1fec = fVar285;
  fVar90 = acosf(fStack_1fa8);
  fVar291 = (float)(dVar92 * (double)fVar90);
  local_1fe8 = fVar291;
  fVar90 = acosf(fStack_1fa4);
  fVar296 = (float)(dVar92 * (double)fVar90);
  local_1fe4 = fVar296;
  fVar90 = acosf(local_1fa0);
  fVar303 = (float)(dVar92 * (double)fVar90);
  local_1fe0 = fVar303;
  fVar90 = acosf(local_1f9c);
  fVar310 = (float)(dVar92 * (double)fVar90);
  local_1fdc = fVar310;
  fVar121 = acosf(local_1f98);
  fVar120 = acosf(local_1f94);
  fVar90 = fVar101 - fStack_200c;
  if (fStack_200c - local_2010 <= fVar101 - fStack_200c) {
    fVar90 = fStack_200c - local_2010;
  }
  lVar52 = 0;
  fVar218 = fVar239 - fVar101;
  if (fVar90 <= fVar239 - fVar101) {
    fVar218 = fVar90;
  }
  fVar90 = fVar248 - fVar239;
  if (fVar218 <= fVar248 - fVar239) {
    fVar90 = fVar218;
  }
  fVar101 = fVar260 - fVar248;
  if (fVar90 <= fVar260 - fVar248) {
    fVar101 = fVar90;
  }
  fVar90 = fVar217 - fVar260;
  if (fVar101 <= fVar217 - fVar260) {
    fVar90 = fVar101;
  }
  fVar101 = fVar219 - fVar217;
  if (fVar90 <= fVar219 - fVar217) {
    fVar101 = fVar90;
  }
  fVar90 = fVar272 - fVar219;
  if (fVar101 <= fVar272 - fVar219) {
    fVar90 = fVar101;
  }
  fVar101 = fVar285 - fVar272;
  if (fVar90 <= fVar285 - fVar272) {
    fVar101 = fVar90;
  }
  fVar90 = fVar291 - fVar285;
  if (fVar101 <= fVar291 - fVar285) {
    fVar90 = fVar101;
  }
  auVar93 = NEON_fmov(0x3fe0000000000000,8);
  fVar101 = fVar296 - fVar291;
  if (fVar90 <= fVar296 - fVar291) {
    fVar101 = fVar90;
  }
  fVar90 = fVar303 - fVar296;
  if (fVar101 <= fVar303 - fVar296) {
    fVar90 = fVar101;
  }
  fVar101 = (float)(dVar92 * (double)fVar121) - fVar310;
  local_1fd8 = CONCAT44((float)(dVar92 * (double)fVar120 * auVar93._8_8_),
                        (float)(dVar92 * (double)fVar121));
  fVar121 = fVar310 - fVar303;
  if (fVar90 <= fVar310 - fVar303) {
    fVar121 = fVar90;
  }
  if (fVar121 <= fVar101) {
    fVar101 = fVar121;
  }
  fVar90 = fVar101 * 0.2 + param_4[0x4c6] * 0.8;
  if (120.0 < fVar90) {
    fVar90 = 120.0;
  }
  param_4[0x4c6] = fVar90;
  uVar60 = 0;
  do {
    local_1f88 = *pfVar56;
    fVar312 = pfVar56[2] * 0.8464;
    fVar273 = pfVar56[1] * 0.92;
    fVar314 = pfVar56[3] * 0.778688;
    fVar328 = pfVar56[6] * 0.6063551;
    fVar261 = pfVar56[7] * 0.55784667;
    fVar320 = pfVar56[4] * 0.716393;
    fVar326 = pfVar56[5] * 0.6590816;
    fVar310 = pfVar56[8] * 0.51321894;
    fVar217 = pfVar56[9] * 0.47216144;
    fVar218 = pfVar56[0xb] * 0.39963746;
    fVar220 = pfVar56[0xc] * 0.36766648;
    fVar90 = pfVar2[uVar60 - 0xf];
    fVar121 = pfVar2[uVar60 - 0xd];
    fVar120 = pfVar2[uVar60 - 0xb];
    fVar219 = pfVar56[10] * 0.43438855;
    fVar286 = pfVar56[0xd] * 0.33825317;
    fVar292 = pfVar56[0xe] * 0.31119293;
    fVar297 = pfVar56[0xf] * 0.2862975;
    fVar304 = pfVar56[0x10] * 0.2633937;
    fVar101 = pfVar2[uVar60 - 9];
    auVar333._4_4_ = fVar101;
    auVar333._0_4_ = fVar101;
    auVar333._8_4_ = fVar101;
    auVar333._12_4_ = fVar101;
    fVar101 = pfVar2[uVar60 - 7];
    auVar265._4_4_ = fVar101;
    auVar265._0_4_ = fVar101;
    auVar265._8_4_ = fVar101;
    auVar265._12_4_ = fVar101;
    fVar101 = pfVar2[uVar60 - 5];
    auVar275._4_4_ = fVar101;
    auVar275._0_4_ = fVar101;
    auVar275._8_4_ = fVar101;
    auVar275._12_4_ = fVar101;
    fVar101 = pfVar2[uVar60 - 3];
    auVar224._4_4_ = fVar101;
    auVar224._0_4_ = fVar101;
    auVar224._8_4_ = fVar101;
    auVar224._12_4_ = fVar101;
    fVar101 = pfVar2[uVar60 - 1];
    auVar111._4_4_ = fVar101;
    auVar111._0_4_ = fVar101;
    auVar111._8_4_ = fVar101;
    auVar111._12_4_ = fVar101;
    lVar84 = 0x40;
    lVar64 = lVar52;
    fVar101 = fVar121;
    fVar239 = fVar121;
    fVar248 = fVar121;
    fVar260 = fVar120;
    fVar272 = fVar120;
    fVar285 = fVar120;
    fVar291 = fVar90;
    fVar296 = fVar90;
    fVar303 = fVar90;
    do {
      lVar84 = lVar84 + -4;
      auVar93 = *(undefined1 (*) [16])((long)param_4 + lVar64 + 0x100);
      auVar242 = NEON_ext(auVar111,auVar93,0xc,1);
      auVar103 = *(undefined1 (*) [16])((long)param_4 + lVar64 + 0xf8);
      auVar225 = NEON_ext(auVar224,auVar103,0xc,1);
      auVar124 = *(undefined1 (*) [16])((long)param_4 + lVar64 + 0xf0);
      auVar179 = NEON_ext(auVar275,auVar124,0xc,1);
      auVar138 = *(undefined1 (*) [16])((long)param_4 + lVar64 + 0xe8);
      auVar165 = NEON_ext(auVar265,auVar138,0xc,1);
      auVar154 = *(undefined1 (*) [16])((long)param_4 + lVar64 + 0xe0);
      auVar152 = NEON_ext(auVar333,auVar154,0xc,1);
      auVar252 = *(undefined1 (*) [16])((long)param_4 + lVar64 + 0xd8);
      auVar171._4_4_ = fVar260;
      auVar171._0_4_ = fVar120;
      auVar171._8_4_ = fVar272;
      auVar171._12_4_ = fVar285;
      auVar251 = NEON_ext(auVar171,auVar252,0xc,1);
      fVar120 = auVar252._0_4_;
      fVar260 = auVar252._4_4_;
      fVar272 = auVar252._8_4_;
      fVar285 = auVar252._12_4_;
      pauVar16 = (undefined1 (*) [12])((long)param_4 + lVar64 + 0xd0);
      uVar91 = *(undefined8 *)((long)param_4 + lVar64 + 0xd8);
      fVar211 = (float)uVar91;
      fVar212 = (float)((ulong)uVar91 >> 0x20);
      uVar91 = *(undefined8 *)*pauVar16;
      fVar209 = (float)uVar91;
      fVar210 = (float)((ulong)uVar91 >> 0x20);
      auVar112._4_4_ = fVar101;
      auVar112._0_4_ = fVar121;
      auVar112._8_4_ = fVar239;
      auVar112._12_4_ = fVar248;
      auVar195._12_4_ = fVar212;
      auVar195._0_12_ = *pauVar16;
      auVar252 = NEON_ext(auVar112,auVar195,0xc,1);
      pauVar16 = (undefined1 (*) [12])((long)param_4 + lVar64 + 200);
      uVar91 = *(undefined8 *)((long)param_4 + lVar64 + 0xd0);
      fVar207 = (float)uVar91;
      fVar208 = (float)((ulong)uVar91 >> 0x20);
      uVar91 = *(undefined8 *)*pauVar16;
      fVar204 = (float)uVar91;
      fVar205 = (float)((ulong)uVar91 >> 0x20);
      auVar113._12_4_ = fVar208;
      auVar113._0_12_ = *pauVar16;
      auVar255._4_4_ = fVar291;
      auVar255._0_4_ = fVar90;
      auVar255._8_4_ = fVar296;
      auVar255._12_4_ = fVar303;
      auVar253 = NEON_ext(auVar255,auVar113,0xc,1);
      auVar266._0_8_ =
           CONCAT44(auVar93._4_4_ + auVar242._4_4_ * fVar273 + auVar103._4_4_ * fVar312 +
                    auVar225._4_4_ * fVar314 + auVar124._4_4_ * fVar320 + auVar179._4_4_ * fVar326 +
                    auVar138._4_4_ * fVar328 + auVar165._4_4_ * fVar261 + auVar154._4_4_ * fVar310 +
                    auVar152._4_4_ * fVar217 + fVar260 * fVar219 + auVar251._4_4_ * fVar218 +
                    fVar210 * fVar220 + auVar252._4_4_ * fVar286 + fVar205 * fVar292 +
                    auVar253._4_4_ * fVar297 + *(float *)((long)param_4 + lVar64 + 0xc4) * fVar304,
                    auVar93._0_4_ + auVar242._0_4_ * fVar273 + auVar103._0_4_ * fVar312 +
                    auVar225._0_4_ * fVar314 + auVar124._0_4_ * fVar320 + auVar179._0_4_ * fVar326 +
                    auVar138._0_4_ * fVar328 + auVar165._0_4_ * fVar261 + auVar154._0_4_ * fVar310 +
                    auVar152._0_4_ * fVar217 + fVar120 * fVar219 + auVar251._0_4_ * fVar218 +
                    fVar209 * fVar220 + auVar252._0_4_ * fVar286 + fVar204 * fVar292 +
                    auVar253._0_4_ * fVar297 + *(float *)((long)param_4 + lVar64 + 0xc0) * fVar304);
      auVar266._8_4_ =
           auVar93._8_4_ + auVar242._8_4_ * fVar273 + auVar103._8_4_ * fVar312 +
           auVar225._8_4_ * fVar314 + auVar124._8_4_ * fVar320 + auVar179._8_4_ * fVar326 +
           auVar138._8_4_ * fVar328 + auVar165._8_4_ * fVar261 + auVar154._8_4_ * fVar310 +
           auVar152._8_4_ * fVar217 + fVar272 * fVar219 + auVar251._8_4_ * fVar218 +
           fVar211 * fVar220 + auVar252._8_4_ * fVar286 + fVar207 * fVar292 +
           auVar253._8_4_ * fVar297 + *(float *)((long)param_4 + lVar64 + 200) * fVar304;
      auVar266._12_4_ =
           auVar93._12_4_ + auVar242._12_4_ * fVar273 + auVar103._12_4_ * fVar312 +
           auVar225._12_4_ * fVar314 + auVar124._12_4_ * fVar320 + auVar179._12_4_ * fVar326 +
           auVar138._12_4_ * fVar328 + auVar165._12_4_ * fVar261 + auVar154._12_4_ * fVar310 +
           auVar152._12_4_ * fVar217 + fVar285 * fVar219 + auVar251._12_4_ * fVar218 +
           fVar212 * fVar220 + auVar252._12_4_ * fVar286 + fVar208 * fVar292 +
           auVar253._12_4_ * fVar297 + *(float *)((long)param_4 + lVar64 + 0xcc) * fVar304;
      *(long *)((long)param_4 + lVar64 + 0x7d4) = auVar266._8_8_;
      *(undefined8 *)((long)param_4 + lVar64 + 0x7cc) = auVar266._0_8_;
      lVar64 = lVar64 + 0x10;
      auVar333 = auVar154;
      auVar265 = auVar138;
      auVar275 = auVar124;
      fVar121 = fVar209;
      fVar101 = fVar210;
      fVar239 = fVar211;
      fVar248 = fVar212;
      fVar90 = fVar204;
      fVar291 = fVar205;
      fVar296 = fVar207;
      fVar303 = fVar208;
      auVar224 = auVar103;
      auVar111 = auVar93;
    } while (lVar84 != 0);
    bVar45 = uVar60 < 0xc0;
    pfVar56 = pfVar56 + 0x11;
    lVar52 = lVar52 + 0x100;
    uVar60 = uVar60 + 0x40;
  } while (bVar45);
  lVar52 = 2000;
  uStack_1f4c = CONCAT44(fVar304,fVar297);
  uStack_1f5c = CONCAT44(fVar220,fVar218);
  uStack_1f7c = CONCAT44(fVar320,fVar314);
  local_1f54 = CONCAT44(fVar292,fVar286);
  local_1f74 = CONCAT44(fVar328,fVar326);
  uStack_1f6c = CONCAT44(fVar310,fVar261);
  local_1f64 = CONCAT44(fVar219,fVar217);
  fVar90 = param_4[499] + param_4[0x4ca] * 0.68;
  local_1f84 = CONCAT44(fVar312,fVar273);
  param_4[499] = fVar90;
  do {
    fVar90 = *(float *)((long)param_4 + lVar52) + fVar90 * 0.68;
    *(float *)((long)param_4 + lVar52) = fVar90;
    lVar52 = lVar52 + 4;
  } while (lVar52 != 0xbcc);
  fVar90 = param_4[0x2f2];
  bVar45 = false;
  if ((-1e-10 < fVar90) && (bVar45 = false, !NAN(fVar90))) {
    bVar45 = fVar90 < 1e-10;
  }
  fVar121 = 0.0;
  if (!bVar45) {
    fVar121 = fVar90;
  }
  param_4[0x4ca] = fVar121;
  FUN_012485fc(param_4 + 499,0x100,param_4 + 0x4c3);
  uVar50 = 0x80;
  if (*param_1 != 0) {
    uVar50 = 0x40;
  }
  fVar90 = (float)FUN_01248754(param_4 + 499,0x11,0x73,uVar50,param_4[0x4d5],param_4 + 0x4cc,
                               param_4 + 0x4ae,param_4 + 0x2f3,
                               *(undefined1 *)((long)param_4 + 0x17b1));
  fVar121 = param_4[0x4cc];
  if (0.6 < fVar121) {
    uVar91 = *(undefined8 *)(param_4 + 0x4d0);
    param_4[0x4d0] = fVar90;
    uVar65 = 3;
    *(undefined8 *)(param_4 + 0x4d3) = *(undefined8 *)(param_4 + 0x4d2);
    *(undefined8 *)(param_4 + 0x4d1) = uVar91;
    uVar60 = 5;
    local_12a0._0_4_ = 0.0;
    afStack_1298[1] = (float)*(undefined8 *)(param_4 + 0x4d2);
    afStack_1298[2] = (float)((ulong)*(undefined8 *)(param_4 + 0x4d2) >> 0x20);
    local_12a0._4_4_ = (float)*(undefined8 *)(param_4 + 0x4d0);
    afStack_1298[0] = (float)((ulong)*(undefined8 *)(param_4 + 0x4d0) >> 0x20);
    afStack_1298[3] = param_4[0x4d4];
LAB_0124a114:
    uVar65 = uVar65 - 1;
    fVar120 = afStack_1298[(ulong)uVar65 - 2];
    do {
      iVar51 = (int)uVar60;
      uVar49 = uVar65;
      while (uVar71 = uVar49 * 2, (int)uVar71 <= iVar51) {
        if ((int)uVar71 < iVar51) {
          uVar72 = (uint)((long)(int)uVar71 | 1U);
          if ((int)afStack_1298[((long)(int)uVar71 | 1U) - 2] <=
              (int)afStack_1298[(long)(int)uVar71 + -2]) {
            uVar72 = uVar71;
          }
          uVar71 = uVar72;
        }
        if ((int)afStack_1298[(long)(int)uVar71 + -2] <= (int)fVar120) {
          afStack_1298[(long)(int)uVar49 + -2] = fVar120;
          goto joined_r0x0124a188;
        }
        afStack_1298[(long)(int)uVar49 + -2] = afStack_1298[(long)(int)uVar71 + -2];
        uVar49 = uVar71;
      }
      afStack_1298[(long)(int)uVar49 + -2] = fVar120;
joined_r0x0124a188:
      if (1 < (int)uVar65) goto LAB_0124a114;
      uVar66 = -(uVar60 >> 0x1f) & 0xfffffffc00000000 | uVar60 << 2;
      uVar60 = (ulong)(iVar51 - 1U);
      fVar120 = *(float *)((long)auStack_13a0 + uVar66 + 0x100);
      *(float *)((long)auStack_13a0 + uVar66 + 0x100) = local_12a0._4_4_;
      if (iVar51 - 1U == 1) {
        param_4[0x4d5] = afStack_1298[1];
        param_4[0x4cd] = 1.0;
        bVar45 = true;
        goto LAB_0124a1f4;
      }
      uVar65 = 1;
    } while( true );
  }
  fVar120 = param_4[0x4cd];
  param_4[0x4cd] = fVar120 * 0.9;
  bVar45 = 0.8 <= fVar120 * 0.9;
LAB_0124a1f4:
  uVar65 = (int)fVar90 * 2;
  *(bool *)((long)param_4 + 0x17b1) = bVar45;
  uVar9 = *(short *)(*(long *)(param_4 + 0x5e8) + 0x118) >> 1;
  uVar11 = uVar9 | 0x4000;
  if (fVar121 <= 0.65) {
    uVar11 = uVar9;
  }
  *(ushort *)(*(long *)(param_4 + 0x5e8) + 0x118) = uVar11;
  if (*param_1 == 0) {
    uVar49 = uVar65;
  }
  else {
    fVar90 = (float)FUN_01248754(param_4 + 0x233,0x11,0x73,0x40,param_4[0x4d5],param_4 + 0x4cc,
                                 param_4 + 0x4ae,param_4 + 0x2f3,bVar45);
    fVar121 = param_4[0x4cc];
    if (0.6 < fVar121) {
      uVar91 = *(undefined8 *)(param_4 + 0x4d0);
      param_4[0x4d0] = fVar90;
      uVar49 = 3;
      *(undefined8 *)(param_4 + 0x4d3) = *(undefined8 *)(param_4 + 0x4d2);
      *(undefined8 *)(param_4 + 0x4d1) = uVar91;
      uVar60 = 5;
      local_12a0._0_4_ = 0.0;
      afStack_1298[1] = (float)*(undefined8 *)(param_4 + 0x4d2);
      afStack_1298[2] = (float)((ulong)*(undefined8 *)(param_4 + 0x4d2) >> 0x20);
      local_12a0._4_4_ = (float)*(undefined8 *)(param_4 + 0x4d0);
      afStack_1298[0] = (float)((ulong)*(undefined8 *)(param_4 + 0x4d0) >> 0x20);
      afStack_1298[3] = param_4[0x4d4];
LAB_0124a2d8:
      uVar49 = uVar49 - 1;
      fVar120 = afStack_1298[(ulong)uVar49 - 2];
      do {
        iVar51 = (int)uVar60;
        uVar71 = uVar49;
        while (uVar72 = uVar71 * 2, (int)uVar72 <= iVar51) {
          if ((int)uVar72 < iVar51) {
            uVar10 = (uint)((long)(int)uVar72 | 1U);
            if ((int)afStack_1298[((long)(int)uVar72 | 1U) - 2] <=
                (int)afStack_1298[(long)(int)uVar72 + -2]) {
              uVar10 = uVar72;
            }
            uVar72 = uVar10;
          }
          if ((int)afStack_1298[(long)(int)uVar72 + -2] <= (int)fVar120) {
            afStack_1298[(long)(int)uVar71 + -2] = fVar120;
            goto joined_r0x0124a34c;
          }
          afStack_1298[(long)(int)uVar71 + -2] = afStack_1298[(long)(int)uVar72 + -2];
          uVar71 = uVar72;
        }
        afStack_1298[(long)(int)uVar71 + -2] = fVar120;
joined_r0x0124a34c:
        if (1 < (int)uVar49) goto LAB_0124a2d8;
        uVar66 = -(uVar60 >> 0x1f) & 0xfffffffc00000000 | uVar60 << 2;
        uVar60 = (ulong)(iVar51 - 1U);
        fVar120 = *(float *)((long)auStack_13a0 + uVar66 + 0x100);
        *(float *)((long)auStack_13a0 + uVar66 + 0x100) = local_12a0._4_4_;
        if (iVar51 - 1U == 1) {
          fVar120 = 1.0;
          param_4[0x4d5] = afStack_1298[1];
          goto LAB_0124a398;
        }
        uVar49 = 1;
      } while( true );
    }
    fVar120 = param_4[0x4cd] * 0.9;
LAB_0124a398:
    param_4[0x4cd] = fVar120;
    *(bool *)((long)param_4 + 0x17b1) = 0.8 <= fVar120;
    uVar9 = *(short *)(*(long *)(param_4 + 0x5e8) + 0x118) >> 1;
    uVar11 = uVar9 | 0x4000;
    if (fVar121 <= 0.65) {
      uVar11 = uVar9;
    }
    *(ushort *)(*(long *)(param_4 + 0x5e8) + 0x118) = uVar11;
    if (*param_1 == 9) {
      lVar52 = 0;
      fVar90 = param_4[0x31];
      auVar277._4_4_ = fVar90;
      auVar277._0_4_ = fVar90;
      auVar277._8_4_ = fVar90;
      auVar277._12_4_ = fVar90;
      fVar90 = param_4[0x33];
      auVar278._4_4_ = fVar90;
      auVar278._0_4_ = fVar90;
      auVar278._8_4_ = fVar90;
      auVar278._12_4_ = fVar90;
      fVar90 = param_4[0x35];
      auVar279._4_4_ = fVar90;
      auVar279._0_4_ = fVar90;
      auVar279._8_4_ = fVar90;
      auVar279._12_4_ = fVar90;
      fVar90 = param_4[0x37];
      auVar293._4_4_ = fVar90;
      auVar293._0_4_ = fVar90;
      auVar293._8_4_ = fVar90;
      auVar293._12_4_ = fVar90;
      fVar90 = param_4[0x39];
      auVar298._4_4_ = fVar90;
      auVar298._0_4_ = fVar90;
      auVar298._8_4_ = fVar90;
      auVar298._12_4_ = fVar90;
      fVar90 = param_4[0x3b];
      auVar299._4_4_ = fVar90;
      auVar299._0_4_ = fVar90;
      auVar299._8_4_ = fVar90;
      auVar299._12_4_ = fVar90;
      fVar90 = param_4[0x3d];
      auVar300._4_4_ = fVar90;
      auVar300._0_4_ = fVar90;
      auVar300._8_4_ = fVar90;
      auVar300._12_4_ = fVar90;
      fVar90 = param_4[0x3f];
      auVar276._4_4_ = fVar90;
      auVar276._0_4_ = fVar90;
      auVar276._8_4_ = fVar90;
      auVar276._12_4_ = fVar90;
      do {
        pauVar16 = (undefined1 (*) [12])((long)param_4 + lVar52 + 0x100);
        uVar102 = *(undefined8 *)((long)param_4 + lVar52 + 0x108);
        fVar90 = (float)((ulong)uVar102 >> 0x20);
        uVar91 = *(undefined8 *)*pauVar16;
        pauVar61 = (undefined1 (*) [16])((long)param_4 + lVar52 + 0xf8);
        uVar240 = *(undefined8 *)((long)param_4 + lVar52 + 0x100);
        fVar121 = (float)((ulong)uVar240 >> 0x20);
        uVar223 = *(undefined8 *)*pauVar61;
        auVar152 = *pauVar61;
        auVar306._12_4_ = fVar90;
        auVar306._0_12_ = *pauVar16;
        auVar333 = NEON_ext(auVar276,auVar306,0xc,1);
        auVar313._12_4_ = fVar121;
        auVar313._0_12_ = *(undefined1 (*) [12])*pauVar61;
        auVar329 = NEON_ext(auVar300,auVar313,0xc,1);
        auVar276._12_4_ = fVar90;
        auVar276._0_12_ = *pauVar16;
        auVar93 = *(undefined1 (*) [16])((long)param_4 + lVar52 + 0xf0);
        auVar253 = NEON_ext(auVar299,auVar93,0xc,1);
        auVar103 = *(undefined1 (*) [16])((long)param_4 + lVar52 + 0xe8);
        auVar251 = NEON_ext(auVar298,auVar103,0xc,1);
        auVar124 = *(undefined1 (*) [16])((long)param_4 + lVar52 + 0xe0);
        auVar242 = NEON_ext(auVar293,auVar124,0xc,1);
        auVar138 = *(undefined1 (*) [16])((long)param_4 + lVar52 + 0xd8);
        auVar225 = NEON_ext(auVar279,auVar138,0xc,1);
        uVar249 = *(undefined8 *)((long)param_4 + lVar52 + 200);
        uVar241 = *(undefined8 *)((long)param_4 + lVar52 + 0xc0);
        auVar154 = *(undefined1 (*) [16])((long)param_4 + lVar52 + 0xd0);
        auVar179 = NEON_ext(auVar278,auVar154,0xc,1);
        auVar252 = *(undefined1 (*) [16])((long)param_4 + lVar52 + 200);
        auVar165 = NEON_ext(auVar277,auVar252,0xc,1);
        *(ulong *)((long)auStack_ab4 + lVar52) =
             CONCAT44(fVar90 + auVar333._12_4_ * local_1420 + fVar121 * fStack_141c +
                      auVar329._12_4_ * local_1418 + auVar93._12_4_ * fStack_1414 +
                      auVar253._12_4_ * fStack_1410 + auVar103._12_4_ * local_140c +
                      auVar251._12_4_ * fStack_1408 + auVar124._12_4_ * local_1404 +
                      auVar242._12_4_ * fStack_1400 + auVar138._12_4_ * local_13fc +
                      auVar225._12_4_ * fStack_13f8 + auVar154._12_4_ * local_13f4 +
                      auVar179._12_4_ * fStack_13f0 + auVar252._12_4_ * local_13ec +
                      auVar165._12_4_ * fStack_13e8 + (float)((ulong)uVar249 >> 0x20) * local_13e4,
                      (float)uVar102 + auVar333._8_4_ * local_1420 + (float)uVar240 * fStack_141c +
                      auVar329._8_4_ * local_1418 + auVar93._8_4_ * fStack_1414 +
                      auVar253._8_4_ * fStack_1410 + auVar103._8_4_ * local_140c +
                      auVar251._8_4_ * fStack_1408 + auVar124._8_4_ * local_1404 +
                      auVar242._8_4_ * fStack_1400 + auVar138._8_4_ * local_13fc +
                      auVar225._8_4_ * fStack_13f8 + auVar154._8_4_ * local_13f4 +
                      auVar179._8_4_ * fStack_13f0 + auVar252._8_4_ * local_13ec +
                      auVar165._8_4_ * fStack_13e8 + (float)uVar249 * local_13e4);
        *(ulong *)((long)local_abc + lVar52) =
             CONCAT44((float)((ulong)uVar91 >> 0x20) + auVar333._4_4_ * local_1420 +
                      (float)((ulong)uVar223 >> 0x20) * fStack_141c + auVar329._4_4_ * local_1418 +
                      auVar93._4_4_ * fStack_1414 + auVar253._4_4_ * fStack_1410 +
                      auVar103._4_4_ * local_140c + auVar251._4_4_ * fStack_1408 +
                      auVar124._4_4_ * local_1404 + auVar242._4_4_ * fStack_1400 +
                      auVar138._4_4_ * local_13fc + auVar225._4_4_ * fStack_13f8 +
                      auVar154._4_4_ * local_13f4 + auVar179._4_4_ * fStack_13f0 +
                      auVar252._4_4_ * local_13ec + auVar165._4_4_ * fStack_13e8 +
                      (float)((ulong)uVar241 >> 0x20) * local_13e4,
                      (float)uVar91 + auVar333._0_4_ * local_1420 + (float)uVar223 * fStack_141c +
                      auVar329._0_4_ * local_1418 + auVar93._0_4_ * fStack_1414 +
                      auVar253._0_4_ * fStack_1410 + auVar103._0_4_ * local_140c +
                      auVar251._0_4_ * fStack_1408 + auVar124._0_4_ * local_1404 +
                      auVar242._0_4_ * fStack_1400 + auVar138._0_4_ * local_13fc +
                      auVar225._0_4_ * fStack_13f8 + auVar154._0_4_ * local_13f4 +
                      auVar179._0_4_ * fStack_13f0 + auVar252._0_4_ * local_13ec +
                      auVar165._0_4_ * fStack_13e8 + (float)uVar241 * local_13e4);
        lVar52 = lVar52 + 0x10;
        auVar277 = auVar252;
        auVar278 = auVar154;
        auVar279 = auVar138;
        auVar293 = auVar124;
        auVar298 = auVar103;
        auVar299 = auVar93;
        auVar300 = auVar152;
      } while (lVar52 != 0x400);
      fVar90 = 0.0;
      lVar52 = 0;
      do {
        lVar84 = lVar52 + 8;
        fVar121 = *(float *)((long)local_abc + lVar52 + 4);
        fVar90 = fVar90 + *(float *)((long)local_abc + lVar52) *
                          *(float *)((long)local_abc + lVar52) + fVar121 * fVar121;
        lVar52 = lVar84;
      } while (lVar84 != 0x400);
      lVar52 = *(long *)(param_4 + 0x5ea);
      local_12a0 = &local_2010;
      sVar14 = 0;
      if (*(short *)(lVar52 + 0x2b0) != 7) {
        sVar14 = *(short *)(lVar52 + 0x2b0) + 1;
      }
      local_2258 = 0x10;
      uStack_2256 = 0;
      lVar84 = lVar52 + (long)sVar14 * 0x40;
      *(short *)(lVar52 + 0x2b0) = sVar14;
      afStack_1298[0] = 2.24208e-44;
      local_2260 = (short)lVar84;
      sStack_225e = (short)((ulong)lVar84 >> 0x10);
      sStack_225c = (short)((ulong)lVar84 >> 0x20);
      sStack_225a = (short)((ulong)lVar84 >> 0x30);
      FUN_01078fa4(&local_2260,&local_12a0);
      dVar92 = log10((double)(fVar90 + 1e-10) * 0.00390625);
      *(float *)(lVar52 + (long)*(short *)(lVar52 + 0x2b0) * 4 + 0x290) =
           *(float *)(&DAT_0032af28 + (long)sVar88 * 4) + (float)(dVar92 / 0.3010300099849701);
      FUN_01245afc(*(undefined8 *)(param_4 + 0x5ea),&local_12a0,&local_1b8);
      *(undefined8 *)((long)param_4 + 0x1772) = 0;
      *(undefined8 *)((long)param_4 + 0x176a) = 0;
      *(undefined8 *)((long)param_4 + 0x1782) = 0;
      *(undefined8 *)((long)param_4 + 0x177a) = 0;
      param_4[0x54c] = 0.0;
      param_4[0x54d] = 0.0;
      param_4[0x54a] = 0.0;
      param_4[0x54b] = 0.0;
      param_4[0x550] = 0.0;
      param_4[0x551] = 0.0;
      param_4[0x54e] = 0.0;
      param_4[0x54f] = 0.0;
      param_4[0x544] = 0.0;
      param_4[0x545] = 0.0;
      param_4[0x542] = 0.0;
      param_4[0x543] = 0.0;
      param_4[0x548] = 0.0;
      param_4[0x549] = 0.0;
      param_4[0x546] = 0.0;
      param_4[0x547] = 0.0;
      param_4[0x53c] = 0.0;
      param_4[0x53d] = 0.0;
      param_4[0x53a] = 0.0;
      param_4[0x53b] = 0.0;
      param_4[0x540] = 0.0;
      param_4[0x541] = 0.0;
      param_4[0x53e] = 0.0;
      param_4[0x53f] = 0.0;
      param_4[0x534] = 0.0;
      param_4[0x535] = 0.0;
      param_4[0x532] = 0.0;
      param_4[0x533] = 0.0;
      param_4[0x538] = 0.0;
      param_4[0x539] = 0.0;
      param_4[0x536] = 0.0;
      param_4[0x537] = 0.0;
      param_4[0x52c] = 0.0;
      param_4[0x52d] = 0.0;
      param_4[0x52a] = 0.0;
      param_4[0x52b] = 0.0;
      param_4[0x530] = 0.0;
      param_4[0x531] = 0.0;
      param_4[0x52e] = 0.0;
      param_4[0x52f] = 0.0;
      param_4[0x524] = 0.0;
      param_4[0x525] = 0.0;
      param_4[0x522] = 0.0;
      param_4[0x523] = 0.0;
      param_4[0x528] = 0.0;
      param_4[0x529] = 0.0;
      param_4[0x526] = 0.0;
      param_4[0x527] = 0.0;
      param_4[0x51c] = 0.0;
      param_4[0x51d] = 0.0;
      param_4[0x51a] = 0.0;
      param_4[0x51b] = 0.0;
      param_4[0x520] = 0.0;
      param_4[0x521] = 0.0;
      param_4[0x51e] = 0.0;
      param_4[0x51f] = 0.0;
      param_4[0x514] = 0.0;
      param_4[0x515] = 0.0;
      param_4[0x512] = 0.0;
      param_4[0x513] = 0.0;
      param_4[0x518] = 0.0;
      param_4[0x519] = 0.0;
      param_4[0x516] = 0.0;
      param_4[0x517] = 0.0;
      param_4[0x50c] = 0.0;
      param_4[0x50d] = 0.0;
      param_4[0x50a] = 0.0;
      param_4[0x50b] = 0.0;
      param_4[0x510] = 0.0;
      param_4[0x511] = 0.0;
      param_4[0x50e] = 0.0;
      param_4[0x50f] = 0.0;
      param_4[0x504] = 0.0;
      param_4[0x505] = 0.0;
      param_4[0x502] = 0.0;
      param_4[0x503] = 0.0;
      param_4[0x508] = 0.0;
      param_4[0x509] = 0.0;
      param_4[0x506] = 0.0;
      param_4[0x507] = 0.0;
      param_4[0x4fc] = 0.0;
      param_4[0x4fd] = 0.0;
      param_4[0x4fa] = 0.0;
      param_4[0x4fb] = 0.0;
      param_4[0x500] = 0.0;
      param_4[0x501] = 0.0;
      param_4[0x4fe] = 0.0;
      param_4[0x4ff] = 0.0;
      param_4[0x4f4] = 0.0;
      param_4[0x4f5] = 0.0;
      param_4[0x4f2] = 0.0;
      param_4[0x4f3] = 0.0;
      param_4[0x4f8] = 0.0;
      param_4[0x4f9] = 0.0;
      param_4[0x4f6] = 0.0;
      param_4[0x4f7] = 0.0;
      param_4[0x4ec] = 0.0;
      param_4[0x4ed] = 0.0;
      param_4[0x4ea] = 0.0;
      param_4[0x4eb] = 0.0;
      param_4[0x4f0] = 0.0;
      param_4[0x4f1] = 0.0;
      param_4[0x4ee] = 0.0;
      param_4[0x4ef] = 0.0;
      param_4[0x4e4] = 0.0;
      param_4[0x4e5] = 0.0;
      param_4[0x4e2] = 0.0;
      param_4[0x4e3] = 0.0;
      param_4[0x4e8] = 0.0;
      param_4[0x4e9] = 0.0;
      param_4[0x4e6] = 0.0;
      param_4[0x4e7] = 0.0;
      param_4[0x4dc] = 0.0;
      param_4[0x4dd] = 0.0;
      param_4[0x4da] = 0.0;
      param_4[0x4db] = 0.0;
      param_4[0x4e0] = 0.0;
      param_4[0x4e1] = 0.0;
      param_4[0x4de] = 0.0;
      param_4[0x4df] = 0.0;
      param_4[0x4d8] = 0.0;
      param_4[0x4d9] = 0.0;
      pfVar4[0] = 0.0;
      pfVar4[1] = 0.0;
      param_4[0x470] = 0.0;
      param_4[0x471] = 0.0;
      param_4[0x46e] = 0.0;
      param_4[0x46f] = 0.0;
      param_4[0x474] = 0.0;
      param_4[0x475] = 0.0;
      param_4[0x472] = 0.0;
      param_4[0x473] = 0.0;
      param_4[0x478] = 0.0;
      param_4[0x479] = 0.0;
      param_4[0x476] = 0.0;
      param_4[0x477] = 0.0;
      param_4[0x47c] = 0.0;
      param_4[0x47d] = 0.0;
      param_4[0x47a] = 0.0;
      param_4[0x47b] = 0.0;
      param_4[0x4cb] = 0.0;
      *(undefined2 *)((long)param_4 + 0x179a) = 0;
      param_4[0x4ce] = 0.0;
      param_4[0x4c6] = 120.0;
      param_4[0x4c7] = 0.6;
      *(undefined1 *)(param_4 + 0x5ec) = 1;
      pfVar2 = param_4 + 0x100;
      fStack_15f8 = 1.79366e-43;
      local_2260 = (short)pfVar2;
      sStack_225e = (short)((ulong)pfVar2 >> 0x10);
      sStack_225c = (short)((ulong)pfVar2 >> 0x20);
      sStack_225a = (short)((ulong)pfVar2 >> 0x30);
      local_2258 = 0x80;
      uStack_2256 = 0;
      local_1600 = param_4;
      FUN_01078fa4(&local_1600,&local_2260);
      pfVar2 = param_4 + 0x200;
      fStack_15f8 = 1.61149e-43;
      local_2260 = (short)pfVar2;
      sStack_225e = (short)((ulong)pfVar2 >> 0x10);
      sStack_225c = (short)((ulong)pfVar2 >> 0x20);
      sStack_225a = (short)((ulong)pfVar2 >> 0x30);
      local_2258 = 0x73;
      uStack_2256 = 0;
      local_1600 = param_4 + 0x180;
      FUN_01078fa4(&local_1600,&local_2260);
      return 0;
    }
    uVar49 = (int)fVar90 << 1;
    if (0 < *param_1) {
      FUN_01250360(&local_2010,local_23b0,(long)param_4 + 0x176a,local_2050,4);
      *(ulong *)local_1b8 =
           CONCAT26(uStack_2044,CONCAT24(uStack_2048,CONCAT22(uStack_204c,local_2050[0])));
      local_1b8[4] = (ushort)_local_2040;
      local_1b8[5] = (ushort)_local_203c;
      puVar59 = local_1b8 + 7;
      local_1b8[6] = (ushort)_local_2038;
      goto LAB_0124a7ec;
    }
  }
  FUN_0124f660(&local_2010,local_23b0,(long)param_4 + 0x176a,local_2050,4);
  puVar59 = local_1b8 + 5;
  *(ulong *)local_1b8 =
       CONCAT26(uStack_2044,CONCAT24(uStack_2048,CONCAT22(uStack_204c,local_2050[0])));
  local_1b8[4] = (ushort)_local_2040;
LAB_0124a7ec:
  lVar52 = 0;
  local_1b8 = puVar59;
  local_2390[0] = local_23b0[0];
  local_2372 = local_2392 << 1;
  uStack_237a = uStack_239a;
  do {
    lVar84 = (long)((int)*(short *)((long)local_2390 + lVar52) >> 7) * 2;
    *(short *)((long)local_2390 + lVar52) =
         *(short *)(&DAT_00330628 + lVar84) +
         (short)(((int)*(short *)(&DAT_0033062a + lVar84) - (int)*(short *)(&DAT_00330628 + lVar84))
                 * ((int)*(short *)((long)local_2390 + lVar52) & 0x7fU) >> 7);
    lVar52 = lVar52 + 2;
  } while (lVar52 != 0x20);
  local_259c = 0.0;
  if (*param_1 == 8) {
    local_12a0 = &local_2010;
    local_2258 = 0x10;
    uStack_2256 = 0;
    afStack_1298[0] = 2.24208e-44;
    pfVar83 = param_4 + 0x49e;
    local_2260 = (short)pfVar83;
    sStack_225e = (short)((ulong)pfVar83 >> 0x10);
    sStack_225c = (short)((ulong)pfVar83 >> 0x20);
    sStack_225a = (short)((ulong)pfVar83 >> 0x30);
    local_259c = ((local_2010 - param_4[0x49e]) * (local_2010 - param_4[0x49e]) + 0.0 +
                  (fStack_200c - param_4[0x49f]) * (fStack_200c - param_4[0x49f]) +
                  (local_2008 - param_4[0x4a0]) * (local_2008 - param_4[0x4a0]) +
                  (local_2004 - param_4[0x4a1]) * (local_2004 - param_4[0x4a1]) +
                  (local_2000 - param_4[0x4a2]) * (local_2000 - param_4[0x4a2]) +
                  (local_1ffc - param_4[0x4a3]) * (local_1ffc - param_4[0x4a3]) +
                  (local_1ff8 - param_4[0x4a4]) * (local_1ff8 - param_4[0x4a4]) +
                  (local_1ff4 - param_4[0x4a5]) * (local_1ff4 - param_4[0x4a5]) +
                  (local_1ff0 - param_4[0x4a6]) * (local_1ff0 - param_4[0x4a6]) +
                  (local_1fec - param_4[0x4a7]) * (local_1fec - param_4[0x4a7]) +
                  (local_1fe8 - param_4[0x4a8]) * (local_1fe8 - param_4[0x4a8]) +
                  (local_1fe4 - param_4[0x4a9]) * (local_1fe4 - param_4[0x4a9]) +
                  (local_1fe0 - param_4[0x4aa]) * (local_1fe0 - param_4[0x4aa]) +
                  (local_1fdc - param_4[0x4ab]) * (local_1fdc - param_4[0x4ab]) +
                 ((float)local_1fd8 - param_4[0x4ac]) * ((float)local_1fd8 - param_4[0x4ac])) /
                 -400000.0 + 1.25;
    if (1.0 < local_259c) {
      local_259c = 1.0;
    }
    FUN_01078fa4(&local_2260,&local_12a0);
  }
  if (*(char *)(param_4 + 0x5ec) == '\x01') {
    local_12a0 = (float *)local_2390;
    lVar52 = (long)param_4 + 0x174a;
    local_2258 = 0x10;
    uStack_2256 = 0;
    *(undefined1 *)(param_4 + 0x5ec) = 0;
    local_2260 = (short)lVar52;
    sStack_225e = (short)((ulong)lVar52 >> 0x10);
    sStack_225c = (short)((ulong)lVar52 >> 0x20);
    sStack_225a = (short)((ulong)lVar52 >> 0x30);
    afStack_1298[0] = 2.24208e-44;
    FUN_009e3e18(&local_2260,&local_12a0);
  }
  lVar52 = (long)param_4 + 0x174a;
  FUN_0124ec68(lVar52,local_2390,&DAT_003321e0,local_22e8);
  auVar317._0_4_ = (int)local_22e8._0_2_;
  auVar317._4_4_ = (int)local_22e8._2_2_;
  auVar317._8_4_ = (int)local_22e8._4_2_;
  auVar317._12_4_ = (int)local_22e8._6_2_;
  auVar104._0_4_ = (int)local_22e8._8_2_;
  auVar104._4_4_ = (int)local_22e8._10_2_;
  auVar104._8_4_ = (int)local_22e8._12_2_;
  auVar104._12_4_ = (int)local_22e8._14_2_;
  auVar123._0_4_ = (int)local_22e8._16_2_;
  auVar123._4_4_ = (int)local_22e8._18_2_;
  auVar123._8_4_ = (int)local_22e8._20_2_;
  auVar123._12_4_ = (int)local_22e8._22_2_;
  auVar137._0_4_ = (int)local_22e8._24_2_;
  auVar137._4_4_ = (int)local_22e8._26_2_;
  auVar137._8_4_ = (int)local_22e8._28_2_;
  auVar137._12_4_ = (int)local_22e8._30_2_;
  auVar153._0_4_ = (int)local_22e8._32_2_;
  auVar153._4_4_ = (int)local_22e8._34_2_;
  auVar153._8_4_ = (int)local_22e8._36_2_;
  auVar153._12_4_ = (int)local_22e8._38_2_;
  auVar93 = NEON_scvtf(auVar317,4);
  auVar103 = NEON_scvtf(auVar104,4);
  auVar166._0_4_ = (int)local_22e8._40_2_;
  auVar166._4_4_ = (int)local_22e8._42_2_;
  auVar166._8_4_ = (int)local_22e8._44_2_;
  auVar166._12_4_ = (int)local_22e8._46_2_;
  auVar191._0_4_ = (int)local_22e8._48_2_;
  auVar191._4_4_ = (int)local_22e8._50_2_;
  auVar191._8_4_ = (int)local_22e8._52_2_;
  auVar191._12_4_ = (int)local_22e8._54_2_;
  auVar226._0_4_ = (int)local_22e8._56_2_;
  auVar226._4_4_ = (int)local_22e8._58_2_;
  auVar226._8_4_ = (int)local_22e8._60_2_;
  auVar226._12_4_ = (int)local_22e8._62_2_;
  auVar124 = NEON_scvtf(auVar123,4);
  auVar138 = NEON_scvtf(auVar137,4);
  auVar254._0_4_ = (int)local_22e8._72_2_;
  auVar254._4_4_ = (int)local_22e8._74_2_;
  auVar254._8_4_ = (int)local_22e8._76_2_;
  auVar254._12_4_ = (int)local_22e8._78_2_;
  auVar154 = NEON_scvtf(auVar153,4);
  auVar243._0_4_ = (int)local_22e8._64_2_;
  auVar243._4_4_ = (int)local_22e8._66_2_;
  auVar243._8_4_ = (int)local_22e8._68_2_;
  auVar243._12_4_ = (int)local_22e8._70_2_;
  fStack_15f8 = auVar93._8_4_ * 0.00024414062;
  fStack_15f4 = auVar93._12_4_ * 0.00024414062;
  auVar252 = NEON_scvtf(auVar166,4);
  fStack_15f0 = auVar103._0_4_ * 0.00024414062;
  fStack_15ec = auVar103._4_4_ * 0.00024414062;
  fStack_15e8 = auVar103._8_4_ * 0.00024414062;
  fStack_15e4 = auVar103._12_4_ * 0.00024414062;
  auVar103 = NEON_scvtf(auVar191,4);
  auVar152 = NEON_scvtf(auVar226,4);
  auVar262._0_4_ = (int)local_22e8._80_2_;
  auVar262._4_4_ = (int)local_22e8._82_2_;
  auVar262._8_4_ = (int)local_22e8._84_2_;
  auVar262._12_4_ = (int)local_22e8._86_2_;
  auVar274._0_4_ = (int)local_22e8._88_2_;
  auVar274._4_4_ = (int)local_22e8._90_2_;
  auVar274._8_4_ = (int)local_22e8._92_2_;
  auVar274._12_4_ = (int)local_22e8._94_2_;
  auVar287._0_4_ = (int)local_22e8._96_2_;
  auVar287._4_4_ = (int)local_22e8._98_2_;
  auVar287._8_4_ = (int)local_22e8._100_2_;
  auVar287._12_4_ = (int)local_22e8._102_2_;
  local_15e0 = auVar124._0_4_ * 0.00024414062;
  fStack_15dc = auVar124._4_4_ * 0.00024414062;
  fStack_15d8 = auVar124._8_4_ * 0.00024414062;
  fStack_15d4 = auVar124._12_4_ * 0.00024414062;
  auVar165 = NEON_scvtf(auVar254,4);
  fStack_15d0 = auVar138._0_4_ * 0.00024414062;
  fStack_15cc = auVar138._4_4_ * 0.00024414062;
  fStack_15c8 = auVar138._8_4_ * 0.00024414062;
  fStack_15c4 = auVar138._12_4_ * 0.00024414062;
  local_1600 = (float *)CONCAT44(auVar93._4_4_ * 0.00024414062,auVar93._0_4_ * 0.00024414062);
  local_15c0 = auVar154._0_4_ * 0.00024414062;
  fStack_15bc = auVar154._4_4_ * 0.00024414062;
  fStack_15b8 = auVar154._8_4_ * 0.00024414062;
  fStack_15b4 = auVar154._12_4_ * 0.00024414062;
  auVar138 = NEON_scvtf(auVar243,4);
  fStack_15b0 = auVar252._0_4_ * 0.00024414062;
  fStack_15ac = auVar252._4_4_ * 0.00024414062;
  fStack_15a8 = auVar252._8_4_ * 0.00024414062;
  fStack_15a4 = auVar252._12_4_ * 0.00024414062;
  auVar93 = NEON_scvtf(auVar262,4);
  local_15a0 = auVar103._0_4_ * 0.00024414062;
  fStack_159c = auVar103._4_4_ * 0.00024414062;
  fStack_1598 = auVar103._8_4_ * 0.00024414062;
  fStack_1594 = auVar103._12_4_ * 0.00024414062;
  fStack_1590 = auVar152._0_4_ * 0.00024414062;
  fStack_158c = auVar152._4_4_ * 0.00024414062;
  fStack_1588 = auVar152._8_4_ * 0.00024414062;
  fStack_1584 = auVar152._12_4_ * 0.00024414062;
  auVar103 = NEON_scvtf(auVar274,4);
  auVar124 = NEON_scvtf(auVar287,4);
  fStack_1570 = auVar165._0_4_ * 0.00024414062;
  fStack_156c = auVar165._4_4_ * 0.00024414062;
  fStack_1568 = auVar165._8_4_ * 0.00024414062;
  fStack_1564 = auVar165._12_4_ * 0.00024414062;
  local_1580 = auVar138._0_4_ * 0.00024414062;
  fStack_157c = auVar138._4_4_ * 0.00024414062;
  fStack_1578 = auVar138._8_4_ * 0.00024414062;
  fStack_1574 = auVar138._12_4_ * 0.00024414062;
  local_1560 = auVar93._0_4_ * 0.00024414062;
  fStack_155c = auVar93._4_4_ * 0.00024414062;
  fStack_1558 = auVar93._8_4_ * 0.00024414062;
  fStack_1554 = auVar93._12_4_ * 0.00024414062;
  fStack_1550 = auVar103._0_4_ * 0.00024414062;
  fStack_154c = auVar103._4_4_ * 0.00024414062;
  fStack_1548 = auVar103._8_4_ * 0.00024414062;
  fStack_1544 = auVar103._12_4_ * 0.00024414062;
  local_2260 = (short)lVar52;
  sStack_225e = (short)((ulong)lVar52 >> 0x10);
  sStack_225c = (short)((ulong)lVar52 >> 0x20);
  sStack_225a = (short)((ulong)lVar52 >> 0x30);
  auVar263._0_4_ = (int)local_22e8._104_2_;
  auVar263._4_4_ = (int)local_22e8._106_2_;
  auVar263._8_4_ = (int)local_22e8._108_2_;
  auVar263._12_4_ = (int)local_22e8._110_2_;
  local_2258 = 0x10;
  uStack_2256 = 0;
  auVar155._0_4_ = (int)local_22e8._112_2_;
  auVar155._4_4_ = (int)local_22e8._114_2_;
  auVar155._8_4_ = (int)local_22e8._116_2_;
  auVar155._12_4_ = (int)local_22e8._118_2_;
  auVar167._0_4_ = (int)local_22e8._120_2_;
  auVar167._4_4_ = (int)local_22e8._122_2_;
  auVar167._8_4_ = (int)local_22e8._124_2_;
  auVar167._12_4_ = (int)local_22e8._126_2_;
  auVar192._0_4_ = (int)local_22e8._128_2_;
  auVar192._4_4_ = (int)local_22e8._130_2_;
  auVar192._8_4_ = (int)local_22e8._132_2_;
  auVar192._12_4_ = (int)local_22e8._134_2_;
  auVar154 = NEON_scvtf(auVar263,4);
  auVar103 = NEON_scvtf(auVar155,4);
  auVar138 = NEON_scvtf(auVar167,4);
  auVar93 = NEON_scvtf(auVar192,4);
  afStack_1298[0] = 2.24208e-44;
  auVar125._0_8_ = CONCAT44(auVar124._4_4_ * 0.00024414062,auVar124._0_4_ * 0.00024414062);
  auVar125._8_4_ = auVar124._8_4_ * 0.00024414062;
  auVar125._12_4_ = auVar124._12_4_ * 0.00024414062;
  auVar105._0_8_ = CONCAT44(auVar154._4_4_ * 0.00024414062,auVar154._0_4_ * 0.00024414062);
  auVar105._8_4_ = auVar154._8_4_ * 0.00024414062;
  auVar105._12_4_ = auVar154._12_4_ * 0.00024414062;
  auVar139._0_8_ = CONCAT44(auVar103._4_4_ * 0.00024414062,auVar103._0_4_ * 0.00024414062);
  auVar139._8_4_ = auVar103._8_4_ * 0.00024414062;
  auVar139._12_4_ = auVar103._12_4_ * 0.00024414062;
  auVar156._0_8_ = CONCAT44(auVar138._4_4_ * 0.00024414062,auVar138._0_4_ * 0.00024414062);
  auVar156._8_4_ = auVar138._8_4_ * 0.00024414062;
  auVar156._12_4_ = auVar138._12_4_ * 0.00024414062;
  auVar94._0_8_ = CONCAT44(auVar93._4_4_ * 0.00024414062,auVar93._0_4_ * 0.00024414062);
  auVar94._8_4_ = auVar93._8_4_ * 0.00024414062;
  auVar94._12_4_ = auVar93._12_4_ * 0.00024414062;
  uStack_1538 = auVar125._8_8_;
  uStack_1528 = auVar105._8_8_;
  uStack_1518 = auVar139._8_8_;
  uStack_1508 = auVar156._8_8_;
  uStack_14f8 = auVar94._8_8_;
  local_1540 = auVar125._0_8_;
  uStack_1530 = auVar105._0_8_;
  local_1520 = auVar139._0_8_;
  uStack_1510 = auVar156._0_8_;
  local_1500 = auVar94._0_8_;
  local_12a0 = (float *)local_2390;
  FUN_009e3e18(&local_2260,&local_12a0);
  FUN_01250d74(&local_1600,pfVar2,local_abc,0x40);
  FUN_01250d74(&fStack_15bc,param_4 + 0x80,auStack_9bc,0x40);
  FUN_01250d74(&fStack_1578,param_4 + 0xc0,auStack_8bc,0x40);
  FUN_01250d74((long)&uStack_1538 + 4,param_4 + 0x100,auStack_7bc,0x40);
  if (uVar48 == 0) {
    fVar90 = 0.0;
    lVar52 = 0;
    do {
      lVar84 = lVar52 + 8;
      fVar121 = *(float *)((long)local_abc + lVar52 + 4);
      fVar90 = fVar90 + *(float *)((long)local_abc + lVar52) * *(float *)((long)local_abc + lVar52)
               + fVar121 * fVar121;
      lVar52 = lVar84;
    } while (lVar84 != 0x400);
    lVar52 = *(long *)(param_4 + 0x5ea);
    local_12a0 = &local_2010;
    sVar14 = 0;
    if (*(short *)(lVar52 + 0x2b0) != 7) {
      sVar14 = *(short *)(lVar52 + 0x2b0) + 1;
    }
    local_2258 = 0x10;
    uStack_2256 = 0;
    lVar84 = lVar52 + (long)sVar14 * 0x40;
    *(short *)(lVar52 + 0x2b0) = sVar14;
    afStack_1298[0] = 2.24208e-44;
    local_2260 = (short)lVar84;
    sStack_225e = (short)((ulong)lVar84 >> 0x10);
    sStack_225c = (short)((ulong)lVar84 >> 0x20);
    sStack_225a = (short)((ulong)lVar84 >> 0x30);
    FUN_01078fa4(&local_2260,&local_12a0);
    dVar92 = log10((double)(fVar90 + 1e-10) * 0.00390625);
    *(float *)(lVar52 + (long)*(short *)(lVar52 + 0x2b0) * 4 + 0x290) =
         *(float *)(&DAT_0032af28 + (long)sVar88 * 4) + (float)(dVar92 / 0.3010300099849701);
  }
  if ((int)uVar65 < 0x2b) {
    uVar65 = 0x2a;
  }
  local_2410 = 0xd8;
  if (uVar65 < 0xe1) {
    local_2410 = uVar65 - 8;
  }
  local_2430 = 0xe7;
  if (uVar65 < 0xe1) {
    local_2430 = uVar65 + 7;
  }
  lVar52 = 0;
  puVar55 = &local_1600;
  if ((int)uVar49 < 0x2b) {
    uVar49 = 0x2a;
  }
  iVar51 = 0xd8;
  if (uVar49 < 0xe1) {
    iVar51 = uVar49 - 8;
  }
  iVar12 = 0xe7;
  if (uVar49 < 0xe1) {
    iVar12 = uVar49 + 7;
  }
  pfVar83 = local_14f0;
  pfVar56 = local_abc;
  pfVar73 = afStack_1bf4 + 0xd;
  pfVar20 = local_1b00 + 1;
  local_2450 = param_4 + 0x55a;
  pfVar85 = param_4 + 0x4d6;
  pfVar53 = afStack_1298;
  uVar60 = 0;
  pfVar86 = pfVar5;
  do {
    pfVar58 = pfVar2 + uVar60;
    auVar93 = *(undefined1 (*) [16])(pfVar58 + -0xc);
    auVar95._0_8_ = CONCAT44(pfVar58[-0xf] - param_4[0x46f],pfVar58[-0x10] - param_4[0x46e]);
    auVar95._8_4_ = pfVar58[-0xe] - param_4[0x470];
    auVar95._12_4_ = pfVar58[-0xd] - param_4[0x471];
    sVar88 = *param_1;
    auVar124 = *(undefined1 (*) [16])(pfVar58 + -8);
    auVar103 = *(undefined1 (*) [16])(pfVar58 + -4);
    auVar106._0_8_ = CONCAT44(auVar93._4_4_ - param_4[0x473],auVar93._0_4_ - param_4[0x472]);
    auVar106._8_4_ = auVar93._8_4_ - param_4[0x474];
    auVar106._12_4_ = auVar93._12_4_ - param_4[0x475];
    afStack_13c0[0] = auVar124._0_4_ - param_4[0x476];
    afStack_13c0[1] = auVar124._4_4_ - param_4[0x477];
    fStack_13b8 = auVar124._8_4_ - param_4[0x478];
    fStack_13b4 = auVar124._12_4_ - param_4[0x479];
    fStack_13b0 = auVar103._0_4_ - param_4[0x47a];
    fStack_13ac = auVar103._4_4_ - param_4[0x47b];
    fStack_13a8 = auVar103._8_4_ - param_4[0x47c];
    fStack_13a4 = auVar103._12_4_ - param_4[0x47d];
    uStack_13d8 = auVar95._8_8_;
    uStack_13c8 = auVar106._8_8_;
    iVar82 = iVar51;
    iVar206 = iVar12;
    if (uVar60 != 0x80 || sVar88 < 1) {
      iVar82 = local_2410;
      iVar206 = local_2430;
    }
    local_2430 = iVar206;
    pfVar21 = local_abc + uVar60;
    local_13e0 = auVar95._0_8_;
    local_13d0 = auVar106._0_8_;
    FUN_01250d74(puVar55,pfVar58,pfVar21,0x40);
    FUN_01250fc0(puVar55,pfVar21,auStack_13a0,0x40,&local_13e0,0);
    local_1f88 = *pfVar83;
    fVar90 = pfVar83[1] * 0.92;
    fVar121 = pfVar83[2] * 0.8464;
    lVar84 = 0;
    fVar120 = pfVar83[3] * 0.778688;
    local_1f84 = CONCAT44(fVar121,fVar90);
    auVar316._4_4_ = uStack_13c8._4_4_;
    auVar316._0_4_ = uStack_13c8._4_4_;
    auVar316._8_4_ = uStack_13c8._4_4_;
    auVar316._12_4_ = uStack_13c8._4_4_;
    uStack_1f7c = CONCAT44(uStack_1f7c._4_4_,fVar120);
    fVar101 = pfVar83[4] * 0.716393;
    fVar239 = pfVar83[5] * 0.6590816;
    uStack_1f7c = CONCAT44(fVar101,fVar120);
    local_1f74 = CONCAT44(local_1f74._4_4_,fVar239);
    fVar248 = pfVar83[6] * 0.6063551;
    fVar260 = pfVar83[7] * 0.55784667;
    local_1f74 = CONCAT44(fVar248,fVar239);
    fVar285 = pfVar83[8] * 0.51321894;
    fVar291 = pfVar83[9] * 0.47216144;
    uStack_1f6c = CONCAT44(fVar285,fVar260);
    fVar296 = pfVar83[10] * 0.43438855;
    fVar303 = pfVar83[0xb] * 0.39963746;
    local_1f64 = CONCAT44(fVar296,fVar291);
    uStack_1f5c = CONCAT44(uStack_1f5c._4_4_,fVar303);
    fVar217 = pfVar83[0xc] * 0.36766648;
    fVar310 = pfVar83[0xd] * 0.33825317;
    uStack_1f5c = CONCAT44(fVar217,fVar303);
    local_1f54 = CONCAT44(local_1f54._4_4_,fVar310);
    fVar219 = pfVar83[0xe] * 0.31119293;
    uVar50 = *(undefined4 *)((ulong)&local_13e0 | 0xc);
    auVar264._4_4_ = uVar50;
    auVar264._0_4_ = uVar50;
    auVar264._8_4_ = uVar50;
    auVar264._12_4_ = uVar50;
    fVar218 = pfVar83[0xf] * 0.2862975;
    uVar50 = *(undefined4 *)((ulong)&local_13e0 | 4);
    auVar180._4_4_ = uVar50;
    auVar180._0_4_ = uVar50;
    auVar180._8_4_ = uVar50;
    auVar180._12_4_ = uVar50;
    auVar305._4_4_ = local_13d0._4_4_;
    auVar305._0_4_ = local_13d0._4_4_;
    auVar305._8_4_ = local_13d0._4_4_;
    auVar305._12_4_ = local_13d0._4_4_;
    fVar272 = pfVar83[0x10] * 0.2633937;
    auVar321._4_4_ = afStack_13c0[1];
    auVar321._0_4_ = afStack_13c0[1];
    auVar321._8_4_ = afStack_13c0[1];
    auVar321._12_4_ = afStack_13c0[1];
    local_1f54 = CONCAT44(fVar219,fVar310);
    auVar327._4_4_ = fStack_13b4;
    auVar327._0_4_ = fStack_13b4;
    auVar327._8_4_ = fStack_13b4;
    auVar327._12_4_ = fStack_13b4;
    auVar330._4_4_ = fStack_13ac;
    auVar330._0_4_ = fStack_13ac;
    auVar330._8_4_ = fStack_13ac;
    auVar330._12_4_ = fStack_13ac;
    local_1b0 = local_1700;
    auVar334._4_4_ = fStack_13a4;
    auVar334._0_4_ = fStack_13a4;
    auVar334._8_4_ = fStack_13a4;
    auVar334._12_4_ = fStack_13a4;
    uStack_1f4c = CONCAT44(fVar272,fVar218);
    do {
      uVar241 = *(undefined8 *)((long)afStack_13c0 + lVar84 + -0x18);
      uVar240 = *(undefined8 *)((long)&local_13e0 + lVar84);
      pauVar16 = (undefined1 (*) [12])((long)auStack_13a0 + lVar84);
      uVar102 = *(undefined8 *)((long)auStack_13a0 + lVar84 + 8);
      fVar220 = (float)((ulong)uVar102 >> 0x20);
      uVar91 = *(undefined8 *)*pauVar16;
      pauVar61 = (undefined1 (*) [16])((long)auStack_13a0 + lVar84 + -8);
      fVar261 = (float)((ulong)*(undefined8 *)((long)auStack_13a0 + lVar84) >> 0x20);
      uVar223 = *(undefined8 *)*pauVar61;
      auVar152 = *pauVar61;
      auVar23._12_4_ = fVar220;
      auVar23._0_12_ = *pauVar16;
      auVar333 = NEON_ext(auVar334,auVar23,0xc,1);
      auVar25._12_4_ = fVar261;
      auVar25._0_12_ = *(undefined1 (*) [12])*pauVar61;
      auVar329 = NEON_ext(auVar330,auVar25,0xc,1);
      auVar334._12_4_ = fVar220;
      auVar334._0_12_ = *pauVar16;
      auVar93 = *(undefined1 (*) [16])((long)auStack_13a0 + lVar84 + -0x10);
      auVar253 = NEON_ext(auVar327,auVar93,0xc,1);
      auVar103 = *(undefined1 (*) [16])((long)afStack_13c0 + lVar84 + 8);
      auVar251 = NEON_ext(auVar321,auVar103,0xc,1);
      auVar124 = *(undefined1 (*) [16])((long)afStack_13c0 + lVar84);
      auVar242 = NEON_ext(auVar316,auVar124,0xc,1);
      auVar138 = *(undefined1 (*) [16])((long)afStack_13c0 + lVar84 + -8);
      auVar225 = NEON_ext(auVar305,auVar138,0xc,1);
      auVar154 = *(undefined1 (*) [16])((long)afStack_13c0 + lVar84 + -0x10);
      auVar179 = NEON_ext(auVar264,auVar154,0xc,1);
      auVar252 = *(undefined1 (*) [16])((long)afStack_13c0 + lVar84 + -0x18);
      auVar165 = NEON_ext(auVar180,auVar252,0xc,1);
      *(ulong *)((long)local_1700 + lVar84 + 8) =
           CONCAT44(fVar220 + auVar333._12_4_ * fVar90 + fVar261 * fVar121 +
                    auVar329._12_4_ * fVar120 + auVar93._12_4_ * fVar101 + auVar253._12_4_ * fVar239
                    + auVar103._12_4_ * fVar248 + auVar251._12_4_ * fVar260 +
                    auVar124._12_4_ * fVar285 + auVar242._12_4_ * fVar291 +
                    auVar138._12_4_ * fVar296 + auVar225._12_4_ * fVar303 +
                    auVar154._12_4_ * fVar217 + auVar179._12_4_ * fVar310 +
                    auVar252._12_4_ * fVar219 + auVar165._12_4_ * fVar218 +
                    (float)((ulong)uVar241 >> 0x20) * fVar272,
                    (float)uVar102 + auVar333._8_4_ * fVar90 +
                    (float)*(undefined8 *)((long)auStack_13a0 + lVar84) * fVar121 +
                    auVar329._8_4_ * fVar120 + auVar93._8_4_ * fVar101 + auVar253._8_4_ * fVar239 +
                    auVar103._8_4_ * fVar248 + auVar251._8_4_ * fVar260 + auVar124._8_4_ * fVar285 +
                    auVar242._8_4_ * fVar291 + auVar138._8_4_ * fVar296 + auVar225._8_4_ * fVar303 +
                    auVar154._8_4_ * fVar217 + auVar179._8_4_ * fVar310 + auVar252._8_4_ * fVar219 +
                    auVar165._8_4_ * fVar218 + (float)uVar241 * fVar272);
      *(ulong *)((long)local_1b0 + lVar84) =
           CONCAT44((float)((ulong)uVar91 >> 0x20) + auVar333._4_4_ * fVar90 +
                    (float)((ulong)uVar223 >> 0x20) * fVar121 + auVar329._4_4_ * fVar120 +
                    auVar93._4_4_ * fVar101 + auVar253._4_4_ * fVar239 + auVar103._4_4_ * fVar248 +
                    auVar251._4_4_ * fVar260 + auVar124._4_4_ * fVar285 + auVar242._4_4_ * fVar291 +
                    auVar138._4_4_ * fVar296 + auVar225._4_4_ * fVar303 + auVar154._4_4_ * fVar217 +
                    auVar179._4_4_ * fVar310 + auVar252._4_4_ * fVar219 + auVar165._4_4_ * fVar218 +
                    (float)((ulong)uVar240 >> 0x20) * fVar272,
                    (float)uVar91 + auVar333._0_4_ * fVar90 + (float)uVar223 * fVar121 +
                    auVar329._0_4_ * fVar120 + auVar93._0_4_ * fVar101 + auVar253._0_4_ * fVar239 +
                    auVar103._0_4_ * fVar248 + auVar251._0_4_ * fVar260 + auVar124._0_4_ * fVar285 +
                    auVar242._0_4_ * fVar291 + auVar138._0_4_ * fVar296 + auVar225._0_4_ * fVar303 +
                    auVar154._0_4_ * fVar217 + auVar179._0_4_ * fVar310 + auVar252._0_4_ * fVar219 +
                    auVar165._0_4_ * fVar218 + (float)uVar240 * fVar272);
      lVar84 = lVar84 + 0x10;
      auVar180 = auVar252;
      auVar264 = auVar154;
      auVar305 = auVar138;
      auVar316 = auVar124;
      auVar321 = auVar103;
      auVar327 = auVar93;
      auVar330 = auVar152;
    } while (lVar84 != 0x100);
    lVar84 = 4;
    fVar90 = local_1700[0] + param_4[0x4cb] * 0.68;
    local_1700[0] = fVar90;
    do {
      fVar90 = *(float *)((long)local_1b0 + lVar84) + fVar90 * 0.68;
      *(float *)((long)local_1b0 + lVar84) = fVar90;
      lVar84 = lVar84 + 4;
    } while (lVar84 != 0x100);
    local_23c0 = 0x20;
    afStack_1a8[0] = 4.48416e-44;
    bVar45 = false;
    if ((-1e-10 < local_1604) && (bVar45 = false, !NAN(local_1604))) {
      bVar45 = local_1604 < 1e-10;
    }
    fVar90 = 0.0;
    if (!bVar45) {
      fVar90 = local_1604;
    }
    afStack_1bfc[1] = 0.0;
    afStack_1bf4[0] = 0.0;
    local_1c00 = 0.0;
    afStack_1bfc[0] = 0.0;
    afStack_1bf4[3] = 0.0;
    afStack_1bf4[4] = 0.0;
    afStack_1bf4[1] = 0.0;
    afStack_1bf4[2] = 0.0;
    afStack_1bf4[7] = 0.0;
    afStack_1bf4[8] = 0.0;
    afStack_1bf4[5] = 0.0;
    afStack_1bf4[6] = 0.0;
    afStack_1bf4[0xb] = 0.0;
    afStack_1bf4[0xc] = 0.0;
    afStack_1bf4[9] = 0.0;
    afStack_1bf4[10] = 0.0;
    param_4[0x4cb] = fVar90;
    local_23c8 = pfVar73;
    FUN_01078fa4(&local_23c8,&local_1b0);
    local_1b48 = CONCAT44(local_1b48._4_4_ + (float)local_1b48 * -0.68,
                          (float)local_1b48 + local_1b50._4_4_ * -0.68);
    fVar90 = afStack_1bf4[0x26] * -0.68;
    local_1b50 = CONCAT44(local_1b50._4_4_ + (float)local_1b50 * -0.68,
                          (float)local_1b50 + afStack_1bf4[0x28] * -0.68);
    afStack_1bf4[0x28] = afStack_1bf4[0x28] + afStack_1bf4[0x27] * -0.68;
    afStack_1bf4[0x26] = afStack_1bf4[0x26] + afStack_1bf4[0x25] * -0.68;
    afStack_1bf4[0x27] = afStack_1bf4[0x27] + fVar90;
    afStack_1bf4[0x25] = afStack_1bf4[0x25] + afStack_1bf4[0x24] * -0.68;
    afStack_1bf4[0x24] = afStack_1bf4[0x24] + afStack_1bf4[0x23] * -0.68;
    afStack_1bf4[0x23] = afStack_1bf4[0x23] + afStack_1bf4[0x22] * -0.68;
    afStack_1bf4[0x22] = afStack_1bf4[0x22] + afStack_1bf4[0x21] * -0.68;
    afStack_1bf4[0x21] = afStack_1bf4[0x21] + afStack_1bf4[0x20] * -0.68;
    afStack_1bf4[0x20] = afStack_1bf4[0x20] + afStack_1bf4[0x1f] * -0.68;
    afStack_1bf4[0x1f] = afStack_1bf4[0x1f] + afStack_1bf4[0x1e] * -0.68;
    afStack_1bf4[0x1e] = afStack_1bf4[0x1e] + afStack_1bf4[0x1d] * -0.68;
    afStack_1bf4[0x1d] = afStack_1bf4[0x1d] + afStack_1bf4[0x1c] * -0.68;
    afStack_1bf4[0x1c] = afStack_1bf4[0x1c] + afStack_1bf4[0x1b] * -0.68;
    afStack_1bf4[0x1b] = afStack_1bf4[0x1b] + afStack_1bf4[0x1a] * -0.68;
    afStack_1bf4[0x1a] = afStack_1bf4[0x1a] + afStack_1bf4[0x19] * -0.68;
    afStack_1bf4[0x19] = afStack_1bf4[0x19] + afStack_1bf4[0x18] * -0.68;
    afStack_1bf4[0x18] = afStack_1bf4[0x18] + afStack_1bf4[0x17] * -0.68;
    afStack_1bf4[0x17] = afStack_1bf4[0x17] + afStack_1bf4[0x16] * -0.68;
    afStack_1bf4[0x16] = afStack_1bf4[0x16] + afStack_1bf4[0x15] * -0.68;
    afStack_1bf4[0x15] = afStack_1bf4[0x15] + afStack_1bf4[0x14] * -0.68;
    afStack_1bf4[0x14] = afStack_1bf4[0x14] + afStack_1bf4[0x13] * -0.68;
    fVar90 = afStack_1bf4[0xe] * -0.68;
    afStack_1bf4[0x13] = afStack_1bf4[0x13] + afStack_1bf4[0x12] * -0.68;
    afStack_1bf4[0x12] = afStack_1bf4[0x12] + afStack_1bf4[0x11] * -0.68;
    afStack_1bf4[0x11] = afStack_1bf4[0x11] + afStack_1bf4[0x10] * -0.68;
    afStack_1bf4[0xe] = afStack_1bf4[0xe] + afStack_1bf4[0xd] * -0.68;
    afStack_1bf4[0x10] = afStack_1bf4[0x10] + afStack_1bf4[0xf] * -0.68;
    afStack_1bf4[0xf] = afStack_1bf4[0xf] + fVar90;
    local_1f88 = *pfVar83;
    auVar96._0_8_ = CONCAT44(pfVar83[6] * 0.6063551,pfVar83[5] * 0.6590816);
    auVar96._8_4_ = pfVar83[7] * 0.55784667;
    auVar96._12_4_ = pfVar83[8] * 0.51321894;
    auVar126._0_8_ = CONCAT44(pfVar83[2] * 0.8464,pfVar83[1] * 0.92);
    auVar126._8_4_ = pfVar83[3] * 0.778688;
    auVar126._12_4_ = pfVar83[4] * 0.716393;
    auVar107._0_8_ = CONCAT44(pfVar83[10] * 0.43438855,pfVar83[9] * 0.47216144);
    auVar107._8_4_ = pfVar83[0xb] * 0.39963746;
    auVar107._12_4_ = pfVar83[0xc] * 0.36766648;
    uStack_1f6c = auVar96._8_8_;
    uStack_1f7c = auVar126._8_8_;
    auVar140._0_8_ = CONCAT44(pfVar83[0xe] * 0.31119293,pfVar83[0xd] * 0.33825317);
    auVar140._8_4_ = pfVar83[0xf] * 0.2862975;
    auVar140._12_4_ = pfVar83[0x10] * 0.2633937;
    uStack_1f5c = auVar107._8_8_;
    uStack_1f4c = auVar140._8_8_;
    local_1f84 = auVar126._0_8_;
    local_1f74 = auVar96._0_8_;
    local_1f64 = auVar107._0_8_;
    local_1f54 = auVar140._0_8_;
    FUN_01250fc0(&local_1f88,pfVar73,pfVar73,0x20,&local_1c00,0);
    FUN_01250d74(puVar55,pfVar73,local_1a08 + 2,0x20);
    local_1920 = auStack_ab4[lVar52 * 0x20 + 0x1b];
    uStack_1918 = auStack_ab4[lVar52 * 0x20 + 0x1c];
    uStack_1910 = auStack_ab4[lVar52 * 0x20 + 0x1d];
    uStack_1908 = auStack_ab4[lVar52 * 0x20 + 0x1e];
    local_23c0 = 0x11;
    local_1940 = auStack_ab4[lVar52 * 0x20 + 0x17];
    uStack_1938 = auStack_ab4[lVar52 * 0x20 + 0x18];
    uStack_1930 = auStack_ab4[lVar52 * 0x20 + 0x19];
    uStack_1928 = auStack_ab4[lVar52 * 0x20 + 0x1a];
    afStack_1a8[0] = 2.38221e-44;
    local_1960 = auStack_ab4[lVar52 * 0x20 + 0x13];
    uStack_1958 = auStack_ab4[lVar52 * 0x20 + 0x14];
    uStack_1950 = auStack_ab4[lVar52 * 0x20 + 0x15];
    uStack_1948 = auStack_ab4[lVar52 * 0x20 + 0x16];
    local_1980 = auStack_ab4[lVar52 * 0x20 + 0xf];
    uStack_1978 = auStack_ab4[lVar52 * 0x20 + 0x10];
    uStack_1970 = auStack_ab4[lVar52 * 0x20 + 0x11];
    uStack_1968 = auStack_ab4[lVar52 * 0x20 + 0x12];
    local_1f88 = *pfVar83;
    auVar127._0_8_ = CONCAT44(pfVar83[6] * 0.6063551,pfVar83[5] * 0.6590816);
    auVar127._8_4_ = pfVar83[7] * 0.55784667;
    auVar127._12_4_ = pfVar83[8] * 0.51321894;
    auVar108._0_8_ = CONCAT44(pfVar83[2] * 0.8464,pfVar83[1] * 0.92);
    auVar108._8_4_ = pfVar83[3] * 0.778688;
    auVar108._12_4_ = pfVar83[4] * 0.716393;
    uStack_1f6c = auVar127._8_8_;
    uStack_1f7c = auVar108._8_8_;
    auVar141._0_8_ = CONCAT44(pfVar83[0xe] * 0.31119293,pfVar83[0xd] * 0.33825317);
    auVar141._8_4_ = pfVar83[0xf] * 0.2862975;
    auVar141._12_4_ = pfVar83[0x10] * 0.2633937;
    uStack_1f5c = CONCAT44(pfVar83[0xc] * 0.36766648,pfVar83[0xb] * 0.39963746);
    local_1f64 = CONCAT44(pfVar83[10] * 0.43438855,pfVar83[9] * 0.47216144);
    uStack_1f4c = auVar141._8_8_;
    local_1b00[2] = 0.0;
    local_1b00[3] = 0.0;
    local_1b00[0] = 0.0;
    local_1b00[1] = 0.0;
    local_1b00[6] = 0.0;
    local_1b00[7] = 0.0;
    local_1b00[4] = 0.0;
    local_1b00[5] = 0.0;
    local_1b00[10] = 0.0;
    local_1b00[0xb] = 0.0;
    local_1b00[8] = 0.0;
    local_1b00[9] = 0.0;
    local_1b00[0xe] = 0.0;
    local_1b00[0xf] = 0.0;
    local_1b00[0xc] = 0.0;
    local_1b00[0xd] = 0.0;
    uStack_1ab8 = 0;
    stack0xffffffffffffe540 = 0;
    uStack_1aa8 = 0;
    uStack_1ab0 = 0;
    uStack_1a98 = 0;
    local_1aa0 = 0;
    uStack_1a88 = 0;
    uStack_1a90 = 0;
    uStack_1a78 = 0;
    local_1a80 = 0;
    uStack_1a68 = 0;
    uStack_1a70 = 0;
    uStack_1a58 = 0;
    local_1a60 = 0;
    uStack_1a48 = 0;
    uStack_1a50 = 0;
    uStack_1a38 = 0;
    local_1a40 = 0;
    uStack_1a28 = 0;
    uStack_1a30 = 0;
    uStack_1a18 = 0;
    local_1a20 = 0;
    local_1a08[0] = 0.0;
    local_1a08[1] = 0.0;
    uStack_1a10 = 0;
    local_1b0 = &local_1f88;
    local_23c8 = local_1b00;
    local_1f84 = auVar108._0_8_;
    local_1f74 = auVar127._0_8_;
    local_1f54 = auVar141._0_8_;
    FUN_01078fa4(&local_23c8,&local_1b0);
    FUN_01250fc0(puVar55,local_1b00,local_1b00,0x40,auStack_1abc,0);
    lVar84 = 4;
    fVar90 = local_1b00[0] + 0.0;
    local_1b00[0] = fVar90;
    do {
      fVar90 = *(float *)((long)local_1b00 + lVar84) + fVar90 * 0.68;
      *(float *)((long)local_1b00 + lVar84) = fVar90;
      lVar84 = lVar84 + 4;
    } while (lVar84 != 0x100);
    iVar206 = 0;
    if (uVar60 != 0x80 || sVar88 < 1) {
      iVar206 = (int)uVar60;
    }
    if (*param_1 < 2) {
      uVar65 = FUN_01248a2c(pfVar21,local_1700,local_1b00,iVar82,local_2430,&local_2054,iVar206,0x22
                            ,0x5c);
      sVar88 = (short)uVar65;
      if (iVar206 == 0) {
        if ((int)uVar65 < 0x5c) {
          uVar48 = (sVar88 * 2 + (short)((int)local_2054 >> 1)) - 0x44;
        }
        else {
          uVar48 = sVar88 + 0x18;
        }
        goto LAB_0124b6d8;
      }
      uVar48 = (short)(local_2054 >> 1) + (sVar88 - (short)iVar82) * 2;
LAB_0124b658:
      *local_1b8 = uVar48;
    }
    else {
      uVar65 = FUN_01248a2c(pfVar21,local_1700,local_1b00,iVar82,local_2430,&local_2054,iVar206,0x80
                            ,0xa0);
      sVar88 = (short)uVar65;
      if (iVar206 != 0) {
        uVar48 = (short)local_2054 + (sVar88 - (short)iVar82) * 4;
        goto LAB_0124b658;
      }
      if ((int)uVar65 < 0x80) {
        uVar48 = ((short)local_2054 + sVar88 * 4) - 0x88;
      }
      else if (uVar65 < 0xa0) {
        uVar48 = sVar88 * 2 + (short)((int)local_2054 >> 1) + 0x78;
      }
      else {
        uVar48 = sVar88 + 0x118;
      }
LAB_0124b6d8:
      uVar49 = uVar65;
      if ((int)uVar65 < 0x2b) {
        uVar49 = 0x2a;
      }
      iVar82 = 0xd8;
      if (uVar49 < 0xe1) {
        iVar82 = uVar49 - 8;
      }
      local_2430 = 0xe7;
      if (uVar49 < 0xe1) {
        local_2430 = uVar49 + 7;
      }
      *local_1b8 = uVar48;
    }
    uVar49 = local_2054;
    local_1b8 = local_1b8 + 1;
    if ((60.0 <= param_4[0x4c6]) || (param_4[0x4c7] <= 0.9)) {
      bVar40 = 0;
    }
    else {
      bVar40 = 1;
    }
    lVar84 = 0x41;
    uVar71 = local_2054 - 4;
    if ((int)local_2054 < 1) {
      uVar71 = local_2054;
    }
    lVar64 = -2;
    if ((int)local_2054 < 1) {
      lVar64 = 0;
    }
    sVar88 = (&DAT_0032b396)[(int)uVar71];
    sVar87 = (&DAT_0032b36e)[(int)uVar71];
    sVar98 = (&DAT_0032b376)[(int)uVar71];
    sVar99 = (&DAT_0032b37e)[(int)uVar71];
    sVar100 = (&DAT_0032b386)[(int)uVar71];
    sVar151 = (&DAT_0032b34e)[(int)uVar71];
    sVar162 = (&DAT_0032b356)[(int)uVar71];
    sVar163 = (&DAT_0032b35e)[(int)uVar71];
    sVar164 = (&DAT_0032b366)[(int)uVar71];
    sVar222 = (&DAT_0032b32e)[(int)uVar71];
    sVar236 = (&DAT_0032b336)[(int)uVar71];
    sVar237 = (&DAT_0032b33e)[(int)uVar71];
    sVar238 = (&DAT_0032b346)[(int)uVar71];
    sVar271 = (&DAT_0032b30e)[(int)uVar71];
    sVar282 = (&DAT_0032b316)[(int)uVar71];
    sVar283 = (&DAT_0032b31e)[(int)uVar71];
    sVar284 = (&DAT_0032b326)[(int)uVar71];
    sVar302 = (&DAT_0032b2ee)[(int)uVar71];
    sVar307 = (&DAT_0032b2f6)[(int)uVar71];
    sVar308 = (&DAT_0032b2fe)[(int)uVar71];
    sVar309 = (&DAT_0032b306)[(int)uVar71];
    sVar319 = (&DAT_0032b2ce)[(int)uVar71];
    sVar323 = (&DAT_0032b2d6)[(int)uVar71];
    sVar324 = (&DAT_0032b2de)[(int)uVar71];
    sVar325 = (&DAT_0032b2e6)[(int)uVar71];
    sVar213 = (&DAT_0032b2ae)[(int)uVar71];
    sVar214 = (&DAT_0032b2b6)[(int)uVar71];
    sVar215 = (&DAT_0032b2be)[(int)uVar71];
    sVar216 = (&DAT_0032b2c6)[(int)uVar71];
    sVar14 = (&DAT_0032b39e)[(int)uVar71];
    pfVar7 = (float *)((long)pfVar5 + uVar60 * 2);
    sVar89 = (&DAT_0032b38e)[(int)uVar71];
    sVar13 = (&DAT_0032b3a6)[(int)uVar71];
    pfVar58 = local_2450;
    do {
      psVar8 = (short *)((long)pfVar58 + lVar64 + (long)(short)uVar65 * -2);
      uVar91 = *(undefined8 *)(psVar8 + -0x1f);
      uVar102 = *(undefined8 *)(psVar8 + -0x1b);
      uVar240 = *(undefined8 *)(psVar8 + -0x17);
      uVar249 = *(undefined8 *)(psVar8 + -0x13);
      uVar223 = *(undefined8 *)(psVar8 + -0xf);
      uVar241 = *(undefined8 *)(psVar8 + -0xb);
      uVar250 = *(undefined8 *)(psVar8 + -7);
      iVar206 = (int)sVar213 * (int)(short)uVar91 + (int)sVar319 * (int)(short)uVar102 +
                (int)sVar302 * (int)(short)uVar240 + (int)sVar271 * (int)(short)uVar249 +
                (int)sVar222 * (int)(short)uVar223 + (int)sVar151 * (int)(short)uVar241 +
                (int)sVar87 * (int)(short)uVar250 +
                (int)sVar214 * (int)(short)((ulong)uVar91 >> 0x10) +
                (int)sVar323 * (int)(short)((ulong)uVar102 >> 0x10) +
                (int)sVar307 * (int)(short)((ulong)uVar240 >> 0x10) +
                (int)sVar282 * (int)(short)((ulong)uVar249 >> 0x10) +
                (int)sVar236 * (int)(short)((ulong)uVar223 >> 0x10) +
                (int)sVar162 * (int)(short)((ulong)uVar241 >> 0x10) +
                (int)sVar98 * (int)(short)((ulong)uVar250 >> 0x10) +
                (int)sVar215 * (int)(short)((ulong)uVar91 >> 0x20) +
                (int)sVar324 * (int)(short)((ulong)uVar102 >> 0x20) +
                (int)sVar308 * (int)(short)((ulong)uVar240 >> 0x20) +
                (int)sVar283 * (int)(short)((ulong)uVar249 >> 0x20) +
                (int)sVar237 * (int)(short)((ulong)uVar223 >> 0x20) +
                (int)sVar163 * (int)(short)((ulong)uVar241 >> 0x20) +
                (int)sVar99 * (int)(short)((ulong)uVar250 >> 0x20) +
                (int)sVar216 * (int)(short)((ulong)uVar91 >> 0x30) +
                (int)sVar325 * (int)(short)((ulong)uVar102 >> 0x30) +
                (int)sVar309 * (int)(short)((ulong)uVar240 >> 0x30) +
                (int)sVar284 * (int)(short)((ulong)uVar249 >> 0x30) +
                (int)sVar238 * (int)(short)((ulong)uVar223 >> 0x30) +
                (int)sVar164 * (int)(short)((ulong)uVar241 >> 0x30) +
                (int)sVar100 * (int)(short)((ulong)uVar250 >> 0x30) + (int)sVar89 * (int)psVar8[-3]
                + (int)sVar88 * (int)psVar8[-2] + (int)sVar14 * (int)psVar8[-1] +
                (int)sVar13 * (int)*psVar8 + 0x2000 >> 0xe;
      if (iVar206 < -0x7fff) {
        iVar206 = -0x8000;
      }
      if (0x7ffe < iVar206) {
        iVar206 = 0x7fff;
      }
      lVar84 = lVar84 + -1;
      *(short *)(pfVar58 + -8) = (short)iVar206;
      pfVar58 = (float *)((long)pfVar58 + 2);
    } while (lVar84 != 0);
    fVar90 = 0.0;
    if (1 < *param_1) {
      dVar92 = ldexp(1.0,-(int)*(short *)(param_4 + 0x5e7));
      fVar90 = (float)dVar92;
      uVar66 = 1;
      uVar91 = *(undefined8 *)pfVar7;
      uVar102 = *(undefined8 *)(pfVar7 + 2);
      uVar223 = *(undefined8 *)(pfVar7 + 4);
      uVar240 = *(undefined8 *)(pfVar7 + 6);
      auVar109._0_4_ = (int)(short)uVar91;
      auVar109._4_4_ = (int)(short)((ulong)uVar91 >> 0x10);
      auVar109._8_4_ = (int)(short)((ulong)uVar91 >> 0x20);
      auVar109._12_4_ = (int)(short)((ulong)uVar91 >> 0x30);
      uVar91 = *(undefined8 *)(pfVar7 + 8);
      uVar241 = *(undefined8 *)(pfVar7 + 10);
      auVar128._0_4_ = (int)(short)uVar102;
      auVar128._4_4_ = (int)(short)((ulong)uVar102 >> 0x10);
      auVar128._8_4_ = (int)(short)((ulong)uVar102 >> 0x20);
      auVar128._12_4_ = (int)(short)((ulong)uVar102 >> 0x30);
      auVar142._0_4_ = (int)(short)uVar223;
      auVar142._4_4_ = (int)(short)((ulong)uVar223 >> 0x10);
      auVar142._8_4_ = (int)(short)((ulong)uVar223 >> 0x20);
      auVar142._12_4_ = (int)(short)((ulong)uVar223 >> 0x30);
      uVar102 = *(undefined8 *)(pfVar7 + 0xc);
      uVar223 = *(undefined8 *)(pfVar7 + 0xe);
      auVar93 = NEON_scvtf(auVar109,4);
      auVar157._0_4_ = (int)(short)uVar240;
      auVar157._4_4_ = (int)(short)((ulong)uVar240 >> 0x10);
      auVar157._8_4_ = (int)(short)((ulong)uVar240 >> 0x20);
      auVar157._12_4_ = (int)(short)((ulong)uVar240 >> 0x30);
      auVar168._0_4_ = (int)(short)uVar91;
      auVar168._4_4_ = (int)(short)((ulong)uVar91 >> 0x10);
      auVar168._8_4_ = (int)(short)((ulong)uVar91 >> 0x20);
      auVar168._12_4_ = (int)(short)((ulong)uVar91 >> 0x30);
      auVar103 = NEON_scvtf(auVar128,4);
      auVar181._0_4_ = (int)(short)uVar241;
      auVar181._4_4_ = (int)(short)((ulong)uVar241 >> 0x10);
      auVar181._8_4_ = (int)(short)((ulong)uVar241 >> 0x20);
      auVar181._12_4_ = (int)(short)((ulong)uVar241 >> 0x30);
      auVar124 = NEON_scvtf(auVar142,4);
      auVar193._0_4_ = (int)(short)uVar102;
      auVar193._4_4_ = (int)(short)((ulong)uVar102 >> 0x10);
      auVar193._8_4_ = (int)(short)((ulong)uVar102 >> 0x20);
      auVar193._12_4_ = (int)(short)((ulong)uVar102 >> 0x30);
      auVar138 = NEON_scvtf(auVar157,4);
      auVar154 = NEON_scvtf(auVar168,4);
      auVar227._0_4_ = (int)(short)uVar223;
      auVar227._4_4_ = (int)(short)((ulong)uVar223 >> 0x10);
      auVar227._8_4_ = (int)(short)((ulong)uVar223 >> 0x20);
      auVar227._12_4_ = (int)(short)((ulong)uVar223 >> 0x30);
      auVar252 = NEON_scvtf(auVar181,4);
      auVar152 = NEON_scvtf(auVar193,4);
      afStack_1a8[0] = auVar93._8_4_ * fVar90;
      afStack_1a8[1] = auVar93._12_4_ * fVar90;
      local_1b0 = (float *)CONCAT44(auVar93._4_4_ * fVar90,auVar93._0_4_ * fVar90);
      afStack_1a8[4] = auVar103._8_4_ * fVar90;
      fStack_194 = auVar103._12_4_ * fVar90;
      afStack_1a8[2] = auVar103._0_4_ * fVar90;
      afStack_1a8[3] = auVar103._4_4_ * fVar90;
      fStack_188 = auVar124._8_4_ * fVar90;
      fStack_184 = auVar124._12_4_ * fVar90;
      local_190 = auVar124._0_4_ * fVar90;
      fStack_18c = auVar124._4_4_ * fVar90;
      auVar93 = NEON_scvtf(auVar227,4);
      fStack_178 = auVar138._8_4_ * fVar90;
      fStack_174 = auVar138._12_4_ * fVar90;
      local_180 = auVar138._0_4_ * fVar90;
      fStack_17c = auVar138._4_4_ * fVar90;
      fStack_168 = auVar154._8_4_ * fVar90;
      fStack_164 = auVar154._12_4_ * fVar90;
      local_170 = auVar154._0_4_ * fVar90;
      fStack_16c = auVar154._4_4_ * fVar90;
      uVar102 = *(undefined8 *)(pfVar7 + 0x10);
      uVar91 = *(undefined8 *)(pfVar7 + 0x12);
      fStack_158 = auVar252._8_4_ * fVar90;
      fStack_154 = auVar252._12_4_ * fVar90;
      local_160 = auVar252._0_4_ * fVar90;
      fStack_15c = auVar252._4_4_ * fVar90;
      fStack_148 = auVar152._8_4_ * fVar90;
      fStack_144 = auVar152._12_4_ * fVar90;
      local_150 = auVar152._0_4_ * fVar90;
      fStack_14c = auVar152._4_4_ * fVar90;
      uVar223 = *(undefined8 *)(pfVar7 + 0x1c);
      uVar241 = *(undefined8 *)(pfVar7 + 0x1e);
      auVar169._0_4_ = (int)(short)uVar102;
      auVar169._4_4_ = (int)(short)((ulong)uVar102 >> 0x10);
      auVar169._8_4_ = (int)(short)((ulong)uVar102 >> 0x20);
      auVar169._12_4_ = (int)(short)((ulong)uVar102 >> 0x30);
      fStack_138 = auVar93._8_4_ * fVar90;
      fStack_134 = auVar93._12_4_ * fVar90;
      local_140 = auVar93._0_4_ * fVar90;
      fStack_13c = auVar93._4_4_ * fVar90;
      auVar110._0_4_ = (int)(short)uVar91;
      auVar110._4_4_ = (int)(short)((ulong)uVar91 >> 0x10);
      auVar110._8_4_ = (int)(short)((ulong)uVar91 >> 0x20);
      auVar110._12_4_ = (int)(short)((ulong)uVar91 >> 0x30);
      uVar91 = *(undefined8 *)(pfVar7 + 0x18);
      uVar240 = *(undefined8 *)(pfVar7 + 0x1a);
      auVar194._0_4_ = (int)(short)uVar223;
      auVar194._4_4_ = (int)(short)((ulong)uVar223 >> 0x10);
      auVar194._8_4_ = (int)(short)((ulong)uVar223 >> 0x20);
      auVar194._12_4_ = (int)(short)((ulong)uVar223 >> 0x30);
      auVar124 = NEON_scvtf(auVar169,4);
      auVar228._0_4_ = (int)(short)uVar241;
      auVar228._4_4_ = (int)(short)((ulong)uVar241 >> 0x10);
      auVar228._8_4_ = (int)(short)((ulong)uVar241 >> 0x20);
      auVar228._12_4_ = (int)(short)((ulong)uVar241 >> 0x30);
      uVar102 = *(undefined8 *)(pfVar7 + 0x14);
      uVar223 = *(undefined8 *)(pfVar7 + 0x16);
      auVar93 = NEON_scvtf(auVar110,4);
      auVar129._0_4_ = (int)(short)uVar91;
      auVar129._4_4_ = (int)(short)((ulong)uVar91 >> 0x10);
      auVar129._8_4_ = (int)(short)((ulong)uVar91 >> 0x20);
      auVar129._12_4_ = (int)(short)((ulong)uVar91 >> 0x30);
      auVar182._0_4_ = (int)(short)uVar240;
      auVar182._4_4_ = (int)(short)((ulong)uVar240 >> 0x10);
      auVar182._8_4_ = (int)(short)((ulong)uVar240 >> 0x20);
      auVar182._12_4_ = (int)(short)((ulong)uVar240 >> 0x30);
      pfVar58 = local_1b00;
      auVar143._0_4_ = (int)(short)uVar102;
      auVar143._4_4_ = (int)(short)((ulong)uVar102 >> 0x10);
      auVar143._8_4_ = (int)(short)((ulong)uVar102 >> 0x20);
      auVar143._12_4_ = (int)(short)((ulong)uVar102 >> 0x30);
      auVar170._0_4_ = (int)(short)uVar223;
      auVar170._4_4_ = (int)(short)((ulong)uVar223 >> 0x10);
      auVar170._8_4_ = (int)(short)((ulong)uVar223 >> 0x20);
      auVar170._12_4_ = (int)(short)((ulong)uVar223 >> 0x30);
      auVar252 = NEON_scvtf(auVar182,4);
      auVar103 = NEON_scvtf(auVar129,4);
      fStack_128 = auVar124._8_4_ * fVar90;
      fStack_124 = auVar124._12_4_ * fVar90;
      local_130 = auVar124._0_4_ * fVar90;
      fStack_12c = auVar124._4_4_ * fVar90;
      auVar138 = NEON_scvtf(auVar194,4);
      auVar124 = NEON_scvtf(auVar143,4);
      auVar154 = NEON_scvtf(auVar170,4);
      fStack_118 = auVar93._8_4_ * fVar90;
      fStack_114 = auVar93._12_4_ * fVar90;
      local_120 = auVar93._0_4_ * fVar90;
      fStack_11c = auVar93._4_4_ * fVar90;
      auVar93 = NEON_scvtf(auVar228,4);
      fStack_e8 = auVar103._8_4_ * fVar90;
      fStack_e4 = auVar103._12_4_ * fVar90;
      local_f0 = auVar103._0_4_ * fVar90;
      fStack_ec = auVar103._4_4_ * fVar90;
      fStack_108 = auVar124._8_4_ * fVar90;
      fStack_104 = auVar124._12_4_ * fVar90;
      local_110 = auVar124._0_4_ * fVar90;
      fStack_10c = auVar124._4_4_ * fVar90;
      fStack_f8 = auVar154._8_4_ * fVar90;
      fStack_f4 = auVar154._12_4_ * fVar90;
      local_100 = auVar154._0_4_ * fVar90;
      fStack_fc = auVar154._4_4_ * fVar90;
      fStack_d8 = auVar252._8_4_ * fVar90;
      fStack_d4 = auVar252._12_4_ * fVar90;
      local_e0 = auVar252._0_4_ * fVar90;
      fStack_dc = auVar252._4_4_ * fVar90;
      fStack_c8 = auVar138._8_4_ * fVar90;
      fStack_c4 = auVar138._12_4_ * fVar90;
      local_d0 = auVar138._0_4_ * fVar90;
      fStack_cc = auVar138._4_4_ * fVar90;
      fStack_b8 = auVar93._8_4_ * fVar90;
      fStack_b4 = auVar93._12_4_ * fVar90;
      local_c0 = auVar93._0_4_ * fVar90;
      fStack_bc = auVar93._4_4_ * fVar90;
      uVar69 = 0;
      pfVar57 = pfVar20;
      pauVar61 = (undefined1 (*) [16])&fStack_1b0c;
      do {
        if (uVar66 < 4) {
          fVar90 = 0.0;
          uVar67 = 0;
LAB_0124ba70:
          pfVar75 = pfVar58 + -uVar67;
          do {
            lVar84 = uVar67 - 2;
            uVar67 = uVar67 + 1;
            fVar90 = fVar90 + *pfVar75 * afStack_1a8[lVar84];
            pfVar75 = pfVar75 + -1;
          } while (uVar66 != uVar67);
        }
        else {
          fVar90 = 0.0;
          uVar68 = uVar69 & 0xfffffffffffffffc;
          uVar67 = uVar66 & 0x7ffffffffffffffc;
          pfVar75 = (float *)&local_1b0;
          pauVar78 = pauVar61;
          do {
            uVar68 = uVar68 - 4;
            auVar93 = NEON_rev64(*pauVar78,4);
            auVar93 = NEON_ext(auVar93,auVar93,8,1);
            fVar90 = fVar90 + *pfVar75 * auVar93._0_4_ + pfVar75[1] * auVar93._4_4_ +
                     pfVar75[2] * auVar93._8_4_ + pfVar75[3] * auVar93._12_4_;
            pfVar75 = pfVar75 + 4;
            pauVar78 = pauVar78 + -1;
          } while (uVar68 != 0);
          if (uVar66 != uVar67) goto LAB_0124ba70;
        }
        fVar121 = 0.0;
        local_1d00[uVar69] = fVar90;
        uVar67 = 0;
        pfVar75 = pfVar57;
        do {
          fVar90 = *pfVar75;
          uVar68 = uVar67 + 2;
          pfVar80 = pfVar75 + -1;
          pfVar75 = pfVar75 + -2;
          fVar121 = fVar121 + fVar90 * afStack_1a8[uVar67 - 2] + *pfVar80 * afStack_1a8[uVar67 - 1];
          uVar67 = uVar68;
        } while (uVar68 <= (uVar69 | 1));
        bVar45 = uVar69 < 0x3e;
        uVar66 = uVar66 + 2;
        pauVar61 = (undefined1 (*) [16])(*pauVar61 + 8);
        pfVar58 = pfVar58 + 2;
        pfVar57 = pfVar57 + 2;
        local_1d00[uVar69 | 1] = fVar121;
        uVar69 = uVar69 + 2;
      } while (bVar45);
      uVar66 = 0xfffffffffffffffa;
      fVar90 = local_1700[0] * local_1d00[0];
      local_2024 = local_1d00[0] * local_1d00[0];
      pfVar57 = &fStack_1cf0;
      pfVar58 = &local_16f0;
      do {
        fVar121 = pfVar57[-3];
        fVar260 = pfVar57[-2];
        pfVar80 = pfVar58 + -3;
        pfVar17 = pfVar58 + -2;
        uVar66 = uVar66 + 7;
        pfVar75 = pfVar58 + -1;
        fVar239 = pfVar57[-1];
        fVar248 = *pfVar57;
        fVar120 = *pfVar58;
        pfVar18 = pfVar58 + 1;
        fVar272 = pfVar57[1];
        fVar101 = pfVar57[2];
        pfVar1 = pfVar58 + 2;
        pfVar19 = pfVar58 + 3;
        fVar285 = pfVar57[3];
        pfVar58 = pfVar58 + 7;
        pfVar57 = pfVar57 + 7;
        local_2024 = local_2024 + fVar121 * fVar121 + fVar260 * fVar260 + fVar239 * fVar239 +
                     fVar248 * fVar248 + fVar272 * fVar272 + fVar101 * fVar101 + fVar285 * fVar285;
        fVar90 = fVar90 + fVar121 * *pfVar80 + fVar260 * *pfVar17 + fVar239 * *pfVar75 +
                 fVar248 * fVar120 + fVar272 * *pfVar18 + fVar101 * *pfVar1 + fVar285 * *pfVar19;
      } while (uVar66 < 0x39);
      fVar121 = fVar90 / local_2024;
      if (local_2024 == 0.0) {
        fVar121 = 1.0;
      }
      local_2020 = fVar90 * -2.0 + 0.01;
      fVar120 = 0.0;
      if ((0.0 <= fVar121) && (fVar120 = fVar121, 1.2 < fVar121)) {
        fVar120 = 1.2;
      }
      fVar90 = 0.95;
      if ((bVar40 & 0.95 < fVar120) == 0) {
        fVar90 = fVar120;
      }
      local_1900[0] = local_1700[0] - local_1d00[0] * fVar90;
      local_1900[1] = local_1700[1] - local_1d00[1] * fVar90;
      local_1900[2] = (float)uStack_16f8 - local_1d00[2] * fVar90;
      local_1900[3] = uStack_16f8._4_4_ - local_1d00[3] * fVar90;
      local_1900[4] = local_16f0 - fStack_1cf0 * fVar90;
      local_1900[5] = local_16ec - local_1cec * fVar90;
      local_1900[6] = fStack_16e8 - fStack_1ce8 * fVar90;
      local_1900[7] = fStack_16e4 - fStack_1ce4 * fVar90;
      local_1900[8] = fStack_16e0 - fStack_1ce0 * fVar90;
      local_1900[9] = local_16dc - local_1cdc * fVar90;
      local_1900[10] = fStack_16d8 - fStack_1cd8 * fVar90;
      local_1900[0xb] = fStack_16d4 - fStack_1cd4 * fVar90;
      local_1900[0xc] = fStack_16d0 - fStack_1cd0 * fVar90;
      local_1900[0xd] = local_16cc - local_1ccc * fVar90;
      local_1900[0xe] = fStack_16c8 - fStack_1cc8 * fVar90;
      local_1900[0xf] = fStack_16c4 - fStack_1cc4 * fVar90;
      local_1900[0x10] = fStack_16c0 - fStack_1cc0 * fVar90;
      local_1900[0x11] = local_16bc - local_1cbc * fVar90;
      local_1900[0x12] = fStack_16b8 - fStack_1cb8 * fVar90;
      local_1900[0x13] = fStack_16b4 - fStack_1cb4 * fVar90;
      local_1900[0x14] = fStack_16b0 - fStack_1cb0 * fVar90;
      local_1900[0x15] = local_16ac - local_1cac * fVar90;
      local_1900[0x16] = fStack_16a8 - fStack_1ca8 * fVar90;
      local_1900[0x17] = fStack_16a4 - fStack_1ca4 * fVar90;
      local_1900[0x18] = fStack_16a0 - fStack_1ca0 * fVar90;
      local_1900[0x19] = local_169c - local_1c9c * fVar90;
      local_1900[0x1a] = fStack_1698 - fStack_1c98 * fVar90;
      local_1900[0x1b] = fStack_1694 - fStack_1c94 * fVar90;
      local_1900[0x1c] = fStack_1690 - fStack_1c90 * fVar90;
      local_1900[0x1d] = local_168c - local_1c8c * fVar90;
      local_1900[0x1e] = fStack_1688 - fStack_1c88 * fVar90;
      local_1900[0x1f] = fStack_1684 - fStack_1c84 * fVar90;
      local_1900[0x20] = fStack_1680 - fStack_1c80 * fVar90;
      local_1900[0x21] = local_167c - local_1c7c * fVar90;
      local_1900[0x22] = fStack_1678 - fStack_1c78 * fVar90;
      local_1900[0x23] = fStack_1674 - fStack_1c74 * fVar90;
      local_1900[0x24] = fStack_1670 - fStack_1c70 * fVar90;
      local_1900[0x25] = local_166c - local_1c6c * fVar90;
      local_1900[0x26] = fStack_1668 - fStack_1c68 * fVar90;
      local_1900[0x27] = fStack_1664 - fStack_1c64 * fVar90;
      local_1900[0x28] = fStack_1660 - fStack_1c60 * fVar90;
      local_1900[0x29] = local_165c - local_1c5c * fVar90;
      local_1900[0x2a] = fStack_1658 - fStack_1c58 * fVar90;
      local_1900[0x2b] = fStack_1654 - fStack_1c54 * fVar90;
      local_1900[0x2c] = fStack_1650 - fStack_1c50 * fVar90;
      local_1900[0x2d] = local_164c - local_1c4c * fVar90;
      local_1900[0x2e] = fStack_1648 - fStack_1c48 * fVar90;
      local_1900[0x2f] = fStack_1644 - fStack_1c44 * fVar90;
      local_1900[0x30] = fStack_1640 - fStack_1c40 * fVar90;
      local_1900[0x31] = local_163c - local_1c3c * fVar90;
      local_1900[0x32] = fStack_1638 - fStack_1c38 * fVar90;
      local_1900[0x33] = fStack_1634 - fStack_1c34 * fVar90;
      local_1900[0x34] = fStack_1630 - fStack_1c30 * fVar90;
      local_1900[0x35] = local_162c - local_1c2c * fVar90;
      local_1900[0x36] = fStack_1628 - fStack_1c28 * fVar90;
      local_1900[0x37] = fStack_1624 - fStack_1c24 * fVar90;
      local_1900[0x38] = fStack_1620 - fStack_1c20 * fVar90;
      local_1900[0x39] = local_161c - local_1c1c * fVar90;
      local_1900[0x3a] = fStack_1618 - fStack_1c18 * fVar90;
      local_1900[0x3b] = fStack_1614 - fStack_1c14 * fVar90;
      local_1900[0x3c] = fStack_1610 - fStack_1c10 * fVar90;
      local_1900[0x3d] = local_160c - local_1c0c * fVar90;
      local_1900[0x3e] = local_1608 - local_1c08 * fVar90;
      local_1900[0x3f] = local_1604 - local_1c04 * fVar90;
    }
    uVar67 = uVar60 * 2;
    auVar93 = *(undefined1 (*) [16])((long)pfVar5 + (uVar67 | 2));
    auVar103 = *(undefined1 (*) [16])(((undefined1 (*) [16])((long)pfVar5 + uVar67))[-1] + 0xe);
    auVar124 = *(undefined1 (*) [16])((long)pfVar5 + uVar67);
    auVar138 = *(undefined1 (*) [16])((long)pfVar5 + (uVar67 | 0x12));
    auVar154 = *(undefined1 (*) [16])((long)pfVar5 + (uVar67 | 0xe));
    auVar333 = NEON_ext(auVar93,auVar93,8,1);
    auVar275 = NEON_ext(auVar138,auVar138,8,1);
    auVar252 = *(undefined1 (*) [16])((long)pfVar5 + (uVar67 | 0x22));
    auVar152 = *(undefined1 (*) [16])((long)pfVar5 + (uVar67 | 0x10));
    auVar253 = NEON_ext(auVar103,auVar103,8,1);
    auVar165 = *(undefined1 (*) [16])((long)pfVar5 + (uVar67 | 0x1e));
    auVar329 = NEON_ext(auVar124,auVar124,8,1);
    auVar265 = NEON_ext(auVar154,auVar154,8,1);
    auVar251 = NEON_ext(auVar152,auVar152,8,1);
    auVar179 = *(undefined1 (*) [16])((long)pfVar5 + (uVar67 | 0x2e));
    auVar298 = NEON_ext(auVar252,auVar252,8,1);
    auVar225 = *(undefined1 (*) [16])((long)pfVar5 + (uVar67 | 0x32));
    auVar242 = *(undefined1 (*) [16])((long)pfVar5 + (uVar67 | 0x42));
    local_2370[1] =
         (short)(auVar93._2_2_ * 0x170a + auVar103._2_2_ * 0x170a + auVar124._2_2_ * 0x51ec +
                 0x4000U >> 0xf);
    local_2370[0] =
         (short)(auVar93._0_2_ * 0x170a + auVar103._0_2_ * 0x170a + auVar124._0_2_ * 0x51ec +
                 0x4000U >> 0xf);
    local_2370[2] =
         (short)(auVar93._4_2_ * 0x170a + auVar103._4_2_ * 0x170a + auVar124._4_2_ * 0x51ec +
                 0x4000U >> 0xf);
    local_2370[3] =
         (short)(auVar93._6_2_ * 0x170a + auVar103._6_2_ * 0x170a + auVar124._6_2_ * 0x51ec +
                 0x4000U >> 0xf);
    auVar195 = NEON_ext(auVar165,auVar165,8,1);
    local_2360 = CONCAT26((short)(auVar138._6_2_ * 0x170a + auVar154._6_2_ * 0x170a +
                                  auVar152._6_2_ * 0x51ec + 0x4000U >> 0xf),
                          CONCAT24((short)(auVar138._4_2_ * 0x170a + auVar154._4_2_ * 0x170a +
                                           auVar152._4_2_ * 0x51ec + 0x4000U >> 0xf),
                                   CONCAT22((short)(auVar138._2_2_ * 0x170a +
                                                    auVar154._2_2_ * 0x170a +
                                                    auVar152._2_2_ * 0x51ec + 0x4000U >> 0xf),
                                            (short)(auVar138._0_2_ * 0x170a +
                                                    auVar154._0_2_ * 0x170a +
                                                    auVar152._0_2_ * 0x51ec + 0x4000U >> 0xf))));
    local_2370[5] =
         (short)(auVar333._2_2_ * 0x170a + auVar253._2_2_ * 0x170a + auVar329._2_2_ * 0x51ec +
                 0x4000U >> 0xf);
    local_2370[4] =
         (short)(auVar333._0_2_ * 0x170a + auVar253._0_2_ * 0x170a + auVar329._0_2_ * 0x51ec +
                 0x4000U >> 0xf);
    local_2370[6] =
         (short)(auVar333._4_2_ * 0x170a + auVar253._4_2_ * 0x170a + auVar329._4_2_ * 0x51ec +
                 0x4000U >> 0xf);
    local_2370[7] =
         (short)(auVar333._6_2_ * 0x170a + auVar253._6_2_ * 0x170a + auVar329._6_2_ * 0x51ec +
                 0x4000U >> 0xf);
    auVar171 = NEON_ext(auVar225,auVar225,8,1);
    auVar93 = *(undefined1 (*) [16])((long)pfVar5 + (uVar67 | 0x3e));
    auVar293 = NEON_ext(auVar242,auVar242,8,1);
    local_2358 = CONCAT26((short)(auVar275._6_2_ * 0x170a + auVar265._6_2_ * 0x170a +
                                  auVar251._6_2_ * 0x51ec + 0x4000U >> 0xf),
                          CONCAT24((short)(auVar275._4_2_ * 0x170a + auVar265._4_2_ * 0x170a +
                                           auVar251._4_2_ * 0x51ec + 0x4000U >> 0xf),
                                   CONCAT22((short)(auVar275._2_2_ * 0x170a +
                                                    auVar265._2_2_ * 0x170a +
                                                    auVar251._2_2_ * 0x51ec + 0x4000U >> 0xf),
                                            (short)(auVar275._0_2_ * 0x170a +
                                                    auVar265._0_2_ * 0x170a +
                                                    auVar251._0_2_ * 0x51ec + 0x4000U >> 0xf))));
    auVar276 = NEON_ext(auVar179,auVar179,8,1);
    auVar103 = *(undefined1 (*) [16])((long)pfVar5 + (uVar67 | 0x52));
    auVar299 = NEON_ext(auVar93,auVar93,8,1);
    auVar124 = *(undefined1 (*) [16])((long)pfVar5 + (uVar67 | 0x4e));
    auVar138 = *(undefined1 (*) [16])((long)pfVar5 + (uVar67 | 0x5e));
    auVar255 = NEON_ext(auVar103,auVar103,8,1);
    auVar266 = NEON_ext(auVar124,auVar124,8,1);
    auVar154 = *(undefined1 (*) [16])((long)pfVar5 + (uVar67 | 0x62));
    auVar306 = NEON_ext(auVar154,auVar154,8,1);
    auVar152 = *(undefined1 (*) [16])((long)pfVar5 + (uVar67 | 0x72));
    auVar277 = NEON_ext(auVar138,auVar138,8,1);
    auVar251 = *(undefined1 (*) [16])((long)pfVar5 + (uVar67 | 0x6e));
    auVar313 = NEON_ext(auVar152,auVar152,8,1);
    auVar317 = NEON_ext(auVar251,auVar251,8,1);
    auVar253 = *(undefined1 (*) [16])((long)pfVar5 + (uVar67 | 0x20));
    auVar329 = *(undefined1 (*) [16])((long)pfVar5 + (uVar67 | 0x30));
    auVar333 = *(undefined1 (*) [16])((long)pfVar5 + (uVar67 | 0x40));
    auVar111 = NEON_ext(auVar253,auVar253,8,1);
    auVar278 = NEON_ext(auVar329,auVar329,8,1);
    auVar265 = *(undefined1 (*) [16])((long)pfVar5 + (uVar67 | 0x50));
    auVar300 = NEON_ext(auVar333,auVar333,8,1);
    auVar279 = NEON_ext(auVar265,auVar265,8,1);
    auVar275 = *(undefined1 (*) [16])((long)pfVar5 + (uVar67 | 0x60));
    auVar112 = NEON_ext(auVar275,auVar275,8,1);
    auVar224 = *(undefined1 (*) [16])((long)pfVar5 + (uVar67 | 0x70));
    auVar113 = NEON_ext(auVar224,auVar224,8,1);
    local_2350 = CONCAT26((short)(auVar252._6_2_ * 0x170a + auVar165._6_2_ * 0x170a +
                                  auVar253._6_2_ * 0x51ec + 0x4000U >> 0xf),
                          CONCAT24((short)(auVar252._4_2_ * 0x170a + auVar165._4_2_ * 0x170a +
                                           auVar253._4_2_ * 0x51ec + 0x4000U >> 0xf),
                                   CONCAT22((short)(auVar252._2_2_ * 0x170a +
                                                    auVar165._2_2_ * 0x170a +
                                                    auVar253._2_2_ * 0x51ec + 0x4000U >> 0xf),
                                            (short)(auVar252._0_2_ * 0x170a +
                                                    auVar165._0_2_ * 0x170a +
                                                    auVar253._0_2_ * 0x51ec + 0x4000U >> 0xf))));
    uStack_2348 = CONCAT26((short)(auVar298._6_2_ * 0x170a + auVar195._6_2_ * 0x170a +
                                   auVar111._6_2_ * 0x51ec + 0x4000U >> 0xf),
                           CONCAT24((short)(auVar298._4_2_ * 0x170a + auVar195._4_2_ * 0x170a +
                                            auVar111._4_2_ * 0x51ec + 0x4000U >> 0xf),
                                    CONCAT22((short)(auVar298._2_2_ * 0x170a +
                                                     auVar195._2_2_ * 0x170a +
                                                     auVar111._2_2_ * 0x51ec + 0x4000U >> 0xf),
                                             (short)(auVar298._0_2_ * 0x170a +
                                                     auVar195._0_2_ * 0x170a +
                                                     auVar111._0_2_ * 0x51ec + 0x4000U >> 0xf))));
    local_2340 = CONCAT26((short)(auVar225._6_2_ * 0x170a + auVar179._6_2_ * 0x170a +
                                  auVar329._6_2_ * 0x51ec + 0x4000U >> 0xf),
                          CONCAT24((short)(auVar225._4_2_ * 0x170a + auVar179._4_2_ * 0x170a +
                                           auVar329._4_2_ * 0x51ec + 0x4000U >> 0xf),
                                   CONCAT22((short)(auVar225._2_2_ * 0x170a +
                                                    auVar179._2_2_ * 0x170a +
                                                    auVar329._2_2_ * 0x51ec + 0x4000U >> 0xf),
                                            (short)(auVar225._0_2_ * 0x170a +
                                                    auVar179._0_2_ * 0x170a +
                                                    auVar329._0_2_ * 0x51ec + 0x4000U >> 0xf))));
    uStack_2338 = CONCAT26((short)(auVar171._6_2_ * 0x170a + auVar276._6_2_ * 0x170a +
                                   auVar278._6_2_ * 0x51ec + 0x4000U >> 0xf),
                           CONCAT24((short)(auVar171._4_2_ * 0x170a + auVar276._4_2_ * 0x170a +
                                            auVar278._4_2_ * 0x51ec + 0x4000U >> 0xf),
                                    CONCAT22((short)(auVar171._2_2_ * 0x170a +
                                                     auVar276._2_2_ * 0x170a +
                                                     auVar278._2_2_ * 0x51ec + 0x4000U >> 0xf),
                                             (short)(auVar171._0_2_ * 0x170a +
                                                     auVar276._0_2_ * 0x170a +
                                                     auVar278._0_2_ * 0x51ec + 0x4000U >> 0xf))));
    local_2330 = CONCAT26((short)(auVar242._6_2_ * 0x170a + auVar93._6_2_ * 0x170a +
                                  auVar333._6_2_ * 0x51ec + 0x4000U >> 0xf),
                          CONCAT24((short)(auVar242._4_2_ * 0x170a + auVar93._4_2_ * 0x170a +
                                           auVar333._4_2_ * 0x51ec + 0x4000U >> 0xf),
                                   CONCAT22((short)(auVar242._2_2_ * 0x170a + auVar93._2_2_ * 0x170a
                                                    + auVar333._2_2_ * 0x51ec + 0x4000U >> 0xf),
                                            (short)(auVar242._0_2_ * 0x170a + auVar93._0_2_ * 0x170a
                                                    + auVar333._0_2_ * 0x51ec + 0x4000U >> 0xf))));
    local_2320 = CONCAT26((short)(auVar103._6_2_ * 0x170a + auVar124._6_2_ * 0x170a +
                                  auVar265._6_2_ * 0x51ec + 0x4000U >> 0xf),
                          CONCAT24((short)(auVar103._4_2_ * 0x170a + auVar124._4_2_ * 0x170a +
                                           auVar265._4_2_ * 0x51ec + 0x4000U >> 0xf),
                                   CONCAT22((short)(auVar103._2_2_ * 0x170a +
                                                    auVar124._2_2_ * 0x170a +
                                                    auVar265._2_2_ * 0x51ec + 0x4000U >> 0xf),
                                            (short)(auVar103._0_2_ * 0x170a +
                                                    auVar124._0_2_ * 0x170a +
                                                    auVar265._0_2_ * 0x51ec + 0x4000U >> 0xf))));
    local_2310 = CONCAT26((short)(auVar154._6_2_ * 0x170a + auVar138._6_2_ * 0x170a +
                                  auVar275._6_2_ * 0x51ec + 0x4000U >> 0xf),
                          CONCAT24((short)(auVar154._4_2_ * 0x170a + auVar138._4_2_ * 0x170a +
                                           auVar275._4_2_ * 0x51ec + 0x4000U >> 0xf),
                                   CONCAT22((short)(auVar154._2_2_ * 0x170a +
                                                    auVar138._2_2_ * 0x170a +
                                                    auVar275._2_2_ * 0x51ec + 0x4000U >> 0xf),
                                            (short)(auVar154._0_2_ * 0x170a +
                                                    auVar138._0_2_ * 0x170a +
                                                    auVar275._0_2_ * 0x51ec + 0x4000U >> 0xf))));
    local_2300 = CONCAT26((short)(auVar152._6_2_ * 0x170a + auVar251._6_2_ * 0x170a +
                                  auVar224._6_2_ * 0x51ec + 0x4000U >> 0xf),
                          CONCAT24((short)(auVar152._4_2_ * 0x170a + auVar251._4_2_ * 0x170a +
                                           auVar224._4_2_ * 0x51ec + 0x4000U >> 0xf),
                                   CONCAT22((short)(auVar152._2_2_ * 0x170a +
                                                    auVar251._2_2_ * 0x170a +
                                                    auVar224._2_2_ * 0x51ec + 0x4000U >> 0xf),
                                            (short)(auVar152._0_2_ * 0x170a +
                                                    auVar251._0_2_ * 0x170a +
                                                    auVar224._0_2_ * 0x51ec + 0x4000U >> 0xf))));
    local_2328 = CONCAT26((short)(auVar293._6_2_ * 0x170a + auVar299._6_2_ * 0x170a +
                                  auVar300._6_2_ * 0x51ec + 0x4000U >> 0xf),
                          CONCAT24((short)(auVar293._4_2_ * 0x170a + auVar299._4_2_ * 0x170a +
                                           auVar300._4_2_ * 0x51ec + 0x4000U >> 0xf),
                                   CONCAT22((short)(auVar293._2_2_ * 0x170a +
                                                    auVar299._2_2_ * 0x170a +
                                                    auVar300._2_2_ * 0x51ec + 0x4000U >> 0xf),
                                            (short)(auVar293._0_2_ * 0x170a +
                                                    auVar299._0_2_ * 0x170a +
                                                    auVar300._0_2_ * 0x51ec + 0x4000U >> 0xf))));
    uStack_2318 = CONCAT26((short)(auVar255._6_2_ * 0x170a + auVar266._6_2_ * 0x170a +
                                   auVar279._6_2_ * 0x51ec + 0x4000U >> 0xf),
                           CONCAT24((short)(auVar255._4_2_ * 0x170a + auVar266._4_2_ * 0x170a +
                                            auVar279._4_2_ * 0x51ec + 0x4000U >> 0xf),
                                    CONCAT22((short)(auVar255._2_2_ * 0x170a +
                                                     auVar266._2_2_ * 0x170a +
                                                     auVar279._2_2_ * 0x51ec + 0x4000U >> 0xf),
                                             (short)(auVar255._0_2_ * 0x170a +
                                                     auVar266._0_2_ * 0x170a +
                                                     auVar279._0_2_ * 0x51ec + 0x4000U >> 0xf))));
    local_2308 = CONCAT26((short)(auVar306._6_2_ * 0x170a + auVar277._6_2_ * 0x170a +
                                  auVar112._6_2_ * 0x51ec + 0x4000U >> 0xf),
                          CONCAT24((short)(auVar306._4_2_ * 0x170a + auVar277._4_2_ * 0x170a +
                                           auVar112._4_2_ * 0x51ec + 0x4000U >> 0xf),
                                   CONCAT22((short)(auVar306._2_2_ * 0x170a +
                                                    auVar277._2_2_ * 0x170a +
                                                    auVar112._2_2_ * 0x51ec + 0x4000U >> 0xf),
                                            (short)(auVar306._0_2_ * 0x170a +
                                                    auVar277._0_2_ * 0x170a +
                                                    auVar112._0_2_ * 0x51ec + 0x4000U >> 0xf))));
    uStack_22f8 = CONCAT26((short)(auVar313._6_2_ * 0x170a + auVar317._6_2_ * 0x170a +
                                   auVar113._6_2_ * 0x51ec + 0x4000U >> 0xf),
                           CONCAT24((short)(auVar313._4_2_ * 0x170a + auVar317._4_2_ * 0x170a +
                                            auVar113._4_2_ * 0x51ec + 0x4000U >> 0xf),
                                    CONCAT22((short)(auVar313._2_2_ * 0x170a +
                                                     auVar317._2_2_ * 0x170a +
                                                     auVar113._2_2_ * 0x51ec + 0x4000U >> 0xf),
                                             (short)(auVar313._0_2_ * 0x170a +
                                                     auVar317._0_2_ * 0x170a +
                                                     auVar113._0_2_ * 0x51ec + 0x4000U >> 0xf))));
    dVar92 = ldexp(1.0,-(int)*(short *)(param_4 + 0x5e7));
    fVar121 = (float)dVar92;
    auVar114._0_4_ = (int)local_2370[0];
    auVar114._4_4_ = (int)local_2370[1];
    auVar114._8_4_ = (int)local_2370[2];
    auVar114._12_4_ = (int)local_2370[3];
    auVar130._0_4_ = (int)local_2370[4];
    auVar130._4_4_ = (int)local_2370[5];
    auVar130._8_4_ = (int)local_2370[6];
    auVar130._12_4_ = (int)local_2370[7];
    auVar144._0_4_ = (int)(short)local_2360;
    auVar144._4_4_ = (int)(short)((ulong)local_2360 >> 0x10);
    auVar144._8_4_ = (int)(short)((ulong)local_2360 >> 0x20);
    auVar144._12_4_ = (int)(short)((ulong)local_2360 >> 0x30);
    auVar158._0_4_ = (int)(short)local_2358;
    auVar158._4_4_ = (int)(short)((ulong)local_2358 >> 0x10);
    auVar158._8_4_ = (int)(short)((ulong)local_2358 >> 0x20);
    auVar158._12_4_ = (int)(short)((ulong)local_2358 >> 0x30);
    auVar93 = NEON_scvtf(auVar114,4);
    auVar172._0_4_ = (int)(short)local_2350;
    auVar172._4_4_ = (int)(short)((ulong)local_2350 >> 0x10);
    auVar172._8_4_ = (int)(short)((ulong)local_2350 >> 0x20);
    auVar172._12_4_ = (int)(short)((ulong)local_2350 >> 0x30);
    auVar103 = NEON_scvtf(auVar130,4);
    auVar183._0_4_ = (int)(short)uStack_2348;
    auVar183._4_4_ = (int)(short)((ulong)uStack_2348 >> 0x10);
    auVar183._8_4_ = (int)(short)((ulong)uStack_2348 >> 0x20);
    auVar183._12_4_ = (int)(short)((ulong)uStack_2348 >> 0x30);
    auVar124 = NEON_scvtf(auVar144,4);
    auVar196._0_4_ = (int)(short)local_2340;
    auVar196._4_4_ = (int)(short)((ulong)local_2340 >> 0x10);
    auVar196._8_4_ = (int)(short)((ulong)local_2340 >> 0x20);
    auVar196._12_4_ = (int)(short)((ulong)local_2340 >> 0x30);
    auVar138 = NEON_scvtf(auVar158,4);
    auVar154 = NEON_scvtf(auVar172,4);
    auVar252 = NEON_scvtf(auVar183,4);
    auVar229._0_4_ = (int)(short)uStack_2338;
    auVar229._4_4_ = (int)(short)((ulong)uStack_2338 >> 0x10);
    auVar229._8_4_ = (int)(short)((ulong)uStack_2338 >> 0x20);
    auVar229._12_4_ = (int)(short)((ulong)uStack_2338 >> 0x30);
    auVar152 = NEON_scvtf(auVar196,4);
    afStack_1a8[0] = auVar93._8_4_ * fVar121;
    afStack_1a8[1] = auVar93._12_4_ * fVar121;
    local_1b0 = (float *)CONCAT44(auVar93._4_4_ * fVar121,auVar93._0_4_ * fVar121);
    afStack_1a8[4] = auVar103._8_4_ * fVar121;
    fStack_194 = auVar103._12_4_ * fVar121;
    afStack_1a8[2] = auVar103._0_4_ * fVar121;
    afStack_1a8[3] = auVar103._4_4_ * fVar121;
    fStack_188 = auVar124._8_4_ * fVar121;
    fStack_184 = auVar124._12_4_ * fVar121;
    local_190 = auVar124._0_4_ * fVar121;
    fStack_18c = auVar124._4_4_ * fVar121;
    auVar93 = NEON_scvtf(auVar229,4);
    fStack_178 = auVar138._8_4_ * fVar121;
    fStack_174 = auVar138._12_4_ * fVar121;
    local_180 = auVar138._0_4_ * fVar121;
    fStack_17c = auVar138._4_4_ * fVar121;
    fStack_168 = auVar154._8_4_ * fVar121;
    fStack_164 = auVar154._12_4_ * fVar121;
    local_170 = auVar154._0_4_ * fVar121;
    fStack_16c = auVar154._4_4_ * fVar121;
    auVar173._0_4_ = (int)(short)local_2330;
    auVar173._4_4_ = (int)(short)((ulong)local_2330 >> 0x10);
    auVar173._8_4_ = (int)(short)((ulong)local_2330 >> 0x20);
    auVar173._12_4_ = (int)(short)((ulong)local_2330 >> 0x30);
    fStack_158 = auVar252._8_4_ * fVar121;
    fStack_154 = auVar252._12_4_ * fVar121;
    local_160 = auVar252._0_4_ * fVar121;
    fStack_15c = auVar252._4_4_ * fVar121;
    auVar115._0_4_ = (int)(short)local_2328;
    auVar115._4_4_ = (int)(short)((ulong)local_2328 >> 0x10);
    auVar115._8_4_ = (int)(short)((ulong)local_2328 >> 0x20);
    auVar115._12_4_ = (int)(short)((ulong)local_2328 >> 0x30);
    fStack_148 = auVar152._8_4_ * fVar121;
    fStack_144 = auVar152._12_4_ * fVar121;
    local_150 = auVar152._0_4_ * fVar121;
    fStack_14c = auVar152._4_4_ * fVar121;
    auVar138 = NEON_scvtf(auVar173,4);
    auVar184._0_4_ = (int)(short)local_2308;
    auVar184._4_4_ = (int)(short)((ulong)local_2308 >> 0x10);
    auVar184._8_4_ = (int)(short)((ulong)local_2308 >> 0x20);
    auVar184._12_4_ = (int)(short)((ulong)local_2308 >> 0x30);
    fStack_138 = auVar93._8_4_ * fVar121;
    fStack_134 = auVar93._12_4_ * fVar121;
    local_140 = auVar93._0_4_ * fVar121;
    fStack_13c = auVar93._4_4_ * fVar121;
    auVar93 = NEON_scvtf(auVar115,4);
    auVar174._0_4_ = (int)(short)uStack_2318;
    auVar174._4_4_ = (int)(short)((ulong)uStack_2318 >> 0x10);
    auVar174._8_4_ = (int)(short)((ulong)uStack_2318 >> 0x20);
    auVar174._12_4_ = (int)(short)((ulong)uStack_2318 >> 0x30);
    auVar145._0_4_ = (int)(short)local_2320;
    auVar145._4_4_ = (int)(short)((ulong)local_2320 >> 0x10);
    auVar145._8_4_ = (int)(short)((ulong)local_2320 >> 0x20);
    auVar145._12_4_ = (int)(short)((ulong)local_2320 >> 0x30);
    auVar131._0_4_ = (int)(short)local_2310;
    auVar131._4_4_ = (int)(short)((ulong)local_2310 >> 0x10);
    auVar131._8_4_ = (int)(short)((ulong)local_2310 >> 0x20);
    auVar131._12_4_ = (int)(short)((ulong)local_2310 >> 0x30);
    auVar197._0_4_ = (int)(short)local_2300;
    auVar197._4_4_ = (int)(short)((ulong)local_2300 >> 0x10);
    auVar197._8_4_ = (int)(short)((ulong)local_2300 >> 0x20);
    auVar197._12_4_ = (int)(short)((ulong)local_2300 >> 0x30);
    auVar252 = NEON_scvtf(auVar184,4);
    auVar154 = NEON_scvtf(auVar174,4);
    auVar230._0_4_ = (int)(short)uStack_22f8;
    auVar230._4_4_ = (int)(short)((ulong)uStack_22f8 >> 0x10);
    auVar230._8_4_ = (int)(short)((ulong)uStack_22f8 >> 0x20);
    auVar230._12_4_ = (int)(short)((ulong)uStack_22f8 >> 0x30);
    auVar124 = NEON_scvtf(auVar145,4);
    auVar103 = NEON_scvtf(auVar131,4);
    fStack_128 = auVar138._8_4_ * fVar121;
    fStack_124 = auVar138._12_4_ * fVar121;
    local_130 = auVar138._0_4_ * fVar121;
    fStack_12c = auVar138._4_4_ * fVar121;
    auVar138 = NEON_scvtf(auVar197,4);
    fStack_118 = auVar93._8_4_ * fVar121;
    fStack_114 = auVar93._12_4_ * fVar121;
    local_120 = auVar93._0_4_ * fVar121;
    fStack_11c = auVar93._4_4_ * fVar121;
    auVar93 = NEON_scvtf(auVar230,4);
    fStack_f8 = auVar154._8_4_ * fVar121;
    fStack_f4 = auVar154._12_4_ * fVar121;
    local_100 = auVar154._0_4_ * fVar121;
    fStack_fc = auVar154._4_4_ * fVar121;
    pfVar58 = local_1b00;
    uVar66 = 1;
    local_1b0 = local_1900;
    fStack_108 = auVar124._8_4_ * fVar121;
    fStack_104 = auVar124._12_4_ * fVar121;
    local_110 = auVar124._0_4_ * fVar121;
    fStack_10c = auVar124._4_4_ * fVar121;
    fStack_e8 = auVar103._8_4_ * fVar121;
    fStack_e4 = auVar103._12_4_ * fVar121;
    local_f0 = auVar103._0_4_ * fVar121;
    fStack_ec = auVar103._4_4_ * fVar121;
    fStack_d8 = auVar252._8_4_ * fVar121;
    fStack_d4 = auVar252._12_4_ * fVar121;
    local_e0 = auVar252._0_4_ * fVar121;
    fStack_dc = auVar252._4_4_ * fVar121;
    fStack_c8 = auVar138._8_4_ * fVar121;
    fStack_c4 = auVar138._12_4_ * fVar121;
    local_d0 = auVar138._0_4_ * fVar121;
    fStack_cc = auVar138._4_4_ * fVar121;
    fStack_b8 = auVar93._8_4_ * fVar121;
    fStack_b4 = auVar93._12_4_ * fVar121;
    local_c0 = auVar93._0_4_ * fVar121;
    fStack_bc = auVar93._4_4_ * fVar121;
    uVar69 = 0;
    pfVar57 = pfVar20;
    pauVar61 = (undefined1 (*) [16])&fStack_1b0c;
    do {
      if (uVar66 < 4) {
        fVar121 = 0.0;
        uVar68 = 0;
LAB_0124c1dc:
        pfVar75 = pfVar58 + -uVar68;
        do {
          lVar84 = uVar68 - 2;
          uVar68 = uVar68 + 1;
          fVar121 = fVar121 + *pfVar75 * afStack_1a8[lVar84];
          pfVar75 = pfVar75 + -1;
        } while (uVar66 != uVar68);
      }
      else {
        fVar121 = 0.0;
        uVar74 = uVar69 & 0xfffffffffffffffc;
        uVar68 = uVar66 & 0x7ffffffffffffffc;
        pfVar75 = (float *)&local_1b0;
        pauVar78 = pauVar61;
        do {
          uVar74 = uVar74 - 4;
          auVar93 = NEON_rev64(*pauVar78,4);
          auVar93 = NEON_ext(auVar93,auVar93,8,1);
          fVar121 = fVar121 + *pfVar75 * auVar93._0_4_ + pfVar75[1] * auVar93._4_4_ +
                    pfVar75[2] * auVar93._8_4_ + pfVar75[3] * auVar93._12_4_;
          pfVar75 = pfVar75 + 4;
          pauVar78 = pauVar78 + -1;
        } while (uVar74 != 0);
        if (uVar66 != uVar68) goto LAB_0124c1dc;
      }
      fVar120 = 0.0;
      local_1e00[uVar69] = fVar121;
      uVar68 = 0;
      pfVar75 = pfVar57;
      do {
        fVar121 = *pfVar75;
        uVar74 = uVar68 + 2;
        pfVar80 = pfVar75 + -1;
        pfVar75 = pfVar75 + -2;
        fVar120 = fVar120 + fVar121 * afStack_1a8[uVar68 - 2] + *pfVar80 * afStack_1a8[uVar68 - 1];
        uVar68 = uVar74;
      } while (uVar74 <= (uVar69 | 1));
      bVar45 = uVar69 < 0x3e;
      uVar66 = uVar66 + 2;
      pauVar61 = (undefined1 (*) [16])(*pauVar61 + 8);
      pfVar58 = pfVar58 + 2;
      pfVar57 = pfVar57 + 2;
      local_1e00[uVar69 | 1] = fVar120;
      uVar69 = uVar69 + 2;
    } while (bVar45);
    uVar66 = 0xfffffffffffffffa;
    fVar121 = local_1700[0] * local_1e00[0];
    fVar120 = local_1e00[0] * local_1e00[0];
    pfVar57 = &fStack_1df0;
    pfVar58 = &local_16f0;
    do {
      fVar101 = pfVar57[-3];
      fVar272 = pfVar57[-2];
      pfVar80 = pfVar58 + -3;
      pfVar17 = pfVar58 + -2;
      uVar66 = uVar66 + 7;
      pfVar75 = pfVar58 + -1;
      fVar260 = pfVar57[-1];
      fVar285 = *pfVar57;
      fVar239 = *pfVar58;
      pfVar18 = pfVar58 + 1;
      fVar291 = pfVar57[1];
      fVar248 = pfVar57[2];
      pfVar1 = pfVar58 + 2;
      pfVar19 = pfVar58 + 3;
      fVar296 = pfVar57[3];
      pfVar58 = pfVar58 + 7;
      pfVar57 = pfVar57 + 7;
      fVar120 = fVar120 + fVar101 * fVar101 + fVar272 * fVar272 + fVar260 * fVar260 +
                fVar285 * fVar285 + fVar291 * fVar291 + fVar248 * fVar248 + fVar296 * fVar296;
      fVar121 = fVar121 + fVar101 * *pfVar80 + fVar272 * *pfVar17 + fVar260 * *pfVar75 +
                fVar285 * fVar239 + fVar291 * *pfVar18 + fVar248 * *pfVar1 + fVar296 * *pfVar19;
    } while (uVar66 < 0x39);
    fVar101 = fVar121 / fVar120;
    if (fVar120 == 0.0) {
      fVar101 = 1.0;
    }
    fVar239 = 0.0;
    if ((0.0 <= fVar101) && (fVar239 = fVar101, 1.2 < fVar101)) {
      fVar239 = 1.2;
    }
    fVar101 = 0.95;
    if ((bVar40 & 0.95 < fVar239) == 0) {
      fVar101 = fVar239;
    }
    local_1800[3] = uStack_16f8._4_4_ - local_1e00[3] * fVar101;
    local_1800[4] = local_16f0 - fStack_1df0 * fVar101;
    local_1800[1] = local_1700[1] - local_1e00[1] * fVar101;
    local_1800[2] = (float)uStack_16f8 - local_1e00[2] * fVar101;
    local_1800[7] = fStack_16e4 - fStack_1de4 * fVar101;
    local_1800[8] = fStack_16e0 - fStack_1de0 * fVar101;
    local_1800[5] = local_16ec - local_1dec * fVar101;
    local_1800[6] = fStack_16e8 - fStack_1de8 * fVar101;
    auVar288._0_8_ = CONCAT44(fStack_16a8 - fStack_1da8 * fVar101,local_16ac - local_1dac * fVar101)
    ;
    auVar288._8_4_ = fStack_16a4 - fStack_1da4 * fVar101;
    auVar288._12_4_ = fStack_16a0 - fStack_1da0 * fVar101;
    local_1800[0xb] = fStack_16d4 - local_1ddc._8_4_ * fVar101;
    local_1800[0xc] = fStack_16d0 - local_1ddc._12_4_ * fVar101;
    local_1800[9] = local_16dc - local_1ddc._0_4_ * fVar101;
    local_1800[10] = fStack_16d8 - local_1ddc._4_4_ * fVar101;
    fStack_17b4 = fStack_16b4 - fStack_1db4 * fVar101;
    fStack_17b0 = fStack_16b0 - fStack_1db0 * fVar101;
    local_17bc = local_16bc - local_1dbc * fVar101;
    fStack_17b8 = fStack_16b8 - fStack_1db8 * fVar101;
    fStack_1794 = fStack_1694 - fStack_1d94 * fVar101;
    fStack_1790 = fStack_1690 - fStack_1d90 * fVar101;
    local_179c = local_169c - local_1d9c * fVar101;
    fStack_1798 = fStack_1698 - fStack_1d98 * fVar101;
    auVar267._0_8_ =
         CONCAT44(fStack_16c8 - local_1dcc._4_4_ * fVar101,local_16cc - local_1dcc._0_4_ * fVar101);
    auVar267._8_4_ = fStack_16c4 - local_1dcc._8_4_ * fVar101;
    auVar267._12_4_ = fStack_16c0 - local_1dcc._12_4_ * fVar101;
    fStack_1784 = fStack_1684 - fStack_1d84 * fVar101;
    fStack_1780 = fStack_1680 - fStack_1d80 * fVar101;
    local_178c = local_168c - local_1d8c * fVar101;
    fStack_1788 = fStack_1688 - fStack_1d88 * fVar101;
    fStack_1774 = fStack_1674 - fStack_1d74 * fVar101;
    fStack_1770 = fStack_1670 - fStack_1d70 * fVar101;
    local_177c = local_167c - local_1d7c * fVar101;
    fStack_1778 = fStack_1678 - fStack_1d78 * fVar101;
    fStack_1764 = fStack_1664 - fStack_1d64 * fVar101;
    fStack_1760 = fStack_1660 - fStack_1d60 * fVar101;
    local_176c = local_166c - local_1d6c * fVar101;
    fStack_1768 = fStack_1668 - fStack_1d68 * fVar101;
    fStack_1754 = fStack_1654 - fStack_1d54 * fVar101;
    fStack_1750 = fStack_1650 - fStack_1d50 * fVar101;
    local_175c = local_165c - local_1d5c * fVar101;
    fStack_1758 = fStack_1658 - fStack_1d58 * fVar101;
    uStack_17c4 = auVar267._8_8_;
    local_17cc = auVar267._0_8_;
    uStack_17a4 = auVar288._8_8_;
    local_17ac = auVar288._0_8_;
    fStack_1744 = fStack_1644 - fStack_1d44 * fVar101;
    fStack_1740 = fStack_1640 - fStack_1d40 * fVar101;
    local_174c = local_164c - local_1d4c * fVar101;
    fStack_1748 = fStack_1648 - fStack_1d48 * fVar101;
    fStack_1734 = fStack_1634 - fStack_1d34 * fVar101;
    fStack_1730 = fStack_1630 - fStack_1d30 * fVar101;
    local_173c = local_163c - local_1d3c * fVar101;
    fStack_1738 = fStack_1638 - fStack_1d38 * fVar101;
    fStack_1724 = fStack_1624 - fStack_1d24 * fVar101;
    fStack_1720 = fStack_1620 - fStack_1d20 * fVar101;
    local_172c = local_162c - local_1d2c * fVar101;
    fStack_1728 = fStack_1628 - fStack_1d28 * fVar101;
    fStack_1714 = fStack_1614 - fStack_1d14 * fVar101;
    fStack_1710 = fStack_1610 - fStack_1d10 * fVar101;
    local_171c = local_161c - local_1d1c * fVar101;
    fStack_1718 = fStack_1618 - fStack_1d18 * fVar101;
    local_1800[0] = local_1700[0] - local_1e00[0] * fVar101;
    local_170c = local_160c - local_1d0c * fVar101;
    local_1708 = local_1608 - local_1d08 * fVar101;
    local_1704 = local_1604 - local_1d04 * fVar101;
    if (*param_1 < 2) {
LAB_0124c50c:
      local_23c0 = 0x40;
      afStack_1a8[0] = 8.96831e-44;
      local_1b0 = (float *)local_2370;
      local_23c8 = pfVar7;
      FUN_009e3e18(&local_23c8,&local_1b0);
      local_23c8 = local_1d00;
      local_23c0 = 0x40;
      afStack_1a8[0] = 8.96831e-44;
      local_1b0 = local_1e00;
      FUN_01078fa4(&local_23c8,&local_1b0);
      local_2024 = fVar120;
      local_2020 = fVar121 * -2.0 + 0.01;
    }
    else {
      fVar239 = 0.0;
      lVar84 = 0;
      do {
        pfVar58 = (float *)((long)local_1b0 + lVar84);
        fVar248 = *(float *)((long)local_1800 + lVar84);
        lVar84 = lVar84 + 4;
        fVar239 = (fVar239 + *pfVar58 * *pfVar58) - fVar248 * fVar248;
      } while (lVar84 != 0x100);
      puVar59 = local_1b8 + 1;
      *local_1b8 = (ushort)(fVar239 < 0.1);
      local_1b8 = puVar59;
      if (fVar239 >= 0.1) goto LAB_0124c50c;
      local_23c0 = 0x40;
      afStack_1a8[0] = 8.96831e-44;
      local_23c8 = local_1800;
      FUN_01078fa4(&local_23c8,&local_1b0);
      fVar101 = fVar90;
    }
    lVar84 = 0;
    do {
      sVar88 = *(short *)((long)pfVar86 + lVar84 * 2);
      fVar90 = local_1a08[lVar84 + 2];
      dVar92 = ldexp(1.0,local_23e0);
      lVar64 = lVar84 + 1;
      local_1a08[lVar84 + 2] =
           (float)((double)fVar90 - dVar92 * (double)(fVar101 * (float)(int)sVar88));
      lVar84 = lVar64;
    } while (lVar64 != 0x40);
    fVar121 = (float)(int)*(short *)((long)param_4 + 0x179a) * -3.0517578e-05;
    lVar84 = 0;
    fVar90 = local_1a08[1];
    do {
      uVar66 = lVar84 + 0x3f;
      pfVar58 = local_1a08 + lVar84;
      local_1a08[lVar84 + 1] = fVar90 + *pfVar58 * fVar121;
      lVar84 = lVar84 + -1;
      fVar90 = *pfVar58;
    } while (1 < uVar66);
    uVar71 = uVar65;
    if (2 < (int)uVar49) {
      uVar71 = uVar65 + 1;
    }
    local_1b00[0] = local_1b00[0] + fVar121 * 0.0;
    if ((int)uVar71 < 0x40) {
      lVar84 = (long)(int)uVar71;
      uVar65 = 0x3f - (uVar65 + (2 < (int)uVar49));
      if (uVar65 < 7) {
        lVar64 = lVar84;
      }
      else if ((pfVar20 + uVar65 <= local_1b00 + lVar84) ||
              (lVar64 = lVar84, pfVar20 + lVar84 + (ulong)uVar65 <= local_1b00)) {
        uVar66 = (ulong)uVar65 + 1;
        uVar68 = uVar66 & 0x1fffffff8;
        lVar64 = uVar68 + lVar84;
        pfVar58 = local_1b00;
        uVar69 = uVar68;
        do {
          pfVar57 = pfVar58 + lVar84;
          fVar90 = *pfVar58;
          fVar121 = pfVar58[1];
          fVar120 = pfVar58[3];
          fVar239 = pfVar58[4];
          fVar248 = pfVar58[5];
          fVar260 = pfVar58[6];
          fVar272 = pfVar58[7];
          uVar69 = uVar69 - 8;
          pfVar57[2] = pfVar57[2] + pfVar58[2] * 0.85;
          pfVar57[3] = pfVar57[3] + fVar120 * 0.85;
          *pfVar57 = *pfVar57 + fVar90 * 0.85;
          pfVar57[1] = pfVar57[1] + fVar121 * 0.85;
          pfVar57[6] = pfVar57[6] + fVar260 * 0.85;
          pfVar57[7] = pfVar57[7] + fVar272 * 0.85;
          pfVar57[4] = pfVar57[4] + fVar239 * 0.85;
          pfVar57[5] = pfVar57[5] + fVar248 * 0.85;
          pfVar58 = pfVar58 + 8;
        } while (uVar69 != 0);
        if (uVar66 == uVar68) goto LAB_0124c710;
      }
      do {
        lVar3 = lVar64 + 1;
        local_1b00[lVar64] = local_1b00[lVar64] + local_1b00[lVar64 - lVar84] * 0.85;
        lVar64 = lVar3;
      } while ((int)lVar3 != 0x40);
    }
LAB_0124c710:
    lVar84 = 0;
    pfVar58 = local_1800;
    pfVar57 = local_1b00;
    uVar66 = 0x40;
    do {
      fVar90 = 0.0;
      uVar69 = 0x40 - lVar84;
      lVar64 = lVar84;
      if (uVar69 < 4) {
LAB_0124c7a4:
        lVar64 = lVar64 << 2;
        do {
          pfVar75 = (float *)((long)local_1800 + lVar64);
          pfVar80 = (float *)((long)pfVar57 + lVar64);
          lVar64 = lVar64 + 4;
          fVar90 = fVar90 + *pfVar80 * *pfVar75;
        } while (lVar64 != 0x100);
      }
      else {
        fVar90 = 0.0;
        uVar68 = uVar66 & 0xfffffffffffffffc;
        lVar64 = lVar84 + (uVar69 & 0xfffffffffffffffc);
        pfVar75 = local_1b00;
        pfVar80 = pfVar58;
        do {
          uVar68 = uVar68 - 4;
          fVar90 = fVar90 + *pfVar80 * *pfVar75 + pfVar80[1] * pfVar75[1] + pfVar80[2] * pfVar75[2]
                   + pfVar80[3] * pfVar75[3];
          pfVar75 = pfVar75 + 4;
          pfVar80 = pfVar80 + 4;
        } while (uVar68 != 0);
        if (uVar69 != (uVar69 & 0xfffffffffffffffc)) goto LAB_0124c7a4;
      }
      local_1900[lVar84] = fVar90;
      lVar84 = lVar84 + 1;
      uVar66 = uVar66 - 1;
      pfVar58 = pfVar58 + 1;
      pfVar57 = pfVar57 + -1;
    } while (lVar84 != 0x40);
    sVar88 = *param_1;
    switch(sVar88) {
    case 0:
      func_0x012423e4(local_1900,local_1a08 + 2,local_1b00,local_2370,local_1e00,local_2050);
      puVar59 = local_1b8 + 1;
      *local_1b8 = local_2050[0];
      goto code_r0x0124c93c;
    case 1:
      uVar91 = 0x14;
      break;
    case 2:
      uVar91 = 0x24;
      break;
    case 3:
      uVar91 = 0x2c;
      break;
    case 4:
      uVar91 = 0x34;
      break;
    case 5:
      uVar91 = 0x40;
      goto code_r0x0124c914;
    case 6:
      uVar91 = 0x48;
      goto code_r0x0124c914;
    case 7:
    case 8:
      uVar91 = 0x58;
code_r0x0124c914:
      func_0x01242bb0(local_1900,local_1a08 + 2,local_1b00,local_2370,local_1e00,uVar91,sVar88,
                      local_2050);
      *(ulong *)local_1b8 =
           CONCAT26(uStack_2044,CONCAT24(uStack_2048,CONCAT22(uStack_204c,local_2050[0])));
      puVar59 = local_1b8 + 8;
      *(ulong *)(local_1b8 + 4) =
           CONCAT26(uStack_2034,CONCAT24(local_2038,CONCAT22(local_203c,local_2040)));
code_r0x0124c93c:
      local_1b8 = puVar59;
      goto code_r0x0124c940;
    default:
      return 0xffff;
    }
    func_0x01242bb0(local_1900,local_1a08 + 2,local_1b00,local_2370,local_1e00,uVar91,sVar88,
                    local_2050);
    *(ulong *)local_1b8 =
         CONCAT26(uStack_2044,CONCAT24(uStack_2048,CONCAT22(uStack_204c,local_2050[0])));
    local_1b8 = local_1b8 + 4;
code_r0x0124c940:
    sVar88 = *(short *)((long)param_4 + 0x179a);
    lVar84 = 0;
    uVar48 = uStack_22f8._6_2_;
    do {
      uVar65 = (uint)uVar48;
      uVar66 = lVar84 + 0x3f;
      uVar48 = auStack_22f0[lVar84 + -2];
      auStack_22f0[lVar84 + -1] =
           (ushort)((uVar65 << 0xf | 0x4000) - (int)(short)uVar48 * (int)sVar88 >> 0xf);
      lVar84 = lVar84 + -1;
    } while (1 < uVar66);
    if ((short)uVar71 < 0x40) {
      lVar84 = (long)(short)uVar71;
      uVar66 = 0x40 - lVar84;
      if (uVar66 < 8) {
        lVar64 = lVar84;
      }
      else {
        lVar64 = lVar84;
        if (auStack_22f0 + -lVar84 <= local_2370 + lVar84) {
          uVar68 = uVar66 & 0xfffffffffffffff8;
          pauVar61 = (undefined1 (*) [16])local_2370;
          lVar64 = uVar68 + lVar84;
          uVar69 = uVar68;
          do {
            puVar59 = (ushort *)(*pauVar61 + lVar84 * 2);
            uVar48 = *puVar59;
            uVar9 = puVar59[1];
            uVar11 = puVar59[2];
            uVar35 = puVar59[3];
            auVar93 = *pauVar61;
            uVar69 = uVar69 - 8;
            auVar103 = NEON_ext(auVar93,auVar93,8,1);
            *(ulong *)((long)(*pauVar61 + lVar84 * 2) + 8) =
                 CONCAT26((short)((uint)puVar59[7] * 0x8000 + auVar103._6_2_ * 0x6ccd + 0x4000 >>
                                 0xf),
                          CONCAT24((short)((uint)puVar59[6] * 0x8000 + auVar103._4_2_ * 0x6ccd +
                                           0x4000 >> 0xf),
                                   CONCAT22((short)((uint)puVar59[5] * 0x8000 +
                                                    auVar103._2_2_ * 0x6ccd + 0x4000 >> 0xf),
                                            (short)((uint)puVar59[4] * 0x8000 +
                                                    auVar103._0_2_ * 0x6ccd + 0x4000 >> 0xf))));
            *(ulong *)(*pauVar61 + lVar84 * 2) =
                 CONCAT26((short)((uint)uVar35 * 0x8000 + auVar93._6_2_ * 0x6ccd + 0x4000 >> 0xf),
                          CONCAT24((short)((uint)uVar11 * 0x8000 + auVar93._4_2_ * 0x6ccd + 0x4000
                                          >> 0xf),
                                   CONCAT22((short)((uint)uVar9 * 0x8000 + auVar93._2_2_ * 0x6ccd +
                                                    0x4000 >> 0xf),
                                            (short)((uint)uVar48 * 0x8000 + auVar93._0_2_ * 0x6ccd +
                                                    0x4000 >> 0xf))));
            pauVar61 = pauVar61 + 1;
          } while (uVar69 != 0);
          if (uVar66 == uVar68) goto code_r0x0124ca5c;
        }
      }
      do {
        lVar3 = lVar64 + 1;
        local_2370[lVar64] =
             (ushort)((short)local_2370[lVar64 - lVar84] * 0x6ccd +
                      (uint)local_2370[lVar64] * 0x8000 + 0x4000 >> 0xf);
        lVar64 = lVar3;
      } while (lVar3 != 0x40);
    }
code_r0x0124ca5c:
    func_0x012422dc(local_1700,local_1d00,local_1e00,&local_2024);
    if (*param_1 < 2) {
      uVar91 = 6;
    }
    else {
      uVar91 = 7;
    }
    uVar48 = func_0x01245430(fVar101,local_2370,uVar91,asStack_23b4,&iStack_2058,&local_2024,bVar40,
                             (long)param_4 + 0x178a);
    sVar14 = asStack_23b4[0];
    iVar206 = 0;
    *local_1b8 = uVar48;
    sVar89 = NEON_sminv(*(undefined8 *)((long)param_4 + 0x1792),2);
    sVar88 = sVar89;
    if (7 < sVar89) {
      sVar88 = 8;
    }
    iVar54 = iStack_2058;
    if ((iStack_2058 < 0x8000000) && (0 < sVar89)) {
      iVar54 = iStack_2058 * 2;
      iVar206 = 1;
      if ((iVar54 < 0x8000000) && (1 < sVar88)) {
        iVar54 = iStack_2058 * 4;
        iVar206 = 2;
        if ((iVar54 < 0x8000000) && (2 < sVar88)) {
          iVar54 = iStack_2058 * 8;
          iVar206 = 3;
          if ((iVar54 < 0x8000000) && (3 < sVar88)) {
            iVar54 = iStack_2058 * 0x10;
            iVar206 = 4;
            if ((iVar54 < 0x8000000) && (4 < sVar88)) {
              iVar54 = iStack_2058 * 0x20;
              iVar206 = 5;
              if ((iVar54 < 0x8000000) && (5 < sVar88)) {
                iVar54 = iStack_2058 * 0x40;
                iVar206 = 6;
                if ((iVar54 < 0x8000000) && (6 < sVar88)) {
                  iVar15 = iStack_2058 * 0x80;
                  iVar54 = iStack_2058 << 8;
                  if (iVar15 >= 0x8000000 || 7 >= sVar88) {
                    iVar54 = iVar15;
                  }
                  iVar206 = 7;
                  if (iVar15 < 0x8000000 && 7 < sVar88) {
                    iVar206 = 8;
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar48 = *(ushort *)(param_4 + 0x5e7);
    uVar65 = iVar54 + 0x8000U >> 0x10;
    if (0x7fff7ffe < iVar54) {
      uVar65 = 0x7fff;
    }
    if (iVar206 == (short)uVar48 || iVar206 < (short)uVar48) {
      uVar49 = (uint)uVar48 - iVar206;
      lVar84 = 0;
      uVar66 = CONCAT44(uVar49,uVar49) & 0xffff0000ffff;
      do {
        auVar93 = *(undefined1 (*) [16])((long)pfVar85 + lVar84);
        auVar146._0_4_ = -(int)uVar66;
        auVar146._4_4_ = -(int)(uVar66 >> 0x20);
        auVar146._8_4_ = -(uVar49 & 0xffff);
        auVar146._12_4_ = -(uVar49 & 0xffff);
        auVar134._0_4_ = (int)auVar93._0_2_ << 0x10;
        auVar134._4_4_ = (int)auVar93._2_2_ << 0x10;
        auVar134._8_4_ = (int)auVar93._4_2_ << 0x10;
        auVar134._12_4_ = (int)auVar93._6_2_ << 0x10;
        auVar26._2_12_ = auVar93._4_12_;
        auVar26._0_2_ = auVar93._8_2_;
        auVar117._0_4_ = auVar26._0_4_ << 0x10;
        auVar117._4_4_ = (uint)auVar93._10_2_ << 0x10;
        auVar117._8_4_ = (int)auVar93._12_2_ << 0x10;
        auVar117._12_4_ = (int)auVar93._14_2_ << 0x10;
        auVar103 = NEON_sshl(auVar134,auVar146,4);
        auVar93 = NEON_sshl(auVar117,auVar146,4);
        puVar22 = (undefined2 *)((long)pfVar85 + lVar84);
        puVar22[4] = (short)((uint)(auVar93._0_4_ + 0x8000) >> 0x10);
        puVar22[5] = (short)((uint)(auVar93._4_4_ + 0x8000) >> 0x10);
        puVar22[6] = (short)((uint)(auVar93._8_4_ + 0x8000) >> 0x10);
        puVar22[7] = (short)((uint)(auVar93._12_4_ + 0x8000) >> 0x10);
        *puVar22 = (short)((uint)(auVar103._0_4_ + 0x8000) >> 0x10);
        puVar22[1] = (short)((uint)(auVar103._4_4_ + 0x8000) >> 0x10);
        puVar22[2] = (short)((uint)(auVar103._8_4_ + 0x8000) >> 0x10);
        puVar22[3] = (short)((uint)(auVar103._12_4_ + 0x8000) >> 0x10);
        lVar84 = lVar84 + 0x10;
      } while (lVar84 != 0x270);
    }
    else {
      uVar49 = iVar206 - (uint)uVar48;
      lVar84 = 0;
      auVar97._0_8_ = CONCAT44(uVar49,uVar49) & 0xffff0000ffff;
      auVar97._8_4_ = uVar49 & 0xffff;
      auVar97._12_4_ = uVar49 & 0xffff;
      do {
        auVar93 = *(undefined1 (*) [16])((long)pfVar85 + lVar84);
        auVar132._0_4_ = (int)auVar93._0_2_;
        auVar132._4_4_ = (int)auVar93._2_2_;
        auVar132._8_4_ = (int)auVar93._4_2_;
        auVar132._12_4_ = (int)auVar93._6_2_;
        auVar116._0_4_ = (int)auVar93._8_2_;
        auVar116._4_4_ = (int)auVar93._10_2_;
        auVar116._8_4_ = (int)auVar93._12_2_;
        auVar116._12_4_ = (int)auVar93._14_2_;
        auVar103 = NEON_ushl(auVar132,auVar97,4);
        auVar93 = NEON_ushl(auVar116,auVar97,4);
        auVar133._8_8_ = auVar103._8_8_;
        auVar133._0_8_ = NEON_sqxtn(auVar103._0_8_,auVar103,4);
        auVar93 = NEON_sqxtn2(auVar133,auVar93,4);
        ((undefined8 *)((long)pfVar85 + lVar84))[1] = auVar93._8_8_;
        *(undefined8 *)((long)pfVar85 + lVar84) = auVar93._0_8_;
        lVar84 = lVar84 + 0x10;
      } while (lVar84 != 0x270);
    }
    *(short *)(param_4 + 0x5e7) = (short)iVar206;
    local_23c8 = (float *)&local_2260;
    iVar206 = (int)asStack_23b4[0];
    local_23c0 = 0x40;
    afStack_1a8[0] = 8.96831e-44;
    fVar90 = (float)iVar206 * 6.1035156e-05 * 0.1 + param_4[0x4c7] * 0.9;
    if (fVar90 <= 0.6) {
      fVar90 = 0.6;
    }
    param_4[0x4c7] = fVar90;
    local_1b8 = local_1b8 + 1;
    local_1b0 = pfVar7;
    FUN_009e3e18(&local_23c8,&local_1b0);
    auVar41._2_2_ = local_2258;
    auVar41._0_2_ = sStack_225a;
    auVar41._4_2_ = uStack_2256;
    auVar41._6_2_ = sStack_2254;
    auVar41._8_2_ = sStack_2252;
    auVar41._10_6_ = 0;
    auVar42._2_2_ = uStack_2248;
    auVar42._0_2_ = sStack_224a;
    auVar42._4_2_ = uStack_2246;
    auVar42._6_2_ = sStack_2244;
    auVar42._8_2_ = sStack_2242;
    auVar42._10_6_ = 0;
    auVar27._2_12_ = SUB1612(auVar41 << 0x30,4);
    auVar27._0_2_ = local_2258;
    auVar43._2_2_ = uStack_2238;
    auVar43._0_2_ = sStack_223a;
    auVar43._4_2_ = uStack_2236;
    auVar43._6_2_ = sStack_2234;
    auVar43._8_2_ = sStack_2232;
    auVar43._10_6_ = 0;
    auVar44._2_2_ = uStack_2228;
    auVar44._0_2_ = sStack_222a;
    auVar44._4_2_ = uStack_2226;
    auVar44._6_2_ = sStack_2224;
    auVar44._8_2_ = sStack_2222;
    auVar44._10_6_ = 0;
    auVar28._2_12_ = SUB1612(auVar42 << 0x30,4);
    auVar28._0_2_ = uStack_2248;
    local_2260 = (short)((uint)((((int)local_2260 << 0x10) >> 3) + 0x8000) >> 0x10);
    sStack_225e = (short)((uint)((((int)sStack_225e << 0x10) >> 3) + 0x8000) >> 0x10);
    sStack_225c = (short)((uint)((((int)sStack_225c << 0x10) >> 3) + 0x8000) >> 0x10);
    sStack_225a = (short)((uint)((((int)sStack_225a << 0x10) >> 3) + 0x8000) >> 0x10);
    sStack_2250 = (short)((uint)((((int)sStack_2250 << 0x10) >> 3) + 0x8000) >> 0x10);
    sStack_224e = (short)((uint)((((int)sStack_224e << 0x10) >> 3) + 0x8000) >> 0x10);
    sStack_224c = (short)((uint)((((int)sStack_224c << 0x10) >> 3) + 0x8000) >> 0x10);
    sStack_224a = (short)((uint)((((int)sStack_224a << 0x10) >> 3) + 0x8000) >> 0x10);
    auVar29._2_12_ = SUB1612(auVar43 << 0x30,4);
    auVar29._0_2_ = uStack_2238;
    auVar30._2_12_ = SUB1612(auVar44 << 0x30,4);
    auVar30._0_2_ = uStack_2228;
    local_2258 = (undefined2)((uint)(((auVar27._0_4_ << 0x10) >> 3) + 0x8000) >> 0x10);
    uStack_2256 = (ushort)((uint)(((int)((uint)uStack_2256 << 0x10) >> 3) + 0x8000) >> 0x10);
    sStack_2254 = (short)((uint)((((int)sStack_2254 << 0x10) >> 3) + 0x8000) >> 0x10);
    sStack_2252 = (short)((uint)((((int)sStack_2252 << 0x10) >> 3) + 0x8000) >> 0x10);
    uStack_2248 = (undefined2)((uint)(((auVar28._0_4_ << 0x10) >> 3) + 0x8000) >> 0x10);
    uStack_2246 = (ushort)((uint)(((int)((uint)uStack_2246 << 0x10) >> 3) + 0x8000) >> 0x10);
    sStack_2244 = (short)((uint)((((int)sStack_2244 << 0x10) >> 3) + 0x8000) >> 0x10);
    sStack_2242 = (short)((uint)((((int)sStack_2242 << 0x10) >> 3) + 0x8000) >> 0x10);
    sStack_2240 = (short)((uint)((((int)sStack_2240 << 0x10) >> 3) + 0x8000) >> 0x10);
    sStack_223e = (short)((uint)((((int)sStack_223e << 0x10) >> 3) + 0x8000) >> 0x10);
    sStack_223c = (short)((uint)((((int)sStack_223c << 0x10) >> 3) + 0x8000) >> 0x10);
    sStack_223a = (short)((uint)((((int)sStack_223a << 0x10) >> 3) + 0x8000) >> 0x10);
    sStack_2230 = (short)((uint)((((int)sStack_2230 << 0x10) >> 3) + 0x8000) >> 0x10);
    sStack_222e = (short)((uint)((((int)sStack_222e << 0x10) >> 3) + 0x8000) >> 0x10);
    sStack_222c = (short)((uint)((((int)sStack_222c << 0x10) >> 3) + 0x8000) >> 0x10);
    sStack_222a = (short)((uint)((((int)sStack_222a << 0x10) >> 3) + 0x8000) >> 0x10);
    auVar36._8_8_ = uStack_2218;
    auVar36._0_8_ = uStack_2220;
    auVar37._8_8_ = uStack_2208;
    auVar37._0_8_ = uStack_2210;
    uStack_2238 = (undefined2)((uint)(((auVar29._0_4_ << 0x10) >> 3) + 0x8000) >> 0x10);
    uStack_2236 = (ushort)((uint)(((int)((uint)uStack_2236 << 0x10) >> 3) + 0x8000) >> 0x10);
    sStack_2234 = (short)((uint)((((int)sStack_2234 << 0x10) >> 3) + 0x8000) >> 0x10);
    sStack_2232 = (short)((uint)((((int)sStack_2232 << 0x10) >> 3) + 0x8000) >> 0x10);
    uStack_2228 = (undefined2)((uint)(((auVar30._0_4_ << 0x10) >> 3) + 0x8000) >> 0x10);
    uStack_2226 = (ushort)((uint)(((int)((uint)uStack_2226 << 0x10) >> 3) + 0x8000) >> 0x10);
    sStack_2224 = (short)((uint)((((int)sStack_2224 << 0x10) >> 3) + 0x8000) >> 0x10);
    sStack_2222 = (short)((uint)((((int)sStack_2222 << 0x10) >> 3) + 0x8000) >> 0x10);
    auVar38._8_8_ = uStack_21f8;
    auVar38._0_8_ = uStack_2200;
    auVar39._8_8_ = uStack_21e8;
    auVar39._0_8_ = uStack_21f0;
    auVar31._2_12_ = auVar36._4_12_;
    auVar31._0_2_ = (short)uStack_2218;
    auVar32._2_12_ = auVar37._4_12_;
    auVar32._0_2_ = (short)uStack_2208;
    auVar33._2_12_ = auVar38._4_12_;
    auVar33._0_2_ = (short)uStack_21f8;
    auVar34._2_12_ = auVar39._4_12_;
    auVar34._0_2_ = (short)uStack_21e8;
    auVar135._0_8_ =
         CONCAT26((short)((uint)((((int)(short)((ulong)uStack_2220 >> 0x30) << 0x10) >> 3) + 0x8000)
                         >> 0x10),
                  CONCAT24((short)((uint)((((int)(short)((ulong)uStack_2220 >> 0x20) << 0x10) >> 3)
                                         + 0x8000) >> 0x10),
                           CONCAT22((short)((uint)((((int)(short)((ulong)uStack_2220 >> 0x10) <<
                                                    0x10) >> 3) + 0x8000) >> 0x10),
                                    (short)((uint)((((int)(short)uStack_2220 << 0x10) >> 3) + 0x8000
                                                  ) >> 0x10))));
    auVar147._0_8_ =
         CONCAT26((short)((uint)((((int)(short)((ulong)uStack_2210 >> 0x30) << 0x10) >> 3) + 0x8000)
                         >> 0x10),
                  CONCAT24((short)((uint)((((int)(short)((ulong)uStack_2210 >> 0x20) << 0x10) >> 3)
                                         + 0x8000) >> 0x10),
                           CONCAT22((short)((uint)((((int)(short)((ulong)uStack_2210 >> 0x10) <<
                                                    0x10) >> 3) + 0x8000) >> 0x10),
                                    (short)((uint)((((int)(short)uStack_2210 << 0x10) >> 3) + 0x8000
                                                  ) >> 0x10))));
    auVar185._0_8_ =
         CONCAT26((short)((uint)((((int)(short)((ulong)uStack_2200 >> 0x30) << 0x10) >> 3) + 0x8000)
                         >> 0x10),
                  CONCAT24((short)((uint)((((int)(short)((ulong)uStack_2200 >> 0x20) << 0x10) >> 3)
                                         + 0x8000) >> 0x10),
                           CONCAT22((short)((uint)((((int)(short)((ulong)uStack_2200 >> 0x10) <<
                                                    0x10) >> 3) + 0x8000) >> 0x10),
                                    (short)((uint)((((int)(short)uStack_2200 << 0x10) >> 3) + 0x8000
                                                  ) >> 0x10))));
    auVar198._0_8_ =
         CONCAT26((short)((uint)((((int)(short)((ulong)uStack_21f0 >> 0x30) << 0x10) >> 3) + 0x8000)
                         >> 0x10),
                  CONCAT24((short)((uint)((((int)(short)((ulong)uStack_21f0 >> 0x20) << 0x10) >> 3)
                                         + 0x8000) >> 0x10),
                           CONCAT22((short)((uint)((((int)(short)((ulong)uStack_21f0 >> 0x10) <<
                                                    0x10) >> 3) + 0x8000) >> 0x10),
                                    (short)((uint)((((int)(short)uStack_21f0 << 0x10) >> 3) + 0x8000
                                                  ) >> 0x10))));
    auVar135._8_2_ = (short)((uint)(((auVar31._0_4_ << 0x10) >> 3) + 0x8000) >> 0x10);
    auVar135._10_2_ =
         (short)((uint)(((int)((uint)(ushort)((ulong)uStack_2218 >> 0x10) << 0x10) >> 3) + 0x8000)
                >> 0x10);
    auVar135._12_2_ =
         (short)((uint)((((int)(short)((ulong)uStack_2218 >> 0x20) << 0x10) >> 3) + 0x8000) >> 0x10)
    ;
    auVar135._14_2_ =
         (short)((uint)((((int)(short)((ulong)uStack_2218 >> 0x30) << 0x10) >> 3) + 0x8000) >> 0x10)
    ;
    auVar147._8_2_ = (short)((uint)(((auVar32._0_4_ << 0x10) >> 3) + 0x8000) >> 0x10);
    auVar147._10_2_ =
         (short)((uint)(((int)((uint)(ushort)((ulong)uStack_2208 >> 0x10) << 0x10) >> 3) + 0x8000)
                >> 0x10);
    auVar147._12_2_ =
         (short)((uint)((((int)(short)((ulong)uStack_2208 >> 0x20) << 0x10) >> 3) + 0x8000) >> 0x10)
    ;
    auVar147._14_2_ =
         (short)((uint)((((int)(short)((ulong)uStack_2208 >> 0x30) << 0x10) >> 3) + 0x8000) >> 0x10)
    ;
    auVar185._8_2_ = (short)((uint)(((auVar33._0_4_ << 0x10) >> 3) + 0x8000) >> 0x10);
    auVar185._10_2_ =
         (short)((uint)(((int)((uint)(ushort)((ulong)uStack_21f8 >> 0x10) << 0x10) >> 3) + 0x8000)
                >> 0x10);
    auVar185._12_2_ =
         (short)((uint)((((int)(short)((ulong)uStack_21f8 >> 0x20) << 0x10) >> 3) + 0x8000) >> 0x10)
    ;
    auVar185._14_2_ =
         (short)((uint)((((int)(short)((ulong)uStack_21f8 >> 0x30) << 0x10) >> 3) + 0x8000) >> 0x10)
    ;
    auVar198._8_2_ = (short)((uint)(((auVar34._0_4_ << 0x10) >> 3) + 0x8000) >> 0x10);
    auVar198._10_2_ =
         (short)((uint)(((int)((uint)(ushort)((ulong)uStack_21e8 >> 0x10) << 0x10) >> 3) + 0x8000)
                >> 0x10);
    auVar198._12_2_ =
         (short)((uint)((((int)(short)((ulong)uStack_21e8 >> 0x20) << 0x10) >> 3) + 0x8000) >> 0x10)
    ;
    auVar198._14_2_ =
         (short)((uint)((((int)(short)((ulong)uStack_21e8 >> 0x30) << 0x10) >> 3) + 0x8000) >> 0x10)
    ;
    uStack_2218 = auVar135._8_8_;
    uStack_2208 = auVar147._8_8_;
    uStack_21f8 = auVar185._8_8_;
    uStack_21e8 = auVar198._8_8_;
    uStack_2220 = auVar135._0_8_;
    uStack_2210 = auVar147._0_8_;
    uStack_2200 = auVar185._0_8_;
    uStack_21f0 = auVar198._0_8_;
    uVar49 = FUN_01248e18(&local_2260,0xfffd,iVar206,local_2370,uVar65);
    local_23c8 = (float *)&local_2260;
    local_23c0 = 0x40;
    afStack_1a8[0] = 8.96831e-44;
    *(short *)((long)param_4 + 0x179a) = (short)(uVar49 >> 2) + 0x2000;
    local_1b0 = pfVar7;
    FUN_009e3e18(&local_23c8,&local_1b0);
    fVar121 = (float)(int)sVar14;
    dVar221 = (double)(int)(short)uVar65;
    fVar90 = local_1604 + local_1c04 * fVar121 * -6.1035156e-05;
    dVar92 = ldexp(1.0,-(int)*(short *)(param_4 + 0x5e7));
    param_4[0x4cb] = (float)((double)fVar90 + (double)local_1d04 * dVar221 * -dVar92);
    if (*param_1 == 8) {
      uVar69 = uVar60 | 8;
      uVar66 = uVar60 | 4;
      uVar91 = *(undefined8 *)((long)pfVar5 + uVar67);
      uVar62 = uVar60 | 0xc;
      uVar223 = *(undefined8 *)((long)pfVar5 + uVar69 * 2);
      uVar102 = *(undefined8 *)((long)pfVar5 + uVar66 * 2);
      uVar240 = *(undefined8 *)((long)pfVar5 + uVar62 * 2);
      auVar199._0_8_ = (long)(int)(short)uVar223;
      auVar199._8_8_ = (long)(int)(short)((ulong)uVar223 >> 0x10);
      auVar159._0_8_ = (long)(int)(short)uVar102;
      auVar159._8_8_ = (long)(int)(short)((ulong)uVar102 >> 0x10);
      uVar67 = uVar60 | 0x10;
      auVar186._0_8_ = (long)(int)(short)((ulong)uVar223 >> 0x20);
      auVar186._8_8_ = (long)(int)(short)((ulong)uVar223 >> 0x30);
      auVar138 = NEON_scvtf(auVar199,8);
      auVar256._0_8_ = (long)(int)(short)((ulong)uVar102 >> 0x20);
      auVar256._8_8_ = (long)(int)(short)((ulong)uVar102 >> 0x30);
      auVar93 = NEON_scvtf(auVar159,8);
      uVar241 = *(undefined8 *)((long)pfVar5 + uVar67 * 2);
      auVar175._0_8_ = (long)(int)(short)uVar240;
      auVar175._8_8_ = (long)(int)(short)((ulong)uVar240 >> 0x10);
      dVar122 = (double)(fVar121 * 6.1035156e-05);
      auVar124 = NEON_scvtf(auVar186,8);
      auVar252 = NEON_scvtf(auVar256,8);
      auVar231._0_8_ = (long)(int)(short)((ulong)uVar240 >> 0x20);
      auVar231._8_8_ = (long)(int)(short)((ulong)uVar240 >> 0x30);
      auVar103 = NEON_scvtf(auVar175,8);
      auVar154 = NEON_scvtf(auVar231,8);
      uVar68 = uVar60 | 0x14;
      uVar102 = *(undefined8 *)((long)pfVar5 + uVar68 * 2);
      *(ulong *)(afStack_1298 + uVar69) =
           CONCAT44((float)(auVar124._8_8_ * dVar92 * dVar122),
                    (float)(auVar124._0_8_ * dVar92 * dVar122));
      *(ulong *)(afStack_1298 + (uVar69 - 2)) =
           CONCAT44((float)(auVar138._8_8_ * dVar92 * dVar122),
                    (float)(auVar138._0_8_ * dVar92 * dVar122));
      uVar74 = uVar60 | 0x18;
      *(ulong *)(afStack_1298 + uVar66) =
           CONCAT44((float)(auVar252._8_8_ * dVar92 * dVar122),
                    (float)(auVar252._0_8_ * dVar92 * dVar122));
      *(ulong *)(afStack_1298 + (uVar66 - 2)) =
           CONCAT44((float)(auVar93._8_8_ * dVar92 * dVar122),
                    (float)(auVar93._0_8_ * dVar92 * dVar122));
      uVar63 = uVar60 | 0x1c;
      uVar223 = *(undefined8 *)((long)pfVar5 + uVar74 * 2);
      *(ulong *)(afStack_1298 + uVar62) =
           CONCAT44((float)(auVar154._8_8_ * dVar92 * dVar122),
                    (float)(auVar154._0_8_ * dVar92 * dVar122));
      *(ulong *)(afStack_1298 + (uVar62 - 2)) =
           CONCAT44((float)(auVar103._8_8_ * dVar92 * dVar122),
                    (float)(auVar103._0_8_ * dVar92 * dVar122));
      uVar240 = *(undefined8 *)((long)pfVar5 + uVar63 * 2);
      uVar62 = uVar60 | 0x20;
      auVar294._0_8_ = (long)(int)(short)uVar241;
      auVar294._8_8_ = (long)(int)(short)((ulong)uVar241 >> 0x10);
      uVar249 = *(undefined8 *)((long)pfVar5 + uVar62 * 2);
      uVar70 = uVar60 | 0x24;
      uVar77 = uVar60 | 0x28;
      uVar250 = *(undefined8 *)((long)pfVar5 + uVar70 * 2);
      uVar311 = *(undefined8 *)((long)pfVar5 + uVar77 * 2);
      uVar79 = uVar60 | 0x2c;
      uVar81 = uVar60 | 0x30;
      uVar315 = *(undefined8 *)((long)pfVar5 + uVar79 * 2);
      auVar322._0_8_ = (long)(int)(short)((ulong)uVar241 >> 0x20);
      auVar322._8_8_ = (long)(int)(short)((ulong)uVar241 >> 0x30);
      auVar200._0_8_ = (long)(int)(short)uVar102;
      auVar200._8_8_ = (long)(int)(short)((ulong)uVar102 >> 0x10);
      uVar241 = *(undefined8 *)((long)pfVar5 + uVar81 * 2);
      auVar331._0_8_ = (long)(int)(short)((ulong)uVar102 >> 0x20);
      auVar331._8_8_ = (long)(int)(short)((ulong)uVar102 >> 0x30);
      auVar138 = NEON_scvtf(auVar294,8);
      auVar252 = NEON_scvtf(auVar200,8);
      uVar66 = uVar60 | 0x34;
      auVar103 = NEON_scvtf(auVar322,8);
      auVar154 = NEON_scvtf(auVar331,8);
      uVar102 = *(undefined8 *)((long)pfVar5 + uVar66 * 2);
      uVar76 = uVar60 | 0x38;
      auVar289._0_8_ = (long)(int)(short)uVar240;
      auVar289._8_8_ = (long)(int)(short)((ulong)uVar240 >> 0x10);
      uVar332 = *(undefined8 *)((long)pfVar5 + uVar76 * 2);
      auVar187._0_8_ = (long)(int)(short)((ulong)uVar240 >> 0x20);
      auVar187._8_8_ = (long)(int)(short)((ulong)uVar240 >> 0x30);
      auVar124 = NEON_scvtf(auVar289,8);
      iVar206 = (int)(short)((ulong)uVar223 >> 0x10);
      auVar93 = NEON_scvtf(auVar187,8);
      auVar318._0_8_ = (long)(int)(short)((ulong)uVar223 >> 0x20);
      auVar318._8_8_ = (long)(int)(short)((ulong)uVar223 >> 0x30);
      auVar24._8_4_ = iVar206;
      auVar24._0_8_ = (long)(int)(short)uVar223;
      auVar24._12_4_ = iVar206 >> 0x1f;
      auVar179 = NEON_scvtf(auVar24,8);
      uVar69 = uVar60 | 0x3c;
      *(ulong *)(afStack_1298 + uVar67) =
           CONCAT44((float)(auVar103._8_8_ * dVar92 * dVar122),
                    (float)(auVar103._0_8_ * dVar92 * dVar122));
      *(ulong *)(afStack_1298 + (uVar67 - 2)) =
           CONCAT44((float)(auVar138._8_8_ * dVar92 * dVar122),
                    (float)(auVar138._0_8_ * dVar92 * dVar122));
      uVar223 = *(undefined8 *)((long)pfVar5 + uVar69 * 2);
      auVar257._0_8_ = (long)(int)(short)uVar249;
      auVar257._8_8_ = (long)(int)(short)((ulong)uVar249 >> 0x10);
      *(ulong *)(afStack_1298 + uVar68) =
           CONCAT44((float)(auVar154._8_8_ * dVar92 * dVar122),
                    (float)(auVar154._0_8_ * dVar92 * dVar122));
      *(ulong *)(afStack_1298 + (uVar68 - 2)) =
           CONCAT44((float)(auVar252._8_8_ * dVar92 * dVar122),
                    (float)(auVar252._0_8_ * dVar92 * dVar122));
      auVar232._0_8_ = (long)(int)(short)((ulong)uVar249 >> 0x20);
      auVar232._8_8_ = (long)(int)(short)((ulong)uVar249 >> 0x30);
      auVar138 = NEON_scvtf(auVar257,8);
      auVar188._0_8_ = (long)(int)(short)uVar250;
      auVar188._8_8_ = (long)(int)(short)((ulong)uVar250 >> 0x10);
      auVar152 = NEON_scvtf(auVar318,8);
      auVar103 = NEON_scvtf(auVar232,8);
      auVar244._0_8_ = (long)(int)(short)((ulong)uVar250 >> 0x20);
      auVar244._8_8_ = (long)(int)(short)((ulong)uVar250 >> 0x30);
      *(ulong *)(afStack_1298 + uVar63) =
           CONCAT44((float)(auVar93._8_8_ * dVar92 * dVar122),
                    (float)(auVar93._0_8_ * dVar92 * dVar122));
      *(ulong *)(afStack_1298 + (uVar63 - 2)) =
           CONCAT44((float)(auVar124._8_8_ * dVar92 * dVar122),
                    (float)(auVar124._0_8_ * dVar92 * dVar122));
      auVar93 = NEON_scvtf(auVar188,8);
      auVar268._0_8_ = (long)(int)(short)uVar311;
      auVar268._8_8_ = (long)(int)(short)((ulong)uVar311 >> 0x10);
      auVar124 = NEON_scvtf(auVar244,8);
      auVar301._0_8_ = (long)(int)(short)((ulong)uVar311 >> 0x20);
      auVar301._8_8_ = (long)(int)(short)((ulong)uVar311 >> 0x30);
      auVar154 = NEON_scvtf(auVar268,8);
      auVar290._0_8_ = (long)(int)(short)uVar315;
      auVar290._8_8_ = (long)(int)(short)((ulong)uVar315 >> 0x10);
      auVar165 = NEON_scvtf(auVar301,8);
      auVar295._0_8_ = (long)(int)(short)((ulong)uVar315 >> 0x20);
      auVar295._8_8_ = (long)(int)(short)((ulong)uVar315 >> 0x30);
      auVar252 = NEON_scvtf(auVar290,8);
      afStack_1298[uVar74] = (float)(auVar152._0_8_ * dVar92 * dVar122);
      afStack_1298[uVar74 + 1] = (float)(auVar152._8_8_ * dVar92 * dVar122);
      afStack_1298[uVar74 - 2] = (float)(auVar179._0_8_ * dVar92 * dVar122);
      afStack_1298[uVar74 - 1] = (float)(auVar179._8_8_ * dVar92 * dVar122);
      auVar152 = NEON_scvtf(auVar295,8);
      *(ulong *)(afStack_1298 + uVar62) =
           CONCAT44((float)(auVar103._8_8_ * dVar92 * dVar122),
                    (float)(auVar103._0_8_ * dVar92 * dVar122));
      *(ulong *)(afStack_1298 + (uVar62 - 2)) =
           CONCAT44((float)(auVar138._8_8_ * dVar92 * dVar122),
                    (float)(auVar138._0_8_ * dVar92 * dVar122));
      *(ulong *)(afStack_1298 + uVar70) =
           CONCAT44((float)(auVar124._8_8_ * dVar92 * dVar122),
                    (float)(auVar124._0_8_ * dVar92 * dVar122));
      *(ulong *)(afStack_1298 + (uVar70 - 2)) =
           CONCAT44((float)(auVar93._8_8_ * dVar92 * dVar122),
                    (float)(auVar93._0_8_ * dVar92 * dVar122));
      *(ulong *)(afStack_1298 + uVar77) =
           CONCAT44((float)(auVar165._8_8_ * dVar92 * dVar122),
                    (float)(auVar165._0_8_ * dVar92 * dVar122));
      *(ulong *)(afStack_1298 + (uVar77 - 2)) =
           CONCAT44((float)(auVar154._8_8_ * dVar92 * dVar122),
                    (float)(auVar154._0_8_ * dVar92 * dVar122));
      auVar189._0_8_ = (long)(int)(short)uVar241;
      auVar189._8_8_ = (long)(int)(short)((ulong)uVar241 >> 0x10);
      auVar233._0_8_ = (long)(int)(short)uVar102;
      auVar233._8_8_ = (long)(int)(short)((ulong)uVar102 >> 0x10);
      *(ulong *)(afStack_1298 + uVar79) =
           CONCAT44((float)(auVar152._8_8_ * dVar92 * dVar122),
                    (float)(auVar152._0_8_ * dVar92 * dVar122));
      *(ulong *)(afStack_1298 + (uVar79 - 2)) =
           CONCAT44((float)(auVar252._8_8_ * dVar92 * dVar122),
                    (float)(auVar252._0_8_ * dVar92 * dVar122));
      auVar201._0_8_ = (long)(int)(short)((ulong)uVar241 >> 0x20);
      auVar201._8_8_ = (long)(int)(short)((ulong)uVar241 >> 0x30);
      auVar154 = NEON_scvtf(auVar189,8);
      auVar160._0_8_ = (long)(int)(short)((ulong)uVar102 >> 0x20);
      auVar160._8_8_ = (long)(int)(short)((ulong)uVar102 >> 0x30);
      auVar152 = NEON_scvtf(auVar233,8);
      auVar148._0_8_ = (long)(int)(short)uVar91;
      auVar148._8_8_ = (long)(int)(short)((ulong)uVar91 >> 0x10);
      auVar252 = NEON_scvtf(auVar201,8);
      auVar124 = NEON_scvtf(auVar160,8);
      auVar245._0_8_ = (long)(int)(short)uVar332;
      auVar245._8_8_ = (long)(int)(short)((ulong)uVar332 >> 0x10);
      auVar258._0_8_ = (long)(int)(short)uVar223;
      auVar258._8_8_ = (long)(int)(short)((ulong)uVar223 >> 0x10);
      auVar118._0_8_ = (long)(int)(short)((ulong)uVar91 >> 0x20);
      auVar118._8_8_ = (long)(int)(short)((ulong)uVar91 >> 0x30);
      auVar103 = NEON_scvtf(auVar148,8);
      auVar176._0_8_ = (long)(int)(short)((ulong)uVar332 >> 0x20);
      auVar176._8_8_ = (long)(int)(short)((ulong)uVar332 >> 0x30);
      auVar165 = NEON_scvtf(auVar245,8);
      auVar269._0_8_ = (long)(int)(short)((ulong)uVar223 >> 0x20);
      auVar269._8_8_ = (long)(int)(short)((ulong)uVar223 >> 0x30);
      auVar179 = NEON_scvtf(auVar258,8);
      auVar93 = NEON_scvtf(auVar118,8);
      auVar138 = NEON_scvtf(auVar176,8);
      auVar225 = NEON_scvtf(auVar269,8);
      *(ulong *)(afStack_1298 + uVar81) =
           CONCAT44((float)(auVar252._8_8_ * dVar92 * dVar122),
                    (float)(auVar252._0_8_ * dVar92 * dVar122));
      *(ulong *)(afStack_1298 + (uVar81 - 2)) =
           CONCAT44((float)(auVar154._8_8_ * dVar92 * dVar122),
                    (float)(auVar154._0_8_ * dVar92 * dVar122));
      afStack_1298[uVar66] = (float)(auVar124._0_8_ * dVar92 * dVar122);
      afStack_1298[uVar66 + 1] = (float)(auVar124._8_8_ * dVar92 * dVar122);
      afStack_1298[uVar66 - 2] = (float)(auVar152._0_8_ * dVar92 * dVar122);
      afStack_1298[uVar66 - 1] = (float)(auVar152._8_8_ * dVar92 * dVar122);
      *(ulong *)(afStack_1298 + uVar60) =
           CONCAT44((float)(auVar93._8_8_ * dVar92 * dVar122),
                    (float)(auVar93._0_8_ * dVar92 * dVar122));
      *(ulong *)(afStack_1298 + (uVar60 - 2)) =
           CONCAT44((float)(auVar103._8_8_ * dVar92 * dVar122),
                    (float)(auVar103._0_8_ * dVar92 * dVar122));
      *(ulong *)(afStack_1298 + uVar76) =
           CONCAT44((float)(auVar138._8_8_ * dVar92 * dVar122),
                    (float)(auVar138._0_8_ * dVar92 * dVar122));
      *(ulong *)(afStack_1298 + (uVar76 - 2)) =
           CONCAT44((float)(auVar165._8_8_ * dVar92 * dVar122),
                    (float)(auVar165._0_8_ * dVar92 * dVar122));
      *(ulong *)(afStack_1298 + uVar69) =
           CONCAT44((float)(auVar225._8_8_ * dVar92 * dVar122),
                    (float)(auVar225._0_8_ * dVar92 * dVar122));
      *(ulong *)(afStack_1298 + (uVar69 - 2)) =
           CONCAT44((float)(auVar179._8_8_ * dVar92 * dVar122),
                    (float)(auVar179._0_8_ * dVar92 * dVar122));
    }
    lVar84 = 0;
    uVar71 = 1;
    do {
      iVar206 = (short)uVar65 * 0x20 * (int)*(short *)((long)local_2370 + lVar84) +
                (int)*(short *)((long)pfVar86 + lVar84) * (int)sVar14;
      if (iVar206 + 0x1fffe000U < 0x3fffc000) {
        uVar72 = (int)(iVar206 + 0x2000U) >> 0xe;
        uVar10 = -uVar72;
        if (-1 < (int)uVar72) {
          uVar10 = uVar72;
        }
        *(short *)((long)pfVar86 + lVar84) = (short)(iVar206 + 0x2000U >> 0xe);
        if ((short)uVar10 <= (short)uVar71) {
          uVar10 = uVar71;
        }
        uVar71 = uVar10;
      }
      else {
        uVar71 = 0x7fff;
        if (iVar206 < 0x1fffe000) {
          *(undefined2 *)((long)pfVar86 + lVar84) = 0x8000;
        }
        else {
          *(undefined2 *)((long)pfVar86 + lVar84) = 0x7fff;
        }
      }
      uVar48 = (ushort)uVar71;
      lVar84 = lVar84 + 2;
    } while (lVar84 != 0x80);
    if ((uVar71 & 0xffff) != 0) {
      if ((uVar71 & 0xffff) == 0xffff) {
        uVar48 = 0xf;
      }
      else {
        iVar206 = (int)(short)(uVar48 ^ (ushort)((uint)(int)(short)uVar48 >> 0xf));
        if (iVar206 < 0x4000) {
          uVar48 = 0;
          do {
            uVar48 = uVar48 + 1;
            iVar206 = (int)(short)(iVar206 << 1);
          } while (iVar206 < 0x4000);
        }
        else {
          uVar48 = 0;
        }
      }
    }
    lVar84 = 0;
    local_23e0 = -(int)*(short *)(param_4 + 0x5e7);
    *(undefined2 *)(param_4 + 0x5e6) = *(undefined2 *)((long)param_4 + 0x1796);
    param_4[0x5e5] = *(float *)((long)param_4 + 0x1792);
    *(ushort *)((long)param_4 + 0x1792) = uVar48 + *(short *)(param_4 + 0x5e7) + -1;
    do {
      sVar88 = *(short *)((long)pfVar86 + lVar84 * 2);
      dVar92 = ldexp(1.0,local_23e0);
      pfVar56[lVar84] = (float)(dVar92 * (double)(int)sVar88);
      lVar84 = lVar84 + 1;
    } while (lVar84 != 0x40);
    FUN_01250fc0(puVar55,pfVar21,auStack_1f00,0x40,param_4 + 0x46e,1);
    if (7 < *param_1) {
      dVar92 = ldexp(1.0,-(int)*(short *)(param_4 + 0x5e7));
      dVar92 = dVar92 * dVar221;
      fVar121 = param_4[0x4ce];
      fVar90 = (float)dVar92;
      if (fVar121 <= fVar90) {
        fVar90 = fVar90 / 1.19;
        if (fVar90 < fVar121) goto code_r0x0124d76c;
      }
      else {
        fVar90 = fVar90 * 1.19;
        if (fVar121 < fVar90) {
code_r0x0124d76c:
          fVar90 = fVar121;
        }
      }
      auVar177._0_4_ = (int)local_2370[0];
      auVar177._4_4_ = (int)local_2370[1];
      auVar177._8_4_ = (int)local_2370[2];
      auVar177._12_4_ = (int)local_2370[3];
      auVar190._0_4_ = (int)local_2370[4];
      auVar190._4_4_ = (int)local_2370[5];
      auVar190._8_4_ = (int)local_2370[6];
      auVar190._12_4_ = (int)local_2370[7];
      auVar202._0_4_ = (int)(short)local_2360;
      auVar202._4_4_ = (int)(short)((ulong)local_2360 >> 0x10);
      auVar202._8_4_ = (int)(short)((ulong)local_2360 >> 0x20);
      auVar202._12_4_ = (int)(short)((ulong)local_2360 >> 0x30);
      auVar234._0_4_ = (int)(short)local_2358;
      auVar234._4_4_ = (int)(short)((ulong)local_2358 >> 0x10);
      auVar234._8_4_ = (int)(short)((ulong)local_2358 >> 0x20);
      auVar234._12_4_ = (int)(short)((ulong)local_2358 >> 0x30);
      auVar138 = NEON_scvtf(auVar177,4);
      auVar154 = NEON_scvtf(auVar190,4);
      auVar252 = NEON_scvtf(auVar202,4);
      auVar259._0_4_ = (int)(short)uStack_2348;
      auVar259._4_4_ = (int)(short)((ulong)uStack_2348 >> 0x10);
      auVar259._8_4_ = (int)(short)((ulong)uStack_2348 >> 0x20);
      auVar259._12_4_ = (int)(short)((ulong)uStack_2348 >> 0x30);
      auVar152 = NEON_scvtf(auVar234,4);
      auVar246._0_4_ = (int)(short)local_2350;
      auVar246._4_4_ = (int)(short)((ulong)local_2350 >> 0x10);
      auVar246._8_4_ = (int)(short)((ulong)local_2350 >> 0x20);
      auVar246._12_4_ = (int)(short)((ulong)local_2350 >> 0x30);
      auVar270._0_4_ = (int)(short)uStack_2338;
      auVar270._4_4_ = (int)(short)((ulong)uStack_2338 >> 0x10);
      auVar270._8_4_ = (int)(short)((ulong)uStack_2338 >> 0x20);
      auVar270._12_4_ = (int)(short)((ulong)uStack_2338 >> 0x30);
      auVar179 = NEON_scvtf(auVar259,4);
      param_4[0x4ce] = fVar90;
      auVar165 = NEON_scvtf(auVar246,4);
      auVar280._0_4_ = (int)(short)local_2330;
      auVar280._4_4_ = (int)(short)((ulong)local_2330 >> 0x10);
      auVar280._8_4_ = (int)(short)((ulong)local_2330 >> 0x20);
      auVar280._12_4_ = (int)(short)((ulong)local_2330 >> 0x30);
      lVar84 = 0;
      fVar120 = local_259c * (1.0 - (float)(int)uVar49 * 3.0517578e-05) * 0.5;
      auVar136._0_4_ = (int)(short)local_2328;
      auVar136._4_4_ = (int)(short)((ulong)local_2328 >> 0x10);
      auVar136._8_4_ = (int)(short)((ulong)local_2328 >> 0x20);
      auVar136._12_4_ = (int)(short)((ulong)local_2328 >> 0x30);
      fVar121 = ((float)(int)uVar49 * 3.0517578e-05 + 1.0) * -0.125;
      auVar93 = NEON_scvtf(auVar136,4);
      auVar149._0_4_ = (int)(short)local_2340;
      auVar149._4_4_ = (int)(short)((ulong)local_2340 >> 0x10);
      auVar149._8_4_ = (int)(short)((ulong)local_2340 >> 0x20);
      auVar149._12_4_ = (int)(short)((ulong)local_2340 >> 0x30);
      auVar119._0_4_ =
           (float)(((double)(fVar120 * fVar90) + dVar92 * (1.0 - (double)fVar120)) * 0.001953125);
      auVar103 = NEON_scvtf(auVar149,4);
      auVar161._0_4_ = (int)(short)local_2320;
      auVar161._4_4_ = (int)(short)((ulong)local_2320 >> 0x10);
      auVar161._8_4_ = (int)(short)((ulong)local_2320 >> 0x20);
      auVar161._12_4_ = (int)(short)((ulong)local_2320 >> 0x30);
      local_1c00 = auVar138._0_4_ * auVar119._0_4_;
      afStack_1bfc[0] = auVar138._4_4_ * auVar119._0_4_;
      afStack_1bfc[1] = auVar138._8_4_ * auVar119._0_4_;
      auVar124 = NEON_scvtf(auVar161,4);
      afStack_1bf4[0] = auVar138._12_4_ * auVar119._0_4_;
      afStack_1bf4[4] = auVar154._12_4_ * auVar119._0_4_;
      afStack_1bf4[3] = auVar154._8_4_ * auVar119._0_4_;
      afStack_1bf4[2] = auVar154._4_4_ * auVar119._0_4_;
      afStack_1bf4[1] = auVar154._0_4_ * auVar119._0_4_;
      afStack_1bf4[8] = auVar252._12_4_ * auVar119._0_4_;
      afStack_1bf4[7] = auVar252._8_4_ * auVar119._0_4_;
      afStack_1bf4[6] = auVar252._4_4_ * auVar119._0_4_;
      afStack_1bf4[5] = auVar252._0_4_ * auVar119._0_4_;
      afStack_1bf4[0xc] = auVar152._12_4_ * auVar119._0_4_;
      afStack_1bf4[0xb] = auVar152._8_4_ * auVar119._0_4_;
      afStack_1bf4[10] = auVar152._4_4_ * auVar119._0_4_;
      afStack_1bf4[9] = auVar152._0_4_ * auVar119._0_4_;
      auVar138 = NEON_scvtf(auVar270,4);
      auVar154 = NEON_scvtf(auVar280,4);
      auVar119._12_4_ = afStack_1bfc[1];
      auVar119._8_4_ = afStack_1bfc[0];
      auVar281._0_4_ = (int)(short)uStack_2318;
      auVar281._4_4_ = (int)(short)((ulong)uStack_2318 >> 0x10);
      auVar281._8_4_ = (int)(short)((ulong)uStack_2318 >> 0x20);
      auVar281._12_4_ = (int)(short)((ulong)uStack_2318 >> 0x30);
      afStack_1bf4[0xf] = auVar165._8_4_ * auVar119._0_4_;
      afStack_1bf4[0x10] = auVar165._12_4_ * auVar119._0_4_;
      afStack_1bf4[0xd] = auVar165._0_4_ * auVar119._0_4_;
      afStack_1bf4[0xe] = auVar165._4_4_ * auVar119._0_4_;
      afStack_1bf4[0x13] = auVar179._8_4_ * auVar119._0_4_;
      afStack_1bf4[0x14] = auVar179._12_4_ * auVar119._0_4_;
      afStack_1bf4[0x11] = auVar179._0_4_ * auVar119._0_4_;
      afStack_1bf4[0x12] = auVar179._4_4_ * auVar119._0_4_;
      auVar178._0_4_ = (int)(short)local_2310;
      auVar178._4_4_ = (int)(short)((ulong)local_2310 >> 0x10);
      auVar178._8_4_ = (int)(short)((ulong)local_2310 >> 0x20);
      auVar178._12_4_ = (int)(short)((ulong)local_2310 >> 0x30);
      auVar247._0_4_ = (int)(short)local_2308;
      auVar247._4_4_ = (int)(short)((ulong)local_2308 >> 0x10);
      auVar247._8_4_ = (int)(short)((ulong)local_2308 >> 0x20);
      auVar247._12_4_ = (int)(short)((ulong)local_2308 >> 0x30);
      afStack_1bf4[0x17] = auVar103._8_4_ * auVar119._0_4_;
      afStack_1bf4[0x18] = auVar103._12_4_ * auVar119._0_4_;
      afStack_1bf4[0x15] = auVar103._0_4_ * auVar119._0_4_;
      afStack_1bf4[0x16] = auVar103._4_4_ * auVar119._0_4_;
      afStack_1bf4[0x1b] = auVar138._8_4_ * auVar119._0_4_;
      afStack_1bf4[0x1c] = auVar138._12_4_ * auVar119._0_4_;
      afStack_1bf4[0x19] = auVar138._0_4_ * auVar119._0_4_;
      afStack_1bf4[0x1a] = auVar138._4_4_ * auVar119._0_4_;
      pfVar58 = afStack_1298 + (uVar60 - 2);
      auVar103 = NEON_scvtf(auVar281,4);
      auVar150._0_4_ = (int)(short)uStack_22f8;
      auVar150._4_4_ = (int)(short)((ulong)uStack_22f8 >> 0x10);
      auVar150._8_4_ = (int)(short)((ulong)uStack_22f8 >> 0x20);
      auVar150._12_4_ = (int)(short)((ulong)uStack_22f8 >> 0x30);
      auVar235._0_4_ = (int)(short)local_2300;
      auVar235._4_4_ = (int)(short)((ulong)local_2300 >> 0x10);
      auVar235._8_4_ = (int)(short)((ulong)local_2300 >> 0x20);
      auVar235._12_4_ = (int)(short)((ulong)local_2300 >> 0x30);
      auVar138 = NEON_scvtf(auVar178,4);
      afStack_1bf4[0x1f] = auVar154._8_4_ * auVar119._0_4_;
      afStack_1bf4[0x20] = auVar154._12_4_ * auVar119._0_4_;
      afStack_1bf4[0x1d] = auVar154._0_4_ * auVar119._0_4_;
      afStack_1bf4[0x1e] = auVar154._4_4_ * auVar119._0_4_;
      afStack_1bf4[0x23] = auVar93._8_4_ * auVar119._0_4_;
      afStack_1bf4[0x24] = auVar93._12_4_ * auVar119._0_4_;
      afStack_1bf4[0x21] = auVar93._0_4_ * auVar119._0_4_;
      afStack_1bf4[0x22] = auVar93._4_4_ * auVar119._0_4_;
      auVar93 = NEON_scvtf(auVar247,4);
      auVar203._0_8_ = CONCAT44(auVar103._4_4_ * auVar119._0_4_,auVar103._0_4_ * auVar119._0_4_);
      auVar203._8_4_ = auVar103._8_4_ * auVar119._0_4_;
      auVar203._12_4_ = auVar103._12_4_ * auVar119._0_4_;
      auVar103 = NEON_scvtf(auVar150,4);
      auVar154 = NEON_scvtf(auVar235,4);
      afStack_1bf4[0x27] = auVar124._8_4_ * auVar119._0_4_;
      afStack_1bf4[0x28] = auVar124._12_4_ * auVar119._0_4_;
      afStack_1bf4[0x25] = auVar124._0_4_ * auVar119._0_4_;
      afStack_1bf4[0x26] = auVar124._4_4_ * auVar119._0_4_;
      local_1b48 = auVar203._8_8_;
      local_1b50 = auVar203._0_8_;
      fStack_1b0c = auVar103._4_4_ * auVar119._0_4_;
      fStack_1b08 = auVar103._8_4_ * auVar119._0_4_;
      fStack_1b04 = auVar103._12_4_ * auVar119._0_4_;
      auVar119._4_4_ = 0;
      fStack_1b38 = auVar138._8_4_ * auVar119._0_4_;
      fStack_1b34 = auVar138._12_4_ * auVar119._0_4_;
      fStack_1b40 = auVar138._0_4_ * auVar119._0_4_;
      fStack_1b3c = auVar138._4_4_ * auVar119._0_4_;
      fStack_1b28 = auVar93._8_4_ * auVar119._0_4_;
      fStack_1b24 = auVar93._12_4_ * auVar119._0_4_;
      fStack_1b30 = auVar93._0_4_ * auVar119._0_4_;
      fStack_1b2c = auVar93._4_4_ * auVar119._0_4_;
      fStack_1b18 = auVar154._8_4_ * auVar119._0_4_;
      fStack_1b14 = auVar154._12_4_ * auVar119._0_4_;
      fStack_1b20 = auVar154._0_4_ * auVar119._0_4_;
      fStack_1b1c = auVar154._4_4_ * auVar119._0_4_;
      fStack_1b10 = auVar103._0_4_ * auVar119._0_4_;
      *(ulong *)pfVar58 =
           CONCAT44((float)((ulong)*(undefined8 *)pfVar58 >> 0x20) +
                    afStack_1bfc[0] + local_1c00 * fVar121 + afStack_1bfc[1] * fVar121,
                    (float)*(undefined8 *)pfVar58 + local_1c00 + afStack_1bfc[0] * fVar121);
      do {
        auVar93 = *(undefined1 (*) [16])((long)afStack_1bf4 + lVar84);
        fVar90 = *(float *)((long)afStack_1bfc + lVar84);
        fVar120 = *(float *)((long)afStack_1bfc + lVar84 + 4);
        fVar101 = *(float *)((long)afStack_1bf4 + lVar84 + 4);
        auVar103 = NEON_ext(auVar119,auVar93,0xc,1);
        pfVar21 = (float *)((long)pfVar53 + lVar84);
        fVar239 = *pfVar21;
        fVar248 = pfVar21[1];
        pfVar7 = (float *)((long)pfVar53 + lVar84);
        pfVar7[2] = pfVar21[2] +
                    auVar103._8_4_ + *(float *)((long)afStack_1bf4 + lVar84) * fVar121 +
                    auVar93._8_4_ * fVar121;
        pfVar7[3] = pfVar21[3] + auVar103._12_4_ + fVar101 * fVar121 + auVar93._12_4_ * fVar121;
        *pfVar7 = fVar239 + auVar103._0_4_ + fVar90 * fVar121 + auVar93._0_4_ * fVar121;
        pfVar7[1] = fVar248 + auVar103._4_4_ + fVar120 * fVar121 + auVar93._4_4_ * fVar121;
        lVar84 = lVar84 + 0x10;
        auVar119 = auVar93;
      } while (lVar84 != 0xf0);
      uVar66 = uVar60 * 4 | 0xf8;
      uVar69 = uVar60 * 4 | 0xfc;
      fVar90 = *(float *)((long)auStack_13a0 + uVar69 + 0x100);
      *(float *)((long)auStack_13a0 + uVar66 + 0x100) =
           *(float *)((long)auStack_13a0 + uVar66 + 0x100) +
           auVar93._12_4_ + fStack_1b0c * fVar121 + fStack_1b04 * fVar121;
      *(float *)((long)auStack_13a0 + uVar69 + 0x100) = fVar90 + fStack_1b04 + fStack_1b08 * fVar121
      ;
      uVar48 = func_0x01251118(puVar55,pfVar58,(long)local_6b8 + uVar60 * 5);
      *local_1b8 = uVar48;
      local_1b8 = local_1b8 + 1;
    }
    puVar55 = (undefined8 *)((long)puVar55 + 0x44);
    pfVar86 = pfVar86 + 0x20;
    pfVar85 = pfVar85 + 0x20;
    local_2450 = local_2450 + 0x20;
    pfVar56 = pfVar56 + 0x40;
    pfVar83 = pfVar83 + 0x11;
    uVar60 = uVar60 + 0x40;
    lVar52 = lVar52 + 1;
    pfVar53 = pfVar53 + 0x40;
    local_2410 = iVar82;
    if (lVar52 == 4) {
      local_1b0 = param_4 + 0x100;
      local_23c0 = 0x80;
      afStack_1a8[0] = 1.79366e-43;
      local_23c8 = param_4;
      FUN_01078fa4(&local_23c8,&local_1b0);
      local_1b0 = param_4 + 0x200;
      local_23c0 = 0x73;
      afStack_1a8[0] = 1.61149e-43;
      local_23c8 = param_4 + 0x180;
      FUN_01078fa4(&local_23c8,&local_1b0);
      local_1b0 = param_4 + 0x556;
      local_23c0 = 0xf8;
      afStack_1a8[0] = 3.47522e-43;
      local_23c8 = pfVar4;
      FUN_009e3e18(&local_23c8,&local_1b0);
      return 0;
    }
  } while( true );
}

