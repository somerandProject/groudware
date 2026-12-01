// rea decompile_all
// name: FUN_00958420
// address: 0x958420
// body: available
// range: 0x958420-0x95ce23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00958420(void)

{
  undefined1 auStack_80 [16];
  undefined *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  
  local_68 = 2;
  local_70 = &DAT_002aac0b;
  local_58 = 2;
  local_60 = (undefined4 *)&DAT_0028ac1f;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095846c to 0095847f has its CatchHandler @ 0095d20c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_002a218c;
  local_58 = 3;
  local_60 = (undefined4 *)&DAT_002c919c;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 009584b8 to 009584cb has its CatchHandler @ 0095d208 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_58 = 3;
  local_68 = 2;
  local_70 = &DAT_0027e64f;
  local_60 = (undefined4 *)&DAT_00290607;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00958504 to 00958517 has its CatchHandler @ 0095d204 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_0027e60e;
  local_60 = (undefined4 *)&DAT_0026f7c7;
  local_58 = 4;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00958550 to 00958563 has its CatchHandler @ 0095d200 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002b3c47;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_0027568b;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 009585a0 to 009585b3 has its CatchHandler @ 0095d1fc */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_002990d4;
  local_60 = (undefined4 *)&DAT_0026f7f4;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 009585e8 to 009585fb has its CatchHandler @ 0095d1f8 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002b0c1e;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_0029ebd9;
  local_58 = 4;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00958638 to 0095864b has its CatchHandler @ 0095d1f4 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_00290719;
  local_60 = (undefined4 *)&DAT_002a4dca;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00958684 to 00958697 has its CatchHandler @ 0095d1f0 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002a2108;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_0029ebde;
  local_58 = 4;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 009586d4 to 009586e7 has its CatchHandler @ 0095d1ec */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 2;
  local_70 = &DAT_00284786;
  local_60 = (undefined4 *)&DAT_0028da39;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095871c to 0095872f has its CatchHandler @ 0095d1e8 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002a218f;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002aaae0;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095876c to 0095877f has its CatchHandler @ 0095d1e4 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_00284664;
  local_60 = (undefined4 *)&DAT_002990da;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 009587b4 to 009587c7 has its CatchHandler @ 0095d1e0 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_002b6c2a;
  local_58 = 2;
  local_60 = (undefined4 *)&DAT_002876cc;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00958800 to 00958813 has its CatchHandler @ 0095d1dc */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 2;
  local_70 = &DAT_002a21be;
  local_60 = (undefined4 *)&DAT_002b3c56;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00958848 to 0095885b has its CatchHandler @ 0095d1d8 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002907d3;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_0026ca91;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00958898 to 009588ab has its CatchHandler @ 0095d1d4 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 0;
  local_70 = &DAT_00296018;
  local_60 = &DAT_002bc31a;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 009588e0 to 009588f3 has its CatchHandler @ 0095d1d0 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002a7bb6;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002ad5de;
  local_58 = 4;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00958930 to 00958943 has its CatchHandler @ 0095d1cc */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_00272a2b;
  local_58 = 3;
  local_60 = (undefined4 *)&DAT_002c2fb6;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095897c to 0095898f has its CatchHandler @ 0095d1c8 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_58 = 3;
  local_68 = 2;
  local_70 = &DAT_00281762;
  local_60 = (undefined4 *)&DAT_002aac07;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 009589c8 to 009589db has its CatchHandler @ 0095d1c4 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_002755be;
  local_60 = (undefined4 *)&DAT_0029ebd4;
  local_58 = 4;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00958a14 to 00958a27 has its CatchHandler @ 0095d1c0 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_00275688;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_0029ec78;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00958a64 to 00958a77 has its CatchHandler @ 0095d1bc */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 2;
  local_70 = &DAT_00290649;
  local_60 = (undefined4 *)&DAT_002c9184;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00958aac to 00958abf has its CatchHandler @ 0095d1b8 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_0026c9bd;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002906f6;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00958afc to 00958b0f has its CatchHandler @ 0095d1b4 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_002c6021;
  local_60 = (undefined4 *)&DAT_00295ddf;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00958b44 to 00958b57 has its CatchHandler @ 0095d1b0 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_0028aa29;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002b9b08;
  local_58 = 4;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00958b94 to 00958ba7 has its CatchHandler @ 0095d1ac */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_00272a2e;
  local_58 = 3;
  local_60 = (undefined4 *)&DAT_002ad863;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00958be0 to 00958bf3 has its CatchHandler @ 0095d1a8 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_58 = 3;
  local_68 = 2;
  local_70 = &DAT_0029918b;
  local_60 = (undefined4 *)&DAT_0029ed17;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00958c2c to 00958c3f has its CatchHandler @ 0095d1a4 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_002990ed;
  local_60 = (undefined4 *)&DAT_002932a0;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00958c78 to 00958c8b has its CatchHandler @ 0095d1a0 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_58 = 3;
  local_68 = 2;
  local_70 = &DAT_002b0c97;
  local_60 = (undefined4 *)&DAT_0027841f;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00958cc4 to 00958cd7 has its CatchHandler @ 0095d19c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_60 = &DAT_002bc31a;
  local_70 = &DAT_00284858;
  local_58 = 0;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00958d04 to 00958d17 has its CatchHandler @ 0095d198 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002c9232;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002aab6b;
  local_58 = 4;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00958d54 to 00958d67 has its CatchHandler @ 0095d194 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 2;
  local_70 = &DAT_00281702;
  local_60 = (undefined4 *)&DAT_002b6c1c;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00958d9c to 00958daf has its CatchHandler @ 0095d190 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_60 = &DAT_002bc31a;
  local_68 = 2;
  local_70 = &DAT_002a7e88;
  local_58 = 0;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00958de0 to 00958df3 has its CatchHandler @ 0095d18c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_002aaa20;
  local_60 = (undefined4 *)&DAT_0028aa02;
  local_58 = 4;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00958e2c to 00958e3f has its CatchHandler @ 0095d188 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002757c1;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002a7d85;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00958e7c to 00958e8f has its CatchHandler @ 0095d184 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_0028aa71;
  local_60 = (undefined4 *)&DAT_0027286f;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00958ec4 to 00958ed7 has its CatchHandler @ 0095d180 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002c601e;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_0027b523;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00958f14 to 00958f27 has its CatchHandler @ 0095d17c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_002ad63f;
  local_60 = (undefined4 *)&DAT_002c2e4b;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00958f5c to 00958f6f has its CatchHandler @ 0095d178 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_0029bf80;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002758a8;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00958fac to 00958fbf has its CatchHandler @ 0095d174 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_0028d97f;
  local_60 = (undefined4 *)&DAT_0029062c;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00958ff4 to 00959007 has its CatchHandler @ 0095d170 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002b6af7;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002aa829;
  local_58 = 1;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959044 to 00959057 has its CatchHandler @ 0095d16c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_002b9b57;
  local_60 = (undefined4 *)&DAT_002a4cc2;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959090 to 009590a3 has its CatchHandler @ 0095d168 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002a2124;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_0029ebe3;
  local_58 = 4;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 009590e0 to 009590f3 has its CatchHandler @ 0095d164 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_0027b52f;
  local_60 = (undefined4 *)&DAT_002ad63b;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095912c to 0095913f has its CatchHandler @ 0095d160 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_58 = 3;
  local_68 = 2;
  local_70 = &DAT_00293234;
  local_60 = (undefined4 *)&DAT_0027b52b;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959178 to 0095918b has its CatchHandler @ 0095d15c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 2;
  local_70 = &DAT_0029070e;
  local_60 = (undefined4 *)&DAT_0028da3c;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 009591c0 to 009591d3 has its CatchHandler @ 0095d158 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_0029edb2;
  local_58 = 2;
  local_60 = (undefined4 *)&DAT_002907c7;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095920c to 0095921f has its CatchHandler @ 0095d154 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_60 = &DAT_002bc31a;
  local_70 = &DAT_002c621a;
  local_58 = 0;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095924c to 0095925f has its CatchHandler @ 0095d150 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_60 = &DAT_002bc31a;
  local_68 = 2;
  local_70 = &DAT_0029bfbd;
  local_58 = 0;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959290 to 009592a3 has its CatchHandler @ 0095d14c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 2;
  local_70 = &DAT_002c922b;
  local_60 = (undefined4 *)&DAT_002aab5f;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 009592d8 to 009592eb has its CatchHandler @ 0095d148 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_00295e13;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002b0cb4;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959328 to 0095933b has its CatchHandler @ 0095d144 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_002a2189;
  local_60 = (undefined4 *)&DAT_00278423;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959370 to 00959383 has its CatchHandler @ 0095d140 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_0026c8be;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002bcd8e;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 009593c0 to 009593d3 has its CatchHandler @ 0095d13c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_002bff9e;
  local_60 = (undefined4 *)&DAT_00290630;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959408 to 0095941b has its CatchHandler @ 0095d138 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_00284793;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_0026c9d4;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959458 to 0095946b has its CatchHandler @ 0095d134 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_002b3d1c;
  local_60 = (undefined4 *)&DAT_002ad769;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 009594a0 to 009594b3 has its CatchHandler @ 0095d130 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002b0c79;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_00295ddb;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 009594f0 to 00959503 has its CatchHandler @ 0095d12c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_002a7d7e;
  local_60 = (undefined4 *)&DAT_002a7d79;
  local_58 = 4;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095953c to 0095954f has its CatchHandler @ 0095d128 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002a7c5b;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002875b0;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095958c to 0095959f has its CatchHandler @ 0095d124 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 2;
  local_70 = &DAT_0027e7ae;
  local_60 = (undefined4 *)&DAT_0026f8f6;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 009595d4 to 009595e7 has its CatchHandler @ 0095d120 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_00295e09;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_0028aa6d;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959624 to 00959637 has its CatchHandler @ 0095d11c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_002b0cc1;
  local_60 = (undefined4 *)&DAT_0026c8d3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095966c to 0095967f has its CatchHandler @ 0095d118 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_002bce4b;
  local_58 = 2;
  local_60 = (undefined4 *)&DAT_002b0d1d;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 009596b8 to 009596cb has its CatchHandler @ 0095d114 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_0029ec45;
  local_60 = (undefined4 *)&DAT_0027841b;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959704 to 00959717 has its CatchHandler @ 0095d110 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_0027b511;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_0029ec18;
  local_58 = 4;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959754 to 00959767 has its CatchHandler @ 0095d10c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002aa829;
  local_70 = &DAT_0028d950;
  local_58 = 1;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959798 to 009597ab has its CatchHandler @ 0095d108 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_00281710;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002b9bf5;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 009597e8 to 009597fb has its CatchHandler @ 0095d104 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 2;
  local_70 = &DAT_0029322d;
  local_60 = (undefined4 *)&DAT_0029ec27;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959830 to 00959843 has its CatchHandler @ 0095d100 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002b6c19;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002aab53;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959880 to 00959893 has its CatchHandler @ 0095d0fc */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_002a4cce;
  local_60 = (undefined4 *)&DAT_002a4cca;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 009598c8 to 009598db has its CatchHandler @ 0095d0f8 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002bcdb0;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_00293243;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959918 to 0095992b has its CatchHandler @ 0095d0f4 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_0029ec75;
  local_60 = (undefined4 *)&DAT_0029bd9b;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959960 to 00959973 has its CatchHandler @ 0095d0f0 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002aaa9d;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_00284653;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 009599b0 to 009599c3 has its CatchHandler @ 0095d0ec */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_0029be8d;
  local_60 = (undefined4 *)&DAT_00284757;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 009599f8 to 00959a0b has its CatchHandler @ 0095d0e8 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002c9181;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002a7c3c;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959a48 to 00959a5b has its CatchHandler @ 0095d0e4 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_002b3d27;
  local_60 = (undefined4 *)&DAT_002b3d23;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959a90 to 00959aa3 has its CatchHandler @ 0095d0e0 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002990ea;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002c2e70;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959ae0 to 00959af3 has its CatchHandler @ 0095d0dc */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 2;
  local_70 = &DAT_00275681;
  local_60 = (undefined4 *)&DAT_002b3c3c;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959b28 to 00959b3b has its CatchHandler @ 0095d0d8 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_0029be97;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002c2f17;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959b78 to 00959b8b has its CatchHandler @ 0095d0d4 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_0027855c;
  local_60 = (undefined4 *)&DAT_002a226a;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959bc0 to 00959bd3 has its CatchHandler @ 0095d0d0 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_60 = &DAT_002bc31a;
  local_68 = 2;
  local_70 = &DAT_0029601b;
  local_58 = 0;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959c04 to 00959c17 has its CatchHandler @ 0095d0cc */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_002c916b;
  local_58 = 3;
  local_60 = (undefined4 *)&DAT_002bff9a;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959c50 to 00959c63 has its CatchHandler @ 0095d0c8 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_58 = 3;
  local_68 = 2;
  local_70 = &DAT_002b9b50;
  local_60 = (undefined4 *)&DAT_0028aa56;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959c9c to 00959caf has its CatchHandler @ 0095d0c4 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_002758e6;
  local_60 = (undefined4 *)&DAT_002b6ce7;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959ce8 to 00959cfb has its CatchHandler @ 0095d0c0 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_0028aac4;
  local_58 = 2;
  local_60 = (undefined4 *)&DAT_002c91bc;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959d34 to 00959d47 has its CatchHandler @ 0095d0bc */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_0027e660;
  local_60 = (undefined4 *)&DAT_0028aa5e;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959d80 to 00959d93 has its CatchHandler @ 0095d0b8 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_58 = 3;
  local_68 = 2;
  local_70 = &DAT_0028759d;
  local_60 = (undefined4 *)&DAT_0028467f;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959dcc to 00959ddf has its CatchHandler @ 0095d0b4 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 2;
  local_70 = &DAT_0028aa6a;
  local_60 = (undefined4 *)&DAT_002c6036;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959e14 to 00959e27 has its CatchHandler @ 0095d0b0 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_0028759a;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_00287596;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959e64 to 00959e77 has its CatchHandler @ 0095d0ac */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_0027b4d5;
  local_60 = (undefined4 *)&DAT_0029909d;
  local_58 = 4;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959eb0 to 00959ec3 has its CatchHandler @ 0095d0a8 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_0026f8f9;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002c922e;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959f00 to 00959f13 has its CatchHandler @ 0095d0a4 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_002905d8;
  local_60 = (undefined4 *)&DAT_002815eb;
  local_58 = 4;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959f4c to 00959f5f has its CatchHandler @ 0095d0a0 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_0028475b;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_0029be90;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959f9c to 00959faf has its CatchHandler @ 0095d09c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_60 = &DAT_002bc31a;
  local_70 = &DAT_002c621d;
  local_58 = 0;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 00959fdc to 00959fef has its CatchHandler @ 0095d098 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_00287576;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002b3c30;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a02c to 0095a03f has its CatchHandler @ 0095d094 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_002aaa9a;
  local_60 = (undefined4 *)&DAT_00275645;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a074 to 0095a087 has its CatchHandler @ 0095d090 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002b6c1f;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_0027e7b1;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a0c4 to 0095a0d7 has its CatchHandler @ 0095d08c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_002bcf0f;
  local_60 = (undefined4 *)&DAT_002816f4;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a10c to 0095a11f has its CatchHandler @ 0095d088 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_60 = &DAT_002bc31a;
  local_68 = 2;
  local_70 = &DAT_002b9d28;
  local_58 = 0;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a150 to 0095a163 has its CatchHandler @ 0095d084 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_002c612a;
  local_60 = (undefined4 *)&DAT_002b3d18;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a19c to 0095a1af has its CatchHandler @ 0095d080 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_58 = 3;
  local_68 = 2;
  local_70 = &DAT_002bcfc1;
  local_60 = (undefined4 *)&DAT_00284843;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a1e8 to 0095a1fb has its CatchHandler @ 0095d07c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 2;
  local_70 = &DAT_0029bd98;
  local_60 = (undefined4 *)&DAT_0026c8d0;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a230 to 0095a243 has its CatchHandler @ 0095d078 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_0028163b;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_0026f80c;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a280 to 0095a293 has its CatchHandler @ 0095d074 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 2;
  local_70 = &DAT_002a7e70;
  local_60 = (undefined4 *)&DAT_002b6ce1;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a2c8 to 0095a2db has its CatchHandler @ 0095d070 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_00295f0a;
  local_58 = 2;
  local_60 = (undefined4 *)&DAT_00295f07;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a314 to 0095a327 has its CatchHandler @ 0095d06c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 2;
  local_70 = &DAT_00284855;
  local_60 = (undefined4 *)&DAT_00281775;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a35c to 0095a36f has its CatchHandler @ 0095d068 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002b0eb1;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002785fb;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a3ac to 0095a3bf has its CatchHandler @ 0095d064 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_00281638;
  local_60 = (undefined4 *)&DAT_00275684;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a3f4 to 0095a407 has its CatchHandler @ 0095d060 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_60 = &DAT_002bc31a;
  local_68 = 2;
  local_70 = &DAT_0028ac33;
  local_58 = 0;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a438 to 0095a44b has its CatchHandler @ 0095d05c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_002a22e9;
  local_60 = (undefined4 *)&DAT_00284851;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a484 to 0095a497 has its CatchHandler @ 0095d058 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_0027289e;
  local_60 = (undefined4 *)&DAT_002a4cee;
  local_68 = 2;
  local_58 = 2;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a4d0 to 0095a4e3 has its CatchHandler @ 0095d054 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_002b9b40;
  local_60 = (undefined4 *)&DAT_00295dd6;
  local_58 = 4;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a51c to 0095a52f has its CatchHandler @ 0095d050 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_00290744;
  local_58 = 2;
  local_60 = (undefined4 *)&DAT_0026f99c;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a568 to 0095a57b has its CatchHandler @ 0095d04c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_60 = &DAT_002bc31a;
  local_70 = &DAT_002c92d6;
  local_58 = 0;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a5a8 to 0095a5bb has its CatchHandler @ 0095d048 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_00272a28;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_00295ff5;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a5f8 to 0095a60b has its CatchHandler @ 0095d044 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_0027b681;
  local_60 = (undefined4 *)&DAT_00295f19;
  local_58 = 1;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a644 to 0095a657 has its CatchHandler @ 0095d040 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002aaaa0;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002bcd9d;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a694 to 0095a6a7 has its CatchHandler @ 0095d03c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_002bcf1e;
  local_60 = (undefined4 *)&DAT_0027297c;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a6dc to 0095a6ef has its CatchHandler @ 0095d038 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_0028484e;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_0027b737;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a72c to 0095a73f has its CatchHandler @ 0095d034 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_002ad86b;
  local_60 = (undefined4 *)&DAT_002877bf;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a774 to 0095a787 has its CatchHandler @ 0095d030 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_0029edaf;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002758ac;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a7c4 to 0095a7d7 has its CatchHandler @ 0095d02c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_002b6b98;
  local_60 = (undefined4 *)&DAT_00272873;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a80c to 0095a81f has its CatchHandler @ 0095d028 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002785f8;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002c6216;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a85c to 0095a86f has its CatchHandler @ 0095d024 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_0027b550;
  local_60 = (undefined4 *)&DAT_002bffb1;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a8a4 to 0095a8b7 has its CatchHandler @ 0095d020 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_0026c8bb;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002bcd7d;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a8f4 to 0095a907 has its CatchHandler @ 0095d01c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_002a7c28;
  local_60 = (undefined4 *)&DAT_0027e652;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a93c to 0095a94f has its CatchHandler @ 0095d018 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_0027845a;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002a4d2e;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a98c to 0095a99f has its CatchHandler @ 0095d014 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_00293293;
  local_60 = (undefined4 *)&DAT_002c2e74;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095a9d4 to 0095a9e7 has its CatchHandler @ 0095d010 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_0026c8c1;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002aaad9;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095aa24 to 0095aa37 has its CatchHandler @ 0095d00c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_002877ab;
  local_60 = (undefined4 *)&DAT_002c2fa7;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095aa6c to 0095aa7f has its CatchHandler @ 0095d008 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_0027e6c0;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002a7c5e;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095aabc to 0095aacf has its CatchHandler @ 0095d004 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_0028162a;
  local_60 = (undefined4 *)&DAT_002c602c;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095ab04 to 0095ab17 has its CatchHandler @ 0095d000 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002c6030;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002bffad;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095ab54 to 0095ab67 has its CatchHandler @ 0095cffc */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 2;
  local_70 = &DAT_002b9bf9;
  local_60 = (undefined4 *)&DAT_00293334;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095ab9c to 0095abaf has its CatchHandler @ 0095cff8 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002ad850;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002c0152;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095abec to 0095abff has its CatchHandler @ 0095cff4 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_00275642;
  local_60 = (undefined4 *)&DAT_00272852;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095ac34 to 0095ac47 has its CatchHandler @ 0095cff0 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002c2e6d;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_0026f810;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095ac84 to 0095ac97 has its CatchHandler @ 0095cfec */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_0026f91f;
  local_60 = (undefined4 *)&DAT_0026f91b;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095accc to 0095acdf has its CatchHandler @ 0095cfe8 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_0028478d;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_00284789;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095ad1c to 0095ad2f has its CatchHandler @ 0095cfe4 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_002990c3;
  local_60 = (undefined4 *)&DAT_002a4cb6;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095ad64 to 0095ad77 has its CatchHandler @ 0095cfe0 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_0027e65d;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002a4cba;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095adb4 to 0095adc7 has its CatchHandler @ 0095cfdc */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_002b0c9a;
  local_60 = (undefined4 *)&DAT_002c2e57;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095adfc to 0095ae0f has its CatchHandler @ 0095cfd8 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_002aab57;
  local_58 = 2;
  local_60 = (undefined4 *)&DAT_002a7d72;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095ae48 to 0095ae5b has its CatchHandler @ 0095cfd4 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_002b6c63;
  local_58 = 3;
  local_60 = (undefined4 *)&DAT_002b3d2e;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095ae94 to 0095aea7 has its CatchHandler @ 0095cfd0 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_58 = 3;
  local_68 = 2;
  local_70 = &DAT_002aaadd;
  local_60 = (undefined4 *)&DAT_002b6b9b;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095aee0 to 0095aef3 has its CatchHandler @ 0095cfcc */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_002a7c48;
  local_60 = (undefined4 *)&DAT_0027287f;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095af2c to 0095af3f has its CatchHandler @ 0095cfc8 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_58 = 3;
  local_68 = 2;
  local_70 = &DAT_0029bfba;
  local_60 = (undefined4 *)&DAT_002b9d1d;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095af78 to 0095af8b has its CatchHandler @ 0095cfc4 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_0028aa74;
  local_60 = (undefined4 *)&DAT_0028469d;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095afc4 to 0095afd7 has its CatchHandler @ 0095cfc0 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002a4c9a;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002c9109;
  local_58 = 4;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b014 to 0095b027 has its CatchHandler @ 0095cfbc */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_002a7c1d;
  local_60 = (undefined4 *)&DAT_0027563a;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b060 to 0095b073 has its CatchHandler @ 0095cfb8 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_58 = 3;
  local_68 = 2;
  local_70 = &DAT_002a4cd5;
  local_60 = (undefined4 *)&DAT_002a217e;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b0ac to 0095b0bf has its CatchHandler @ 0095cfb4 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 2;
  local_70 = &DAT_002c92a6;
  local_60 = (undefined4 *)&DAT_002933a3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b0f4 to 0095b107 has its CatchHandler @ 0095cfb0 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_0029063a;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002bcdac;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b144 to 0095b157 has its CatchHandler @ 0095cfac */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_002c6133;
  local_60 = (undefined4 *)&DAT_0027e7b9;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b18c to 0095b19f has its CatchHandler @ 0095cfa8 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002877bc;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002ad867;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b1dc to 0095b1ef has its CatchHandler @ 0095cfa4 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 2;
  local_70 = &DAT_002a4ce7;
  local_60 = (undefined4 *)&DAT_002b0c9d;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b224 to 0095b237 has its CatchHandler @ 0095cfa0 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_0026c9c7;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002c2f1b;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b274 to 0095b287 has its CatchHandler @ 0095cf9c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_00284796;
  local_60 = (undefined4 *)&DAT_002c2f33;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b2bc to 0095b2cf has its CatchHandler @ 0095cf98 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_002ad771;
  local_58 = 2;
  local_60 = (undefined4 *)&DAT_00284790;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b308 to 0095b31b has its CatchHandler @ 0095cf94 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_00284762;
  local_58 = 3;
  local_60 = (undefined4 *)&DAT_0029070a;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b354 to 0095b367 has its CatchHandler @ 0095cf90 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_58 = 3;
  local_68 = 2;
  local_70 = &DAT_00284648;
  local_60 = (undefined4 *)&DAT_0027b527;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b3a0 to 0095b3b3 has its CatchHandler @ 0095cf8c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_0026f7f1;
  local_60 = (undefined4 *)&DAT_00293230;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b3ec to 0095b3ff has its CatchHandler @ 0095cf88 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_58 = 3;
  local_68 = 2;
  local_70 = &DAT_0027e7bd;
  local_60 = (undefined4 *)&DAT_002a7d8f;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b438 to 0095b44b has its CatchHandler @ 0095cf84 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_60 = &DAT_002bc31a;
  local_70 = &DAT_0029bfc0;
  local_58 = 0;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b478 to 0095b48b has its CatchHandler @ 0095cf80 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002c620f;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002b9d06;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b4c8 to 0095b4db has its CatchHandler @ 0095cf7c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_0028d943;
  local_60 = (undefined4 *)&DAT_002bcd52;
  local_58 = 4;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b514 to 0095b527 has its CatchHandler @ 0095cf78 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_0029912d;
  local_58 = 2;
  local_60 = (undefined4 *)&DAT_002c91b9;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b560 to 0095b573 has its CatchHandler @ 0095cf74 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_002bcfd7;
  local_60 = (undefined4 *)&DAT_002a22e5;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b5ac to 0095b5bf has its CatchHandler @ 0095cf70 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_002b6ce4;
  local_58 = 2;
  local_60 = (undefined4 *)&DAT_0026ca8a;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b5f8 to 0095b60b has its CatchHandler @ 0095cf6c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_002bcf16;
  local_58 = 3;
  local_60 = (undefined4 *)&DAT_00272975;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b644 to 0095b657 has its CatchHandler @ 0095cf68 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_58 = 3;
  local_68 = 2;
  local_70 = &DAT_002bcfda;
  local_60 = (undefined4 *)&DAT_002c2fab;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b690 to 0095b6a3 has its CatchHandler @ 0095cf64 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_0029be94;
  local_60 = (undefined4 *)&DAT_002a7d6e;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b6dc to 0095b6ef has its CatchHandler @ 0095cf60 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_58 = 3;
  local_68 = 2;
  local_70 = &DAT_0029ed35;
  local_60 = (undefined4 *)&DAT_0028ab66;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b728 to 0095b73b has its CatchHandler @ 0095cf5c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_002757a3;
  local_60 = (undefined4 *)&DAT_0028da56;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b774 to 0095b787 has its CatchHandler @ 0095cf58 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_0026c9c0;
  local_58 = 2;
  local_60 = (undefined4 *)&DAT_00284783;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b7c0 to 0095b7d3 has its CatchHandler @ 0095cf54 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 2;
  local_70 = &DAT_002c6130;
  local_60 = (undefined4 *)&DAT_002b6c3e;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b808 to 0095b81b has its CatchHandler @ 0095cf50 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_60 = &DAT_002bc31a;
  local_68 = 2;
  local_70 = &DAT_002c2fba;
  local_58 = 0;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b84c to 0095b85f has its CatchHandler @ 0095cf4c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 2;
  local_70 = &DAT_002a21cf;
  local_60 = (undefined4 *)&DAT_002728a7;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b894 to 0095b8a7 has its CatchHandler @ 0095cf48 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002b9b82;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002bcdb3;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b8e4 to 0095b8f7 has its CatchHandler @ 0095cf44 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002aa829;
  local_70 = &DAT_002bcd65;
  local_58 = 1;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b928 to 0095b93b has its CatchHandler @ 0095cf40 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_00296005;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002aac0e;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b978 to 0095b98b has its CatchHandler @ 0095cf3c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002c2e57;
  local_70 = &DAT_0029ec5e;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095b9b8 to 0095b9cb has its CatchHandler @ 0095cf38 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_00295e24;
  local_58 = 2;
  local_60 = (undefined4 *)&DAT_002a219a;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095ba04 to 0095ba17 has its CatchHandler @ 0095cf34 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_00295f19;
  local_70 = &DAT_002aab77;
  local_58 = 1;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095ba48 to 0095ba5b has its CatchHandler @ 0095cf30 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_0027b53d;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002b3c38;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095ba98 to 0095baab has its CatchHandler @ 0095cf2c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_60 = &DAT_002bc31a;
  local_70 = &DAT_002b3dac;
  local_58 = 0;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095bad8 to 0095baeb has its CatchHandler @ 0095cf28 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_0029bd91;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002bffb5;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095bb28 to 0095bb3b has its CatchHandler @ 0095cf24 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_002815fa;
  local_58 = 4;
  local_60 = (undefined4 *)&DAT_0026f7d1;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095bb74 to 0095bb87 has its CatchHandler @ 0095cf20 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_58 = 4;
  local_68 = 2;
  local_70 = &DAT_0027e611;
  local_60 = (undefined4 *)&DAT_002c2e38;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095bbc0 to 0095bbd3 has its CatchHandler @ 0095cf1c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_60 = &DAT_002bc31a;
  local_70 = &DAT_002933ae;
  local_58 = 0;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095bc00 to 0095bc13 has its CatchHandler @ 0095cf18 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_0027295f;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002c2f0b;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095bc50 to 0095bc63 has its CatchHandler @ 0095cf14 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_002b3c06;
  local_60 = (undefined4 *)&DAT_002783a2;
  local_58 = 4;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095bc9c to 0095bcaf has its CatchHandler @ 0095cf10 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002b9c09;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_0028da5d;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095bcec to 0095bcff has its CatchHandler @ 0095cf0c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_00295e10;
  local_60 = (undefined4 *)&DAT_002c91a8;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095bd34 to 0095bd47 has its CatchHandler @ 0095cf08 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_00281765;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002a4e90;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095bd84 to 0095bd97 has its CatchHandler @ 0095cf04 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_0027e663;
  local_60 = (undefined4 *)&DAT_002a4cc6;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095bdcc to 0095bddf has its CatchHandler @ 0095cf00 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_0027e656;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002783ee;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095be1c to 0095be2f has its CatchHandler @ 0095cefc */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_002c2e7f;
  local_60 = (undefined4 *)&DAT_002a2196;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095be64 to 0095be77 has its CatchHandler @ 0095cef8 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_0028d982;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002c6024;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095beb4 to 0095bec7 has its CatchHandler @ 0095cef4 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_00287587;
  local_60 = (undefined4 *)&DAT_002bcd81;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095befc to 0095bf0f has its CatchHandler @ 0095cef0 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_00278555;
  local_58 = 2;
  local_60 = (undefined4 *)&DAT_0028ab63;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095bf48 to 0095bf5b has its CatchHandler @ 0095ceec */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_002756b7;
  local_58 = 3;
  local_60 = (undefined4 *)&DAT_0029bdac;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095bf94 to 0095bfa7 has its CatchHandler @ 0095cee8 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_58 = 3;
  local_68 = 2;
  local_70 = &DAT_0027e6bd;
  local_60 = (undefined4 *)&DAT_002b3c4d;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095bfe0 to 0095bff3 has its CatchHandler @ 0095cee4 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_002c613a;
  local_60 = (undefined4 *)&DAT_002c2f27;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c02c to 0095c03f has its CatchHandler @ 0095cee0 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_58 = 3;
  local_68 = 2;
  local_70 = &DAT_0027e67c;
  local_60 = (undefined4 *)&DAT_00275672;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c078 to 0095c08b has its CatchHandler @ 0095cedc */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_002b3bfe;
  local_60 = (undefined4 *)&DAT_0027b507;
  local_58 = 4;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c0c4 to 0095c0d7 has its CatchHandler @ 0095ced8 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_0028d993;
  local_58 = 2;
  local_60 = (undefined4 *)&DAT_0026f7ff;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c110 to 0095c123 has its CatchHandler @ 0095ced4 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_60 = &DAT_002bc31a;
  local_70 = &DAT_002b9d2b;
  local_58 = 0;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c150 to 0095c163 has its CatchHandler @ 0095ced0 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_002b6c94;
  local_58 = 2;
  local_60 = (undefined4 *)&DAT_002b0ea3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c19c to 0095c1af has its CatchHandler @ 0095cecc */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 2;
  local_70 = &DAT_0029ec65;
  local_60 = (undefined4 *)&DAT_00281635;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c1e4 to 0095c1f7 has its CatchHandler @ 0095cec8 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_00272a25;
  local_58 = 2;
  local_60 = (undefined4 *)&DAT_002a4e8d;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c230 to 0095c243 has its CatchHandler @ 0095cec4 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_002b0c83;
  local_58 = 3;
  local_60 = (undefined4 *)&DAT_002c9175;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c27c to 0095c28f has its CatchHandler @ 0095cec0 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_58 = 3;
  local_68 = 2;
  local_70 = &DAT_0028da5a;
  local_60 = (undefined4 *)&DAT_00278545;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c2c8 to 0095c2db has its CatchHandler @ 0095cebc */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_002b3c21;
  local_60 = (undefined4 *)&DAT_002c2e47;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c314 to 0095c327 has its CatchHandler @ 0095ceb8 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_60 = &DAT_002bc31a;
  local_68 = 2;
  local_70 = &DAT_002b0ebc;
  local_58 = 0;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c358 to 0095c36b has its CatchHandler @ 0095ceb4 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_002c6033;
  local_60 = (undefined4 *)&DAT_0029bd85;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c3a4 to 0095c3b7 has its CatchHandler @ 0095ceb0 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_0029be02;
  local_58 = 2;
  local_60 = (undefined4 *)&DAT_002c6083;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c3f0 to 0095c403 has its CatchHandler @ 0095ceac */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 2;
  local_70 = &DAT_0029ec80;
  local_60 = (undefined4 *)&DAT_002bffcd;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c438 to 0095c44b has its CatchHandler @ 0095cea8 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_0029ede6;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002ad85b;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c488 to 0095c49b has its CatchHandler @ 0095cea4 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_0026f9c9;
  local_60 = (undefined4 *)&DAT_002907ca;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c4d0 to 0095c4e3 has its CatchHandler @ 0095cea0 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002c92c5;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_0027b747;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c520 to 0095c533 has its CatchHandler @ 0095ce9c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_00281627;
  local_60 = (undefined4 *)&DAT_0027e67f;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c568 to 0095c57b has its CatchHandler @ 0095ce98 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_002a4dc7;
  local_58 = 2;
  local_60 = (undefined4 *)&DAT_002b9c06;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c5b4 to 0095c5c7 has its CatchHandler @ 0095ce94 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_0027296a;
  local_58 = 3;
  local_60 = (undefined4 *)&DAT_002c2f1f;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c600 to 0095c613 has its CatchHandler @ 0095ce90 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_58 = 3;
  local_68 = 2;
  local_70 = &DAT_002b0c7c;
  local_60 = (undefined4 *)&DAT_00281616;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c64c to 0095c65f has its CatchHandler @ 0095ce8c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_002aab74;
  local_60 = (undefined4 *)&DAT_00272987;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c698 to 0095c6ab has its CatchHandler @ 0095ce88 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_58 = 3;
  local_68 = 2;
  local_70 = &DAT_002b6c49;
  local_60 = (undefined4 *)&DAT_00299192;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c6e4 to 0095c6f7 has its CatchHandler @ 0095ce84 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_002b6b44;
  local_60 = (undefined4 *)&DAT_002c2e42;
  local_58 = 4;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c730 to 0095c743 has its CatchHandler @ 0095ce80 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002783eb;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002c9141;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c780 to 0095c793 has its CatchHandler @ 0095ce7c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 2;
  local_70 = &DAT_002b0eaa;
  local_60 = (undefined4 *)&DAT_00272a22;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c7c8 to 0095c7db has its CatchHandler @ 0095ce78 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002b9d21;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_0029ede9;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c818 to 0095c82b has its CatchHandler @ 0095ce74 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_0028755c;
  local_60 = (undefined4 *)&DAT_002ad60a;
  local_58 = 4;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c864 to 0095c877 has its CatchHandler @ 0095ce70 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002b6c60;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_00299196;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c8b4 to 0095c8c7 has its CatchHandler @ 0095ce6c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_60 = &DAT_002bc31a;
  local_70 = &DAT_002877c7;
  local_58 = 0;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c8f4 to 0095c907 has its CatchHandler @ 0095ce68 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002c2e1e;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002aaa36;
  local_58 = 4;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c944 to 0095c957 has its CatchHandler @ 0095ce64 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_0029ec48;
  local_58 = 3;
  local_60 = (undefined4 *)&DAT_0029323f;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c990 to 0095c9a3 has its CatchHandler @ 0095ce60 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_58 = 3;
  local_68 = 2;
  local_70 = &DAT_002b3c4a;
  local_60 = (undefined4 *)&DAT_002aaaef;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095c9dc to 0095c9ef has its CatchHandler @ 0095ce5c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_002b9d1a;
  local_60 = (undefined4 *)&DAT_0026f9cc;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095ca28 to 0095ca3b has its CatchHandler @ 0095ce58 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_002b9b91;
  local_58 = 2;
  local_60 = (undefined4 *)&DAT_002875cb;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095ca74 to 0095ca87 has its CatchHandler @ 0095ce54 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002aa829;
  local_70 = &DAT_0028157a;
  local_58 = 1;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095cab8 to 0095cacb has its CatchHandler @ 0095ce50 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002c612d;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002757aa;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095cb08 to 0095cb1b has its CatchHandler @ 0095ce4c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_002c92d3;
  local_60 = (undefined4 *)&DAT_002b9d24;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095cb50 to 0095cb63 has its CatchHandler @ 0095ce48 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_0028ab6a;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002c2f2b;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095cba0 to 0095cbb3 has its CatchHandler @ 0095ce44 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002a4cee;
  local_70 = &DAT_002c606c;
  local_58 = 2;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095cbe0 to 0095cbf3 has its CatchHandler @ 0095ce40 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_70 = &DAT_0029332d;
  local_58 = 2;
  local_60 = (undefined4 *)&DAT_0028da45;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095cc2c to 0095cc3f has its CatchHandler @ 0095ce3c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 2;
  local_70 = &DAT_002c2fa4;
  local_60 = (undefined4 *)&DAT_002b9d03;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095cc74 to 0095cc87 has its CatchHandler @ 0095ce38 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_00272979;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_002b3d2a;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095ccc4 to 0095ccd7 has its CatchHandler @ 0095ce34 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_60 = &DAT_002bc31a;
  local_70 = &DAT_002b3daf;
  local_58 = 0;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095cd04 to 0095cd17 has its CatchHandler @ 0095ce30 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002bcfd4;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_0028ac2f;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095cd54 to 0095cd67 has its CatchHandler @ 0095ce2c */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_68 = 2;
  local_58 = 3;
  local_70 = &DAT_0026f7f8;
  local_60 = (undefined4 *)&DAT_002a7c38;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095cd9c to 0095cdaf has its CatchHandler @ 0095ce28 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  local_70 = &DAT_002b0c94;
  local_68 = 2;
  local_60 = (undefined4 *)&DAT_00295dfd;
  local_58 = 3;
  FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 0095cdec to 0095cdff has its CatchHandler @ 0095ce24 */
  FUN_0095f018(&DAT_01459fa8,&local_70,auStack_80);
  FUN_0121c4d4(auStack_80);
  return;
}

