// rea decompile_all
// name: FUN_01168edc
// address: 0x1168edc
// body: available
// range: 0x1168edc-0x116a883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_01168edc(long *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  int *piVar3;
  long *plVar4;
  undefined1 auStack_278 [16];
  undefined1 auStack_268 [16];
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined4 *local_88;
  undefined4 local_80;
  undefined1 auStack_78 [16];
  undefined1 *local_68;
  undefined4 local_60;
  undefined1 local_5c [4];
  undefined2 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  
  FUN_0119b000(&local_88,&DAT_0031cc44);
  local_48 = local_80;
  local_50 = local_88;
  local_80 = 0;
  local_88 = &DAT_002bc31a;
  FUN_0121c414(auStack_78,&local_50);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,auStack_78);
  piVar3 = (int *)((long)param_1 + 0xc);
  local_58 = 0x101;
  plVar4 = param_1 + 1;
  iVar1 = (int)*plVar4;
  if (iVar1 == *piVar3) {
                    /* try { // try from 01168f74 to 01168f83 has its CatchHandler @ 0116aaf0 */
    FUN_010bbd64(param_1,(long)iVar1,0,&local_68);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_68);
    *(undefined2 *)(puVar2 + 2) = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_78);
  FUN_0119b000(&local_88,&DAT_0031cc34);
  local_48 = local_80;
  local_50 = local_88;
  local_80 = 0;
  local_88 = &DAT_002bc31a;
  FUN_0121c414(auStack_98,&local_50);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,auStack_98);
  iVar1 = (int)*plVar4;
  local_58 = 0x101;
  if (iVar1 == *piVar3) {
                    /* try { // try from 01169040 to 0116904f has its CatchHandler @ 0116aadc */
    FUN_010bbd64(param_1,(long)iVar1,0,&local_68);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_68);
    *(undefined2 *)(puVar2 + 2) = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_98);
  FUN_0119b000(&local_88,&DAT_0031cc3e);
  local_48 = local_80;
  local_50 = local_88;
  local_80 = 0;
  local_88 = &DAT_002bc31a;
  FUN_0121c414(auStack_a8,&local_50);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,auStack_a8);
  iVar1 = (int)*plVar4;
  local_58 = 0x101;
  if (iVar1 == *piVar3) {
                    /* try { // try from 0116910c to 0116911b has its CatchHandler @ 0116aac8 */
    FUN_010bbd64(param_1,(long)iVar1,0,&local_68);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_68);
    *(undefined2 *)(puVar2 + 2) = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_a8);
  FUN_0119b000(&local_88,&DAT_0031cc2e);
  local_48 = local_80;
  local_50 = local_88;
  local_80 = 0;
  local_88 = &DAT_002bc31a;
  FUN_0121c414(auStack_b8,&local_50);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,auStack_b8);
  iVar1 = (int)*plVar4;
  local_58 = 0x101;
  if (iVar1 == *piVar3) {
                    /* try { // try from 011691d8 to 011691e7 has its CatchHandler @ 0116aab4 */
    FUN_010bbd64(param_1,(long)iVar1,0,&local_68);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_68);
    *(undefined2 *)(puVar2 + 2) = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_b8);
  FUN_0119b000(&local_88,&DAT_0031cc42);
  local_48 = local_80;
  local_50 = local_88;
  local_80 = 0;
  local_88 = &DAT_002bc31a;
  FUN_0121c414(auStack_c8,&local_50);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,auStack_c8);
  iVar1 = (int)*plVar4;
  local_58 = 0x101;
  if (iVar1 == *piVar3) {
                    /* try { // try from 011692a4 to 011692b3 has its CatchHandler @ 0116aaa0 */
    FUN_010bbd64(param_1,(long)iVar1,0,&local_68);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_68);
    *(undefined2 *)(puVar2 + 2) = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_c8);
  FUN_0119b000(&local_88,&DAT_0031cc32);
  local_48 = local_80;
  local_50 = local_88;
  local_80 = 0;
  local_88 = &DAT_002bc31a;
  FUN_0121c414(auStack_d8,&local_50);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,auStack_d8);
  iVar1 = (int)*plVar4;
  local_58 = 0x101;
  if (iVar1 == *piVar3) {
                    /* try { // try from 01169370 to 0116937f has its CatchHandler @ 0116aa8c */
    FUN_010bbd64(param_1,(long)iVar1,0,&local_68);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_68);
    *(undefined2 *)(puVar2 + 2) = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_d8);
  FUN_0119b000(&local_88,&DAT_0031cc40);
  local_48 = local_80;
  local_50 = local_88;
  local_80 = 0;
  local_88 = &DAT_002bc31a;
  FUN_0121c414(auStack_e8,&local_50);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,auStack_e8);
  iVar1 = (int)*plVar4;
  local_58 = 0x101;
  if (iVar1 == *piVar3) {
                    /* try { // try from 0116943c to 0116944b has its CatchHandler @ 0116aa78 */
    FUN_010bbd64(param_1,(long)iVar1,0,&local_68);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_68);
    *(undefined2 *)(puVar2 + 2) = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_e8);
  FUN_0119b000(&local_88,&DAT_0031cc30);
  local_48 = local_80;
  local_50 = local_88;
  local_80 = 0;
  local_88 = &DAT_002bc31a;
  FUN_0121c414(auStack_f8,&local_50);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,auStack_f8);
  iVar1 = (int)*plVar4;
  local_58 = 0x101;
  if (iVar1 == *piVar3) {
                    /* try { // try from 01169508 to 01169517 has its CatchHandler @ 0116aa64 */
    FUN_010bbd64(param_1,(long)iVar1,0,&local_68);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_68);
    *(undefined2 *)(puVar2 + 2) = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_f8);
  FUN_0119b000(&local_88,&DAT_0031cc3c);
  local_48 = local_80;
  local_50 = local_88;
  local_80 = 0;
  local_88 = &DAT_002bc31a;
  FUN_0121c414(auStack_108,&local_50);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,auStack_108);
  iVar1 = (int)*plVar4;
  local_58 = 0x101;
  if (iVar1 == *piVar3) {
                    /* try { // try from 011695d4 to 011695e3 has its CatchHandler @ 0116aa50 */
    FUN_010bbd64(param_1,(long)iVar1,0,&local_68);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_68);
    *(undefined2 *)(puVar2 + 2) = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_108);
  FUN_0119b000(&local_88,&DAT_0031cc2c);
  local_48 = local_80;
  local_50 = local_88;
  local_80 = 0;
  local_88 = &DAT_002bc31a;
  FUN_0121c414(auStack_118,&local_50);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,auStack_118);
  iVar1 = (int)*plVar4;
  local_58 = 0x101;
  if (iVar1 == *piVar3) {
                    /* try { // try from 011696a0 to 011696af has its CatchHandler @ 0116aa3c */
    FUN_010bbd64(param_1,(long)iVar1,0,&local_68);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_68);
    *(undefined2 *)(puVar2 + 2) = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_118);
  FUN_0119b000(&local_88,&DAT_0031cc3a);
  local_48 = local_80;
  local_50 = local_88;
  local_80 = 0;
  local_88 = &DAT_002bc31a;
  FUN_0121c414(auStack_128,&local_50);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,auStack_128);
  iVar1 = (int)*plVar4;
  local_58 = 0x101;
  if (iVar1 == *piVar3) {
                    /* try { // try from 0116976c to 0116977b has its CatchHandler @ 0116aa28 */
    FUN_010bbd64(param_1,(long)iVar1,0,&local_68);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_68);
    *(undefined2 *)(puVar2 + 2) = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_128);
  FUN_0119b000(&local_88,&DAT_0031cc2a);
  local_48 = local_80;
  local_50 = local_88;
  local_80 = 0;
  local_88 = &DAT_002bc31a;
  FUN_0121c414(auStack_138,&local_50);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,auStack_138);
  iVar1 = (int)*plVar4;
  local_58 = 0x101;
  if (iVar1 == *piVar3) {
                    /* try { // try from 01169838 to 01169847 has its CatchHandler @ 0116aa14 */
    FUN_010bbd64(param_1,(long)iVar1,0,&local_68);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_68);
    *(undefined2 *)(puVar2 + 2) = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_138);
  FUN_0119b000(&local_88,&DAT_0031cc38);
  local_48 = local_80;
  local_50 = local_88;
  local_80 = 0;
  local_88 = &DAT_002bc31a;
  FUN_0121c414(auStack_148,&local_50);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,auStack_148);
  iVar1 = (int)*plVar4;
  local_58 = 0;
  if (iVar1 == *piVar3) {
                    /* try { // try from 01169900 to 0116990f has its CatchHandler @ 0116aa00 */
    FUN_010bbd64(param_1,(long)iVar1,0,&local_68);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_68);
    *(undefined2 *)(puVar2 + 2) = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_148);
  FUN_0119b000(&local_88,&DAT_0031cc28);
  local_48 = local_80;
  local_50 = local_88;
  local_80 = 0;
  local_88 = &DAT_002bc31a;
  FUN_0121c414(auStack_158,&local_50);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,auStack_158);
  iVar1 = (int)*plVar4;
  local_58 = 0;
  if (iVar1 == *piVar3) {
                    /* try { // try from 011699c8 to 011699d7 has its CatchHandler @ 0116a9ec */
    FUN_010bbd64(param_1,(long)iVar1,0,&local_68);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_68);
    *(undefined2 *)(puVar2 + 2) = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_158);
  FUN_0119b000(&local_88,&DAT_0031cc24);
  local_48 = local_80;
  local_50 = local_88;
  local_80 = 0;
  local_88 = &DAT_002bc31a;
  FUN_0121c414(auStack_168,&local_50);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,auStack_168);
  iVar1 = (int)*plVar4;
  local_58 = 0x101;
  if (iVar1 == *piVar3) {
                    /* try { // try from 01169a94 to 01169aa3 has its CatchHandler @ 0116a9d8 */
    FUN_010bbd64(param_1,(long)iVar1,0,&local_68);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_68);
    *(undefined2 *)(puVar2 + 2) = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_168);
  FUN_0119b000(&local_88,&DAT_0031cc1e);
  local_48 = local_80;
  local_50 = local_88;
  local_80 = 0;
  local_88 = &DAT_002bc31a;
  FUN_0121c414(auStack_178,&local_50);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,auStack_178);
  iVar1 = (int)*plVar4;
  local_58 = 0x101;
  if (iVar1 == *piVar3) {
                    /* try { // try from 01169b60 to 01169b6f has its CatchHandler @ 0116a9c4 */
    FUN_010bbd64(param_1,(long)iVar1,0,&local_68);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_68);
    *(undefined2 *)(puVar2 + 2) = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_178);
  FUN_0119b000(&local_88,&DAT_0031cc22);
  local_48 = local_80;
  local_50 = local_88;
  local_80 = 0;
  local_88 = &DAT_002bc31a;
  FUN_0121c414(auStack_188,&local_50);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,auStack_188);
  iVar1 = (int)*plVar4;
  local_58 = 0x101;
  if (iVar1 == *piVar3) {
                    /* try { // try from 01169c2c to 01169c3b has its CatchHandler @ 0116a9b0 */
    FUN_010bbd64(param_1,(long)iVar1,0,&local_68);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_68);
    *(undefined2 *)(puVar2 + 2) = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_188);
  FUN_0119b000(&local_88,&DAT_0031cc1c);
  local_48 = local_80;
  local_50 = local_88;
  local_80 = 0;
  local_88 = &DAT_002bc31a;
  FUN_0121c414(auStack_198,&local_50);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,auStack_198);
  iVar1 = (int)*plVar4;
  local_58 = 0x101;
  if (iVar1 == *piVar3) {
                    /* try { // try from 01169cf8 to 01169d07 has its CatchHandler @ 0116a99c */
    FUN_010bbd64(param_1,(long)iVar1,0,&local_68);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_68);
    *(undefined2 *)(puVar2 + 2) = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_198);
  FUN_0119b000(&local_88,&DAT_0031cc20);
  local_48 = local_80;
  local_50 = local_88;
  local_80 = 0;
  local_88 = &DAT_002bc31a;
  FUN_0121c414(auStack_1a8,&local_50);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,auStack_1a8);
  iVar1 = (int)*plVar4;
  local_58 = 0x101;
  if (iVar1 == *piVar3) {
                    /* try { // try from 01169dc4 to 01169dd3 has its CatchHandler @ 0116a988 */
    FUN_010bbd64(param_1,(long)iVar1,0,&local_68);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_68);
    *(undefined2 *)(puVar2 + 2) = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_1a8);
  FUN_0119b000(&local_88,&DAT_0031cc1a);
  local_48 = local_80;
  local_50 = local_88;
  local_80 = 0;
  local_88 = &DAT_002bc31a;
  FUN_0121c414(auStack_1b8,&local_50);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,auStack_1b8);
  iVar1 = (int)*plVar4;
  local_58 = 0x101;
  if (iVar1 == *piVar3) {
                    /* try { // try from 01169e90 to 01169e9f has its CatchHandler @ 0116a974 */
    FUN_010bbd64(param_1,(long)iVar1,0,&local_68);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_68);
    *(undefined2 *)(puVar2 + 2) = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_1b8);
  FUN_0119b000(&local_88,&DAT_0031cc18);
  local_48 = local_80;
  local_50 = local_88;
  local_80 = 0;
  local_88 = &DAT_002bc31a;
  FUN_0121c414(auStack_1c8,&local_50);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,auStack_1c8);
  iVar1 = (int)*plVar4;
  local_58 = 0;
  if (iVar1 == *piVar3) {
                    /* try { // try from 01169f58 to 01169f67 has its CatchHandler @ 0116a960 */
    FUN_010bbd64(param_1,(long)iVar1,0,&local_68);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_68);
    *(undefined2 *)(puVar2 + 2) = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_1c8);
  FUN_0119b000(&local_88,&DAT_0031cc16);
  local_48 = local_80;
  local_50 = local_88;
  local_80 = 0;
  local_88 = &DAT_002bc31a;
  FUN_0121c414(auStack_1d8,&local_50);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,auStack_1d8);
  iVar1 = (int)*plVar4;
  local_58 = 0x101;
  if (iVar1 == *piVar3) {
                    /* try { // try from 0116a024 to 0116a033 has its CatchHandler @ 0116a94c */
    FUN_010bbd64(param_1,(long)iVar1,0,&local_68);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_68);
    *(undefined2 *)(puVar2 + 2) = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_1d8);
  FUN_0119b000(&local_88,&DAT_0031cc10);
  local_48 = local_80;
  local_50 = local_88;
  local_80 = 0;
  local_88 = &DAT_002bc31a;
  FUN_0121c414(auStack_1e8,&local_50);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,auStack_1e8);
  iVar1 = (int)*plVar4;
  local_58 = 0x101;
  if (iVar1 == *piVar3) {
                    /* try { // try from 0116a0f0 to 0116a0ff has its CatchHandler @ 0116a938 */
    FUN_010bbd64(param_1,(long)iVar1,0,&local_68);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_68);
    *(undefined2 *)(puVar2 + 2) = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_1e8);
  FUN_0119b000(&local_88,&DAT_0031cc14);
  local_48 = local_80;
  local_50 = local_88;
  local_80 = 0;
  local_88 = &DAT_002bc31a;
  FUN_0121c414(auStack_1f8,&local_50);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,auStack_1f8);
  iVar1 = (int)*plVar4;
  local_58 = 0x101;
  if (iVar1 == *piVar3) {
                    /* try { // try from 0116a1bc to 0116a1cb has its CatchHandler @ 0116a924 */
    FUN_010bbd64(param_1,(long)iVar1,0,&local_68);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_68);
    *(undefined2 *)(puVar2 + 2) = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_1f8);
  FUN_0119b000(&local_88,&DAT_0031cc0e);
  local_48 = local_80;
  local_50 = local_88;
  local_80 = 0;
  local_88 = &DAT_002bc31a;
  FUN_0121c414(auStack_208,&local_50);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,auStack_208);
  iVar1 = (int)*plVar4;
  local_58 = 0x101;
  if (iVar1 == *piVar3) {
                    /* try { // try from 0116a288 to 0116a297 has its CatchHandler @ 0116a910 */
    FUN_010bbd64(param_1,(long)iVar1,0,&local_68);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_68);
    *(undefined2 *)(puVar2 + 2) = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_208);
  FUN_0119b000(&local_88,&DAT_0031cc12);
  local_48 = local_80;
  local_50 = local_88;
  local_80 = 0;
  local_88 = &DAT_002bc31a;
  FUN_0121c414(auStack_218,&local_50);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,auStack_218);
  iVar1 = (int)*plVar4;
  local_58 = 0x101;
  if (iVar1 == *piVar3) {
                    /* try { // try from 0116a354 to 0116a363 has its CatchHandler @ 0116a8fc */
    FUN_010bbd64(param_1,(long)iVar1,0,&local_68);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_68);
    *(undefined2 *)(puVar2 + 2) = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_218);
  FUN_0119b000(&local_88,&DAT_0031cc0c);
  local_48 = local_80;
  local_50 = local_88;
  local_80 = 0;
  local_88 = &DAT_002bc31a;
  FUN_0121c414(auStack_228,&local_50);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,auStack_228);
  iVar1 = (int)*plVar4;
  local_58 = 0x101;
  if (iVar1 == *piVar3) {
                    /* try { // try from 0116a420 to 0116a42f has its CatchHandler @ 0116a8e8 */
    FUN_010bbd64(param_1,(long)iVar1,0,&local_68);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_68);
    *(undefined2 *)(puVar2 + 2) = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_228);
  FUN_0119b000(&local_88,&DAT_0031cc0a);
  local_48 = local_80;
  local_50 = local_88;
  local_80 = 0;
  local_88 = &DAT_002bc31a;
  FUN_0121c414(auStack_238,&local_50);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,auStack_238);
  iVar1 = (int)*plVar4;
  local_58 = 0;
  if (iVar1 == *piVar3) {
                    /* try { // try from 0116a4e8 to 0116a4f7 has its CatchHandler @ 0116a8d4 */
    FUN_010bbd64(param_1,(long)iVar1,0,&local_68);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_68);
    *(undefined2 *)(puVar2 + 2) = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_238);
  FUN_0119b000(&local_88,&DAT_0031cc36);
  local_48 = local_80;
  local_50 = local_88;
  local_80 = 0;
  local_88 = &DAT_002bc31a;
  FUN_0121c414(auStack_248,&local_50);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,auStack_248);
  iVar1 = (int)*plVar4;
  local_58 = 0;
  if (iVar1 == *piVar3) {
                    /* try { // try from 0116a5b0 to 0116a5bf has its CatchHandler @ 0116a8c0 */
    FUN_010bbd64(param_1,(long)iVar1,0,&local_68);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_68);
    *(undefined2 *)(puVar2 + 2) = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_248);
  FUN_0119b000(&local_88,&DAT_0031cc26);
  local_48 = local_80;
  local_50 = local_88;
  local_80 = 0;
  local_88 = &DAT_002bc31a;
  FUN_0121c414(auStack_258,&local_50);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,auStack_258);
  iVar1 = (int)*plVar4;
  local_58 = 0;
  if (iVar1 == *piVar3) {
                    /* try { // try from 0116a678 to 0116a687 has its CatchHandler @ 0116a8ac */
    FUN_010bbd64(param_1,(long)iVar1,0,&local_68);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_68);
    *(undefined2 *)(puVar2 + 2) = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_258);
  FUN_0119b000(&local_88,&DAT_0031cc08);
  local_48 = local_80;
  local_50 = local_88;
  local_80 = 0;
  local_88 = &DAT_002bc31a;
  FUN_0121c414(auStack_268,&local_50);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,auStack_268);
  iVar1 = (int)*plVar4;
  local_58 = 0;
  if (iVar1 == *piVar3) {
                    /* try { // try from 0116a740 to 0116a74f has its CatchHandler @ 0116a898 */
    FUN_010bbd64(param_1,(long)iVar1,0,&local_68);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_68);
    *(undefined2 *)(puVar2 + 2) = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_268);
  FUN_0119b000(&local_88,&DAT_0031cc06);
  local_48 = local_80;
  local_50 = local_88;
  local_80 = 0;
  local_88 = &DAT_002bc31a;
  FUN_0121c414(auStack_278,&local_50);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,auStack_278);
  iVar1 = (int)*plVar4;
  local_58 = 0;
  if (iVar1 == *piVar3) {
                    /* try { // try from 0116a808 to 0116a817 has its CatchHandler @ 0116a884 */
    FUN_010bbd64(param_1,(long)iVar1,0,&local_68);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x18);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_68);
    *(undefined2 *)(puVar2 + 2) = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_278);
  return param_1;
}

