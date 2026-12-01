// rea decompile_all
// name: _INIT_183
// address: 0x7817cc
// body: available
// range: 0x7817cc-0x78265b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_183(void)

{
  char *local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  long *local_78;
  char *local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  long *local_48;
  char *local_40;
  undefined4 local_38;
  
  local_48 = (long *)0x0;
  local_78 = (long *)0x0;
  local_40 = "cz.acrobits.libsoftphone.Instance$Events";
  local_38 = 0x28;
  uStack_68 = 0;
  local_70 = (char *)0x0;
  uStack_58 = 0;
  uStack_60 = 0;
  local_51 = 0;
  uStack_50 = 0;
  uStack_98 = 0;
  local_a0 = (char *)0x0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_81 = 0;
  uStack_80 = 0;
                    /* try { // try from 00781810 to 00781847 has its CatchHandler @ 007826d4 */
  FUN_0126eae8(&DAT_01441b80,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Events.cpp"
               ,0xc0000006f,1,&DAT_014a2be8,&local_40,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 00781858 to 0078185f has its CatchHandler @ 00782660 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 00781874 to 0078187b has its CatchHandler @ 0078265c */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01441b80,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Events.cpp"
  ;
  local_70 = "post";
  uStack_98 = 0xe0000006f;
  uStack_68._0_4_ = 4;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007818d0 to 007818fb has its CatchHandler @ 007826c0 */
  FUN_0126d9bc(&DAT_01441c80,&local_a0,&local_40,&DAT_01441b80,&LAB_00778128,0,0);
  DAT_01442448 = &DAT_01441c80;
  DAT_01441c80 = &PTR_FUN_013bae28;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01441c80,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Events.cpp"
  ;
  local_70 = "repost";
  uStack_98 = 0xf0000006f;
  uStack_68._0_4_ = 6;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00781960 to 0078198f has its CatchHandler @ 007826bc */
  FUN_0126d9bc(&DAT_01441cc8,&local_a0,&local_40,&DAT_01441b80,&LAB_00778794,0,0);
  DAT_01442450 = &DAT_01441cc8;
  DAT_01441cc8 = &PTR_FUN_013bae60;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01441cc8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Events.cpp"
  ;
  local_70 = "fetch";
  uStack_68._0_4_ = 5;
  uStack_98 = 0x110000006f;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007819f4 to 00781a23 has its CatchHandler @ 007826b8 */
  FUN_0126d9bc(&DAT_01441d10,&local_a0,&local_40,&DAT_01441b80,&LAB_00778c1c,0,0);
  DAT_01442458 = &DAT_01441d10;
  DAT_01441d10 = &PTR_FUN_013bae98;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01441d10,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Events.cpp"
  ;
  local_70 = "fetch";
  uStack_68._0_4_ = 5;
  uStack_98 = 0x130000006f;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00781a7c to 00781aab has its CatchHandler @ 007826b4 */
  FUN_0126d9bc(&DAT_01441d58,&local_a0,&local_40,&DAT_01441b80,&LAB_007795ac,0,0);
  DAT_01442460 = &DAT_01441d58;
  DAT_01441d58 = &PTR_FUN_013baed0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01441d58,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Events.cpp"
  ;
  local_70 = "load";
  uStack_98 = 0x140000006f;
  uStack_68._0_4_ = 4;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00781b10 to 00781b3f has its CatchHandler @ 007826b0 */
  FUN_0126d9bc(&DAT_01441da0,&local_a0,&local_40,&DAT_01441b80,&LAB_00779f3c,0,0);
  DAT_01442468 = &DAT_01441da0;
  DAT_01441da0 = &PTR_FUN_013baf08;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01441da0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Events.cpp"
  ;
  local_70 = "remove";
  uStack_68._0_4_ = 6;
  uStack_98 = 0x150000006f;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00781ba4 to 00781bd3 has its CatchHandler @ 007826ac */
  FUN_0126d9bc(&DAT_01441de8,&local_a0,&local_40,&DAT_01441b80,&LAB_0077ade8,0,0);
  DAT_01442470 = &DAT_01441de8;
  DAT_01441de8 = &PTR_FUN_013baf40;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01441de8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Events.cpp"
  ;
  local_70 = "remove";
  uStack_68._0_4_ = 6;
  uStack_98 = 0x160000006f;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00781c2c to 00781c5b has its CatchHandler @ 007826a8 */
  FUN_0126d9bc(&DAT_01441e30,&local_a0,&local_40,&DAT_01441b80,&LAB_0077b21c,0,0);
  DAT_01442478 = &DAT_01441e30;
  DAT_01441e30 = &PTR_FUN_013baf78;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01441e30,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Events.cpp"
  ;
  local_70 = "remove";
  uStack_68._0_4_ = 6;
  uStack_98 = 0x170000006f;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00781cb8 to 00781ce7 has its CatchHandler @ 007826a4 */
  FUN_0126d9bc(&DAT_01441e78,&local_a0,&local_40,&DAT_01441b80,&LAB_0077b640,0,0);
  DAT_01442480 = &DAT_01441e78;
  DAT_01441e78 = &PTR_FUN_013bafb0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01441e78,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Events.cpp"
  ;
  local_70 = "remove";
  uStack_68._0_4_ = 6;
  uStack_98 = 0x180000006f;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00781d40 to 00781d6f has its CatchHandler @ 007826a0 */
  FUN_0126d9bc(&DAT_01441ec0,&local_a0,&local_40,&DAT_01441b80,&LAB_0077ba74,0,0);
  DAT_01442488 = &DAT_01441ec0;
  DAT_01441ec0 = &PTR_FUN_013bafe8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01441ec0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Events.cpp"
  ;
  local_70 = "removeNative";
  uStack_98 = 0x190000006f;
  uStack_68._0_4_ = 0xc;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00781dd4 to 00781e03 has its CatchHandler @ 0078269c */
  FUN_0126d9bc(&DAT_01441f08,&local_a0,&local_40,&DAT_01441b80,&LAB_0077c0fc,0,0);
  DAT_01442490 = &DAT_01441f08;
  DAT_01441f08 = &PTR_FUN_013bb020;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01441f08,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Events.cpp"
  ;
  local_70 = "removeAll";
  uStack_68._0_4_ = 9;
  uStack_98 = 0x1a0000006f;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00781e68 to 00781e97 has its CatchHandler @ 00782698 */
  FUN_0126d9bc(&DAT_01441f50,&local_a0,&local_40,&DAT_01441b80,&LAB_0077c4f8,0,0);
  DAT_01442498 = &DAT_01441f50;
  DAT_01441f50 = &PTR_FUN_013bb058;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01441f50,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Events.cpp"
  ;
  uStack_68._0_4_ = 9;
  uStack_98 = 0x1b0000006f;
  local_70 = "saveDraft";
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00781ef8 to 00781f27 has its CatchHandler @ 00782694 */
  FUN_0126d9bc(&DAT_01441f98,&local_a0,&local_40,&DAT_01441b80,&LAB_0077c874,0,0);
  DAT_014424a0 = &DAT_01441f98;
  DAT_01441f98 = &PTR_FUN_013bb090;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01441f98,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Events.cpp"
  ;
  local_70 = "fetchDraft";
  uStack_98 = 0x1c0000006f;
  uStack_68._0_4_ = 10;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00781f8c to 00781fbb has its CatchHandler @ 00782690 */
  FUN_0126d9bc(&DAT_01441fe0,&local_a0,&local_40,&DAT_01441b80,&LAB_0077cce8,0,0);
  DAT_014424a8 = &DAT_01441fe0;
  DAT_01441fe0 = &PTR_FUN_013bb0c8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01441fe0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Events.cpp"
  ;
  local_70 = "fetchAllDrafts";
  uStack_98 = 0x1d0000006f;
  uStack_68._0_4_ = 0xe;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00782020 to 0078204f has its CatchHandler @ 0078268c */
  FUN_0126d9bc(&DAT_01442028,&local_a0,&local_40,&DAT_01441b80,&LAB_0077d1b8,0,0);
  DAT_014424b0 = &DAT_01442028;
  DAT_01442028 = &PTR_FUN_013bb100;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01442028,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Events.cpp"
  ;
  local_70 = "removeDraft";
  uStack_98 = 0x1e0000006f;
  uStack_68._0_4_ = 0xb;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007820b4 to 007820e3 has its CatchHandler @ 00782688 */
  FUN_0126d9bc(&DAT_01442070,&local_a0,&local_40,&DAT_01441b80,&LAB_0077d610,0,0);
  DAT_014424b8 = &DAT_01442070;
  DAT_01442070 = &PTR_FUN_013bb138;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01442070,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Events.cpp"
  ;
  local_70 = "getUnreadCount";
  uStack_98 = 0x1f0000006f;
  uStack_68._0_4_ = 0xe;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00782148 to 00782177 has its CatchHandler @ 00782684 */
  FUN_0126d9bc(&DAT_014420b8,&local_a0,&local_40,&DAT_01441b80,&LAB_0077da54,0,0);
  DAT_014424c0 = &DAT_014420b8;
  DAT_014420b8 = &PTR_FUN_013bb170;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_014420b8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Events.cpp"
  ;
  local_70 = "changeStreamKey";
  uStack_98 = 0x200000006f;
  uStack_68._0_4_ = 0xf;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007821dc to 0078220b has its CatchHandler @ 00782680 */
  FUN_0126d9bc(&DAT_01442100,&local_a0,&local_40,&DAT_01441b80,&LAB_0077de98,0,0);
  DAT_014424c8 = &DAT_01442100;
  DAT_01442100 = &PTR_FUN_013bb1a8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01442100,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Events.cpp"
  ;
  local_70 = "matchStreamParties";
  uStack_68._0_4_ = 0x12;
  uStack_98 = 0x210000006f;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00782270 to 0078229f has its CatchHandler @ 0078267c */
  FUN_0126d9bc(&DAT_01442148,&local_a0,&local_40,&DAT_01441b80,&LAB_0077e2cc,0,0);
  DAT_014424d0 = &DAT_01442148;
  DAT_01442148 = &PTR_FUN_013bb1e0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01442148,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Events.cpp"
  ;
  uStack_68._0_4_ = 0x12;
  uStack_98 = 0x230000006f;
  local_70 = "canDownloadContent";
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00782300 to 0078232f has its CatchHandler @ 00782678 */
  FUN_0126d9bc(&DAT_01442190,&local_a0,&local_40,&DAT_01441b80,&LAB_0077e640,0,0);
  DAT_014424d8 = &DAT_01442190;
  DAT_01442190 = &PTR_FUN_013bb218;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01442190,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Events.cpp"
  ;
  local_70 = "downloadContent";
  uStack_98 = 0x240000006f;
  uStack_68._0_4_ = 0xf;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00782394 to 007823c3 has its CatchHandler @ 00782674 */
  FUN_0126d9bc(&DAT_014421d8,&local_a0,&local_40,&DAT_01441b80,&LAB_0077ebbc,0,0);
  DAT_014424e0 = &DAT_014421d8;
  DAT_014421d8 = &PTR_FUN_013bb250;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_014421d8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Events.cpp"
  ;
  local_70 = "addContentUploadProgressCallback";
  uStack_98 = 0x250000006f;
  uStack_68._0_4_ = 0x20;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00782428 to 00782457 has its CatchHandler @ 00782670 */
  FUN_0126d9bc(&DAT_01442220,&local_a0,&local_40,&DAT_01441b80,&LAB_0077f3f8,0,0);
  DAT_014424e8 = &DAT_01442220;
  DAT_01442220 = &PTR_FUN_013bb288;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01442220,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Events.cpp"
  ;
  local_70 = "addContentDownloadProgressCallback";
  uStack_98 = 0x260000006f;
  uStack_68._0_4_ = 0x22;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007824bc to 007824eb has its CatchHandler @ 0078266c */
  FUN_0126d9bc(&DAT_01442268,&local_a0,&local_40,&DAT_01441b80,&LAB_0077faa8,0,0);
  DAT_014424f0 = &DAT_01442268;
  DAT_01442268 = &PTR_FUN_013bb2c0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01442268,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Events.cpp"
  ;
  local_70 = "sendComposingInfo";
  uStack_98 = 0x280000006f;
  uStack_68._0_4_ = 0x11;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00782550 to 0078257f has its CatchHandler @ 00782668 */
  FUN_0126d9bc(&DAT_014422b0,&local_a0,&local_40,&DAT_01441b80,&LAB_0077fe34,0,0);
  DAT_014424f8 = &DAT_014422b0;
  DAT_014422b0 = &PTR_FUN_013bb2f8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_014422b0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Events.cpp"
  ;
  local_70 = "getActiveComposingInfos";
  uStack_98 = 0x290000006f;
  uStack_68 = CONCAT44(uStack_68._4_4_,0x17);
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007825e4 to 00782613 has its CatchHandler @ 00782664 */
  FUN_0126d9bc(&DAT_014422f8,&local_a0,&local_40,&DAT_01441b80,&LAB_0078048c,0,0);
  DAT_01442500 = &DAT_014422f8;
  DAT_014422f8 = &PTR_FUN_013bb330;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_014422f8,&PTR_LOOP_013a9710);
  return;
}

