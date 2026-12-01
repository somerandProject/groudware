// rea decompile_all
// name: FUN_010bdd1c
// address: 0x10bdd1c
// body: available
// range: 0x10bdd1c-0x10be187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010bdd1c(undefined8 param_1)

{
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined2 uStack_70;
  undefined2 uStack_6e;
  undefined4 uStack_6c;
  undefined2 uStack_68;
  undefined2 uStack_66;
  undefined2 local_64;
  undefined1 *local_60;
  undefined8 uStack_58;
  char *local_50;
  undefined4 local_48;
  
  local_88 = (undefined1 *)((long)&uStack_80 + 4);
  local_64 = 0x35;
  local_60 = (undefined1 *)((long)&uStack_58 + 4);
  local_78 = 0;
  uStack_80 = 0;
  uStack_58 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_66 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6e = 0;
  local_50 = "a.root-servers.net";
  local_48 = 0x12;
                    /* try { // try from 010bdd7c to 010bdd87 has its CatchHandler @ 010be1b8 */
  FUN_0121cc9c(&local_88,&local_50);
  local_78 = 0xc6290004;
  uStack_6c = 0;
  uStack_68 = 2;
  uStack_66 = 0x30;
  uStack_74 = 0x5032001;
  uStack_70 = 0xba3e;
  uStack_6e = 0;
                    /* try { // try from 010bdda0 to 010bddab has its CatchHandler @ 010be1bc */
  FUN_00bb326c(param_1,&local_88);
  local_48 = 0x12;
  local_50 = "b.root-servers.net";
                    /* try { // try from 010bddc0 to 010bddcb has its CatchHandler @ 010be1b4 */
  FUN_0121cc9c(&local_88,&local_50);
  uStack_6e = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_70 = 0x84;
  uStack_66 = 0xb;
  local_78 = 0xc0e44fc9;
  uStack_74 = 0x5002001;
                    /* try { // try from 010bddf4 to 010bddff has its CatchHandler @ 010be1bc */
  FUN_00bb326c(param_1,&local_88);
  local_48 = 0x12;
  local_50 = "c.root-servers.net";
                    /* try { // try from 010bde14 to 010bde1f has its CatchHandler @ 010be1b0 */
  FUN_0121cc9c(&local_88,&local_50);
  uStack_6e = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_70 = 2;
  uStack_66 = 0xc;
  local_78 = 0xc021040c;
  uStack_74 = 0x5002001;
                    /* try { // try from 010bde48 to 010bde53 has its CatchHandler @ 010be1bc */
  FUN_00bb326c(param_1,&local_88);
  local_48 = 0x12;
  local_50 = "d.root-servers.net";
                    /* try { // try from 010bde68 to 010bde73 has its CatchHandler @ 010be1ac */
  FUN_0121cc9c(&local_88,&local_50);
  uStack_6e = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_70 = 0x2d;
  local_78 = 0xc7075b0d;
  uStack_74 = 0x5002001;
  uStack_66 = 0xd;
                    /* try { // try from 010bdea0 to 010bdeab has its CatchHandler @ 010be1bc */
  FUN_00bb326c(param_1,&local_88);
  local_48 = 0x12;
  local_50 = "e.root-servers.net";
                    /* try { // try from 010bdec0 to 010bdecb has its CatchHandler @ 010be1a8 */
  FUN_0121cc9c(&local_88,&local_50);
  local_78 = 0xc0cbe60a;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_66 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6e = 0;
                    /* try { // try from 010bdee4 to 010bdeef has its CatchHandler @ 010be1bc */
  FUN_00bb326c(param_1,&local_88);
  local_48 = 0x12;
  local_50 = "f.root-servers.net";
                    /* try { // try from 010bdf04 to 010bdf0f has its CatchHandler @ 010be1a4 */
  FUN_0121cc9c(&local_88,&local_50);
  uStack_6e = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_70 = 0x2f;
  uStack_66 = 0xf;
  local_78 = 0xc00505f1;
  uStack_74 = 0x5002001;
                    /* try { // try from 010bdf38 to 010bdf43 has its CatchHandler @ 010be1bc */
  FUN_00bb326c(param_1,&local_88);
  local_48 = 0x12;
  local_50 = "g.root-servers.net";
                    /* try { // try from 010bdf58 to 010bdf63 has its CatchHandler @ 010be1a0 */
  FUN_0121cc9c(&local_88,&local_50);
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_66 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6e = 0;
  local_78 = 0xc0702404;
                    /* try { // try from 010bdf78 to 010bdf83 has its CatchHandler @ 010be1bc */
  FUN_00bb326c(param_1,&local_88);
  local_48 = 0x12;
  local_50 = "h.root-servers.net";
                    /* try { // try from 010bdf98 to 010bdfa3 has its CatchHandler @ 010be19c */
  FUN_0121cc9c(&local_88,&local_50);
  uStack_6e = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_70 = 1;
  uStack_66 = 0x53;
  local_78 = 0x803f0235;
  uStack_74 = 0x5002001;
                    /* try { // try from 010bdfcc to 010bdfd7 has its CatchHandler @ 010be1bc */
  FUN_00bb326c(param_1,&local_88);
  local_48 = 0x12;
  local_50 = "i.root-servers.net";
                    /* try { // try from 010bdfec to 010bdff7 has its CatchHandler @ 010be198 */
  FUN_0121cc9c(&local_88,&local_50);
  uStack_66 = 0x53;
  uStack_70 = 0;
  uStack_6e = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  local_78 = 0xc0249411;
  uStack_74 = 0x7fe2001;
                    /* try { // try from 010be01c to 010be027 has its CatchHandler @ 010be1bc */
  FUN_00bb326c(param_1,&local_88);
  local_48 = 0x12;
  local_50 = "j.root-servers.net";
                    /* try { // try from 010be03c to 010be047 has its CatchHandler @ 010be194 */
  FUN_0121cc9c(&local_88,&local_50);
  local_78 = 0xc03a801e;
  uStack_6c = 0;
  uStack_68 = 2;
  uStack_66 = 0x30;
  uStack_74 = 0x5032001;
  uStack_70 = 0xc27;
  uStack_6e = 0;
                    /* try { // try from 010be060 to 010be06b has its CatchHandler @ 010be1bc */
  FUN_00bb326c(param_1,&local_88);
  local_48 = 0x12;
  local_50 = "k.root-servers.net";
                    /* try { // try from 010be080 to 010be08b has its CatchHandler @ 010be190 */
  FUN_0121cc9c(&local_88,&local_50);
  uStack_70 = 0;
  uStack_6e = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_66 = 1;
  local_78 = 0xc1000e81;
  uStack_74 = 0x7fd2001;
                    /* try { // try from 010be0b0 to 010be0bb has its CatchHandler @ 010be1bc */
  FUN_00bb326c(param_1,&local_88);
  local_48 = 0x12;
  local_50 = "l.root-servers.net";
                    /* try { // try from 010be0d0 to 010be0db has its CatchHandler @ 010be18c */
  FUN_0121cc9c(&local_88,&local_50);
  uStack_6e = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_70 = 3;
  local_78 = 0xc707532a;
  uStack_74 = 0x5002001;
  uStack_66 = 0x42;
                    /* try { // try from 010be0fc to 010be107 has its CatchHandler @ 010be1bc */
  FUN_00bb326c(param_1,&local_88);
  local_48 = 0x12;
  local_50 = "m.root-servers.net";
                    /* try { // try from 010be11c to 010be127 has its CatchHandler @ 010be188 */
  FUN_0121cc9c(&local_88,&local_50);
  uStack_70 = 0;
  uStack_6e = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_66 = 0x35;
  local_78 = 0xca0c1b21;
  uStack_74 = 0xdc32001;
                    /* try { // try from 010be14c to 010be15b has its CatchHandler @ 010be1bc */
  FUN_00bb326c(param_1,&local_88);
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(&local_88);
  return param_1;
}

